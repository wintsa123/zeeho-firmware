#!/usr/bin/env python3
"""Build WS.2.78 from WS.2.77 with coordinated dashboard and MCU seat handling."""
import argparse
from pathlib import Path
import runpy
import tempfile

from build import Builder, HERE, OLD as SOFTWARE_VERSION, VERSION, run, squash_settings
from firmware import Firmware, atomic_bytes, digest, read_source, write_json

BASELINE = 'efe4b3efa965866ba6fa69d3af33d4db018527e31421ec70070f2e227d14251d'
OLD = b'WS.2.77'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    args = parser.parse_args()
    if (args.output.suffix != '.BIN' or args.output.exists()
            or Path(str(args.output) + '.report.json').exists()):
        parser.error('Output must be a new .BIN with no existing report')
    base = read_source(args.source)
    if digest(base.data, 'sha256') != BASELINE or base.data[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
        parser.error('Source does not match the archived WS.2.77 firmware')
    if not base.verify(deep=True)['ok']:
        raise ValueError('WS.2.77 verification failed')
    if b'CustomerVersion="' + SOFTWARE_VERSION + b'"' not in base.payload('version_info'):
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
        raise ValueError('Settings must reuse the OEM roll readings')
    if b'_ZN12MCUCOMModule12peridic_taskEv' in menu:
        raise ValueError('The original synchronous periodic task must remain in control')
    mirror = runpy.run_path(str(HERE / 'build-mirror.py'))
    expected_files = {
        'spapp.': {'/' + mirror['DASH']},
        'spsdk.': {'/lib/libae5settings.so'},
    }
    with tempfile.TemporaryDirectory(prefix='ae5-ride-') as directory:
        scratch = Path(directory)
        builder = Builder(args.squashfs_bin, scratch, None, None)
        gd32 = scratch / 'gd32'
        gd32.write_bytes(builder.gd32_seat(base.payload('GD32_APP')))
        replacements = {'GD32_APP': gd32}
        for part in expected_files:
            source = scratch / (part + 'source')
            source.write_bytes(base.payload(part))
            tree = scratch / part.rstrip('.')
            run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress',
                '-no-xattrs', '-d', tree, source, umask=0)
            if part == 'spsdk.':
                (tree / 'lib/libae5settings.so').write_bytes(menu)
                if b'export SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOFTWARE_VERSION + b'\n' not in (tree / 'sdkinfo.rc').read_bytes():
                    raise ValueError('Unexpected instrument software version')
            else:
                mirror['rebuild_dashboard'](tree, builder)
            image = scratch / (part + 'updated')
            run(args.squashfs_bin / 'mksquashfs', tree, image, '-comp', 'lzo',
                '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '65536',
                '-no-exports', '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments',
                '-nopad', '-mkfs-time', squash_settings(source), '-processors', '4',
                '-no-progress', '-exit-on-error')
            replacements[part] = image
        candidate = scratch / 'candidate.BIN'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in replacements.items()}, candidate, expected_sha=BASELINE,
                            allowed_srecord_additions={'GD32_APP': [builder.gd32_addition]})
        output = bytearray(candidate.read_bytes())
        if output[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
            raise ValueError('Package software version changed')
        built = Firmware(output)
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
            'removed_interfaces', 'compatibility_note')}
        write_json(str(args.output) + '.report.json', {**inherited,
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'instrument_software_version': SOFTWARE_VERSION.decode(),
            'mirror_first_data_timeout_s': 12,
            'mirror_legacy_status_reply': True, 'mirror_wifi_retry_ms': 250,
            'mirror_widget_isolation': True,
            'windowless_power_display': True,
            'seat_long_press': {'physical_key_required': True, 'default_hold_ms': 800,
                                'stationary_only': True, 'oem_owner_preserved': True},
            'base_speed_refresh_ms': 150,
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
                              'sample_source': 'MCUCOMModule::peridic_task',
                              'extra_sensor_reads': True,
                              'oem_interval_ms': 1000, 'midpoint_while_moving': True,
                              'background_midpoint_while_moving': False, 'background_primary': False,
                              'midpoint_start_slack_ms': 250, 'ride_state_at_read_start': True,
                              'sample_interval_ms': 500, 'maximum_angle_degrees': 70,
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
