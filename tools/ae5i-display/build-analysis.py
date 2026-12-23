#!/usr/bin/env python3
"""Build WS.2.95 from WS.2.94 with optional rear brake flashing."""
import argparse
from pathlib import Path
import runpy
import struct
import sys
import tempfile

from build import BASE_HASH, Builder, HERE, OLD as SOFTWARE_VERSION
from firmware import Firmware, atomic_bytes, digest, read_source, write_json

sys.path.insert(0, str(HERE.parent))
from ae5 import check_versions

BASELINE = '6bc8fa7f827febc098b84cd0412c083793dcf973c261d028ae04a17f92f6806a'
OLD = b'WS.2.94'
VERSION = b"WS.2.95"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--stock', required=True, type=Path, help='SW.1.01.15 image for the GD32 rebuild')
    parser.add_argument('--menu', required=True, type=Path)
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    args = parser.parse_args()
    if (args.output.suffix != '.BIN' or args.output.exists()
            or Path(str(args.output) + '.report.json').exists()):
        parser.error('Output must be a new .BIN with no existing report')
    base = read_source(args.source)
    if digest(base.data, 'sha256') != BASELINE or base.data[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
        parser.error('Source does not match the archived WS.2.94 firmware')
    check_versions(base)
    if not base.verify(deep=True)['ok']:
        raise ValueError('WS.2.94 verification failed')
    if (len(base.data) != 128094208 or base.by_name['version_info']['offset'] != 126422016
            or not base.payload('version_info').startswith(
                b'CustomerVersion="' + SOFTWARE_VERSION + b'"\nCustomerPcode="AE5I"\n')):
        raise ValueError('Unexpected package software version')
    projection = runpy.run_path(str(HERE / 'build-projection.py'))
    menu = projection['check_arm'](args.menu, 3)
    if '魔改版本：'.encode() + VERSION not in menu:
        raise ValueError('Settings library version mismatch')
    if b'_ZN11CarbitECSDK6Socket10selectLoopEPv' not in menu:
        raise ValueError('Missing first-frame wait')
    if b'_ZN11CarbitECSDK11WifiManager15openWifiServiceEv' not in menu:
        raise ValueError('Missing projection service retry')
    if b'_ZN12MCUCOMModule11getInstanceEv' not in menu or b'libdashclustoractivity.so' not in menu:
        raise ValueError('Missing dashboard widget isolation or MCU lookup')
    if b'QGraphicsObject' not in menu or b'QGraphicsProxyWidget' in menu:
        raise ValueError('The dashboard power display must not create a proxy window')
    if b'_ZN12MCUCOMModule23qmi8658_read_sensordataEv' not in menu or b'/qmi8610/sensordata' in menu:
        raise ValueError('Keep the OEM one-second IMU call and avoid direct sensor reads')
    if b'_ZN12MCUCOMModule12peridic_taskEv' in menu:
        raise ValueError('The original synchronous periodic task must remain in control')
    if not all(symbol in menu for symbol in (
            b'_ZThn8_N18btServiceRfcommCbk11BTRfcommCBKEPN4spbt7_BTAddrENS0_17BTRfcommEventTypeEPv',
            b'WSOTA1 INSTALL ', b'INSTALLING ', b'_ZN7Upgrade16verifyUpdateFileEv', b'_ZN7Upgrade11upgradePackEv')):
        raise ValueError('Missing SPP receiver or Wi-Fi OTA handoff')
    if b'.zeehomb-turn' not in menu:
        raise ValueError('Missing WT settings')
    for marker in ('重置平面', '上键增加，下键减少', 'LongMotoPic/ESS开启.png', '刹车灯调整', '双闪同步', '双闪频率'):
        if marker.encode('utf-16-le') not in menu:
            raise ValueError(f'Missing settings marker {marker}')
    expected_files = {'spsdk.': {'/lib/libae5settings.so'}}

    def update_sdk(tree):
        if b'export SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOFTWARE_VERSION + b'\n' not in (tree / 'sdkinfo.rc').read_bytes():
            raise ValueError('Unexpected instrument software version')
        (tree / 'lib/libae5settings.so').write_bytes(menu)

    with tempfile.TemporaryDirectory(prefix='ae5-ws-') as directory:
        scratch = Path(directory)
        stock = read_source(args.stock)
        if digest(stock.data, 'sha256') != BASE_HASH:
            raise ValueError('Unexpected SW.1.01.15 rebuild source')
        builder = Builder(args.squashfs_bin.resolve(), scratch, None, None)
        gd32 = scratch / 'gd32'
        gd32.write_bytes(builder.gd32(stock.payload('GD32_APP')))
        # WS.2.94 already covers the first part of the SW15 extension.
        extension = (0x0805e0a4, builder.gd32_addition[1])
        replacements = {'GD32_APP': gd32,
                        'spsdk.': projection['pack'](base, scratch, 'spsdk.', args.squashfs_bin, update_sdk)}
        candidate = scratch / 'candidate.BIN'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in replacements.items()}, candidate, expected_sha=BASELINE,
                            allowed_srecord_additions={'GD32_APP': [extension]})
        output = bytearray(candidate.read_bytes())
        if output[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
            raise ValueError('Package software version changed')
        built = Firmware(output)
        check_versions(built)
        changed = {name for name in built.by_name if built.payload(name) != base.payload(name)}
        files = {part: projection['changed_files'](base, built, part) for part in expected_files}
        verification = built.verify(deep=True)
        if changed != set(replacements) or files != expected_files or not verification['ok']:
            raise ValueError(f'Unexpected firmware changes: {changed}, {files}')
        atomic_bytes(args.output, output)
        sha = digest(output, 'sha256')
        if digest(args.output.read_bytes(), 'sha256') != sha:
            raise ValueError('Output hash mismatch on readback')
        import json
        previous = json.loads(Path(str(args.source) + '.report.json').read_text())
        inherited = {key: previous[key] for key in (
            'mirror_bitrate_bps', 'mirror_fps', 'p2p_interface', 'p2p_server_sha256',
            'p2p_startup', 'mirror_suppresses_local_custom_keys', 'offline_wallpaper',
            'removed_interfaces', 'compatibility_note', 'harukaze')}
        data = built.payload('spsdk.')
        used, = struct.unpack_from('<Q', data, 40)
        inherited['harukaze']['partitions']['spsdk.'] = dict(
            sha256=digest(data, 'sha256'), used=used, free=len(data)-used, slot=len(data))
        write_json(str(args.output) + '.report.json', {**inherited,
            'brake_flash': {'default': False, 'levels': 10, 'initial_level': 7,
                            'rear_channels': [1, 3], 'cfcp': 'WF', 'timeout_ms': 5000,
                            'max_on_ticks': 80, 'min_off_ticks': 40},
            'road_plane': {'min_speed_kmh': 5, 'stable_ms': 3000, 'window_ms': 5000,
                           'min_sample_interval_ms': 200, 'max_change_deg_s': 1,
                           'heading_and_roll_below_deg_s': 4, 'manual_zero': 'live page only'},
            'turn_assist': {'parameter_editor': 'SET / UP / DOWN / BACK', 'rear_view': 'LongMotoPic',
                            'mode': 'observe', 'default': False, 'lamp_control': 'OEM', 'cfcp': 'WT',
                            'triggers': ['raw_signed_lean', 'heading'], 'lean_degrees': 6,
                            'upright_degrees': 3, 'live_lean_source': 'GD32 road-relative roll / WL',
                            'max_sample_gap_ms': 500, 'axis_verified_on_vehicle': False},
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'instrument_software_version': SOFTWARE_VERSION.decode(),
            'mirror_first_data_timeout_s': 12,
            'mirror_legacy_status_reply': True, 'mirror_wifi_retry_ms': 250,
            'mirror_widget_isolation': True,
            'windowless_power_display': True,
            'seat_long_press': {'physical_key_required': True, 'default_hold_ms': 800,
                                'stationary_only': True, 'oem_owner_preserved': True},
            'brake_cruise': {'stationary_only': True, 'max_press_samples': 10,
                             'release': ['brake_edge', 'mode_keys', 'drive_mode_change', 'park', 'cruise_press'],
                             'controller_button_verified_on_vehicle': False},
            'bluetooth_ota': {'transport': 'SPP', 'format': 'GEMINI_PACK.BIN',
                              'protocol': 'WSOTA1', 'ack_bytes': 262144, 'startup': 'Launcher',
                              'local_confirmation': False, 'install_command': 'INSTALL',
                              'pairing_recheck': False, 'backend': 'libapis Upgrade'},
            'brake_back': {'hold_ms': 400, 'back_only_ms': 800, 'brake_signal_verified_on_vehicle': False},
            'base_speed_refresh_ms': 150,
            'raw_speed_displays': ['dashboard', 'projection', 'ccs_target', 'acc_target'],
            'mcu_mot_line_ending': 'CRLF',
            'source_sha256': BASELINE, 'source_version': OLD.decode(),
            'changed_partitions': sorted(changed),
            'changed_files': {part: sorted(paths) for part, paths in files.items()},
            'network_startup': {'nwserver_started_by_sdk_boot': False,
                                'loopback_configured_in_sdk_step0': True,
                                'launcher_waits_for_nwserver': False},
            'partition_permissions_match_source': report['permissions_match_source'],
            'verification': verification, 'vehicle_tested': False,
            'ride_analysis': {'cloud_cache': '/media/flash/userdata/rideData.txt',
                              'local_lean': '/media/flash/userdata/.zeehomb-ride-analysis.json',
                              'sample_source': 'GD32 road-relative roll / WL', 'cfcp_property': '0x2170951d',
                              'extra_sensor_reads': False,
                              'oem_interval_ms': 1000, 'midpoint_while_moving': False,
                              'background_midpoint_while_moving': False, 'background_primary': False,
                              'ride_state_at_read_start': True,
                              'sample_interval_ms': 1000, 'maximum_angle_degrees': 70,
                              'flush_interval_s': 60, 'flush_on_park': True, 'background_writes': True,
                              'scales': [1000, 200, 30, 30, 70],
                              'radar_center': [302, 280],
                              'idle_preview': True,
                              'month_neighbors_with_arrows': True,
                              'month_arrows_position': 'right',
                              'month_arrow_center_x': 554,
                              'neighbor_month_color': '#b5c3be',
                              'trip_metrics': ['local_max_lean_degrees', 'speed', 'acceleration', 'deceleration'],
                              'trip_lean_journal': '/media/flash/userdata/.zeehomb-trip-lean.bin',
                              'vehicle_accuracy_verified': False},
        })
        print(f'{args.output}  SHA-256 {sha}')


if __name__ == '__main__':
    main()
