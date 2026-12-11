#!/usr/bin/env python3
"""Build WS.2.37 directly from the verified SW.1.01.15 image."""
import argparse
import hashlib
import importlib.util
import io
from pathlib import Path
import runpy
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
SOURCE_SHA256 = 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1'
SOURCE_VERSION = b'SW.1.01.15'
VERSION = b'WS.2.37'
ACTIVITY = '/lib/activity/default/libdashclustoractivity.so'
MCU_MODULE = '/lib/module/default/libmcucommodule.so'
P2P_SERVER = '/bin/cfmoto_P2p_server'
SETTINGS_MENU = '/lib/libae5settings.so'
STOCK_ACTIVITY_SHA256 = '7863a53e7c30405dee7ba671fbb2de17b62bbe58709ebbc45ebebe7cf8a1909b'
DEFAULT_LLVM = Path('/vol2/wintsa/sdk/android-sdk/ndk/28.2.13676358/toolchains/llvm/prebuilt/linux-x86_64/bin')

ACTIVITY_SYMBOLS = {
    'mcu_instance_plt': 0x94284, 'mcu_info_plt': 0x97bc0,
    'use_display_units': 0xe7773, 'use_stock_conversion': 0xe775b,
    'tier3_divide': 0xe77c9, 'tier3_high': 0xe781d, 'tier3_zero': 0xe7851,
    'original_blink': 0xe7091, 'activity_base': 0, 'original_widget_event_continue': 0x16c999,
}
ACTIVITY_HOOKS = [
    (0x16c98c, '0b8970b5082b86b006460c46', 'custom_key_event'),
    (0xe77be, '032d46dd2b1f562b29d8', 'speed_cap_50'),
]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', type=Path, required=True)
    parser.add_argument('--llvm-bin', type=Path, default=DEFAULT_LLVM)
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    args = parser.parse_args()

    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN file with no existing report')

    source_data = args.source.read_bytes()
    if hashlib.sha256(source_data).hexdigest() != SOURCE_SHA256 \
            or source_data[0x40:0x80].rstrip(b'\0') != SOURCE_VERSION:
        parser.error('Source must match the archived SW.1.01.15 image')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, SquashFS, atomic_bytes, digest, write_json

    helpers = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (helpers[name] for name in ('substitute', 'pack', 'changed_files'))
    menu = helpers['check_arm'](args.menu, 3)
    required_menu_markers = (b'AE5VehicleSettings\0', b'app_key_ota\0', b'ae5OtaRow\0')
    if any(marker not in menu for marker in required_menu_markers):
        parser.error('Menu library must include the vehicle settings and native OTA entry')
    if b'carplay' in menu.lower() or '手机互联'.encode() in menu:
        parser.error('Menu library contains custom phone interconnection code')

    base = Firmware(source_data)
    if not base.verify(deep=True)['ok']:
        raise ValueError('SW.1.01.15 source verification failed')
    stock_activity = SquashFS(io.BytesIO(base.payload('spapp.'))).get(ACTIVITY).open().read()
    if digest(stock_activity, 'sha256') != STOCK_ACTIVITY_SHA256:
        raise ValueError('Unexpected SW.1.01.15 activity library')

    spec = importlib.util.spec_from_file_location('ae5_display_builder', Path(__file__).with_name('build.py'))
    display_builder = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(display_builder)

    with tempfile.TemporaryDirectory(prefix='ae5-ws237-sw15-') as directory:
        scratch = Path(directory)
        display_builder.VERSION = VERSION
        builder = display_builder.Builder(args.llvm_bin.resolve(), scratch, ['-DMETER_BATTERY_SETTINGS', '-DMETER_SAMPLE_CAPTURE'])

        def edit_rootfs(tree):
            init = tree / 'init.rc'
            launcher = b'service Launcher /application/bin/Launcher\n    console\n'
            init.write_bytes(substitute(init.read_bytes(), launcher, launcher +
                                        b'    setenv LD_PRELOAD /usr/local/lib/libae5settings.so\n'))

        def edit_sdk(tree):
            (tree / SETTINGS_MENU.lstrip('/')).write_bytes(menu)
            (tree / SETTINGS_MENU.lstrip('/')).chmod(0o755)

            sdkinfo = tree / 'sdkinfo.rc'
            tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
            sdkinfo.write_bytes(substitute(sdkinfo.read_bytes(), tag + SOURCE_VERSION,
                                           tag + VERSION, 1))

            p2p = tree / P2P_SERVER.lstrip('/')
            builder.elf(p2p, ['p2p.S', 'p2p.c', 'audio.c'], {
                'original_recv_continue': 0x12088, 'finish_display_request': 0x13396,
            }, [(0x12082, '034607f54012', 'display_request_hook')], extend_file_gap=True)
            builder.elf(p2p, ['offline-update.S'], {
                'listener_thread': 0x26170, 'socket_connection': 0x11dff,
                'pthread_create_plt': 0x119f8, 'wait_for_peer': 0x13884,
            }, [(0x1386a, '002b0ada', 'start_ota_listener'),
                (0x13970, 'fef742e8', 'create_ota_listener_once', True)])
            data = bytearray(p2p.read_bytes())
            display_builder.patch(data, 0x37b4, bytes.fromhex('d7f8b800'), bytes.fromhex('07f15c00'))
            display_builder.patch(data, 0x37c0, bytes.fromhex('d7f8b810'), bytes.fromhex('07f15c01'))
            p2p.write_bytes(data)

        def edit_app(tree):
            module = tree / MCU_MODULE.lstrip('/')
            builder.elf(module, ['mcucommodule.S'], {
                'original_rx_continue': 0x36cf2, 'original_getter_continue': 0x315aa,
                'original_compare': 0x89b28,
            }, [(0x36cee, 'b14b7b44', 'store_wheel_sample'),
                (0x315a4, '70b501f10c04', 'read_vehicle_info')], writable=True)
            builder.elf(module, ['sample-hook.S', 'sample-capture.c', 'battery-range.c'], {
                'sample_continue': 0x4e13e, 'original_start_timer_plt': 0x1f41c,
                'original_timer_continue': 0x3547e, 'original_cfcp_bytes_plt': 0x1d23c,
            }, [(0x4e138, 'd54b2de9f043', 'sample_hook'),
                (0x35478, '2de9f041a6b0', 'battery_timer_hook')], bss=('battery_sync_state', 12))

            activity = tree / ACTIVITY.lstrip('/')
            builder.elf(activity, ['activity.S', 'cards.S', 'cards.c', 'key-activity.c',
                                   'speed-display-50.S'], dict(ACTIVITY_SYMBOLS), ACTIVITY_HOOKS,
                        display_jump=True, card_state_size=348)
            data = activity.read_bytes()
            if b'114603500800' not in data or data[0xe77be:0xe77c8] == bytes.fromhex('032d46dd2b1f562b29d8'):
                raise ValueError('Activity library is missing the custom-key default or tier 3 patch')

        with tempfile.TemporaryDirectory(prefix='ae5-ws237-metadata-') as metadata_directory:
            metadata_path = Path(metadata_directory) / 'version_info'
            metadata = substitute(base.payload('version_info'),
                                  b'CustomerVersion="' + SOURCE_VERSION + b'"',
                                  b'CustomerVersion="' + VERSION + b'"')
            metadata_path.write_bytes(metadata)

            inputs = {
                'rootfs.': pack(base, scratch, 'rootfs.', args.squashfs_bin, edit_rootfs),
                'spsdk.': pack(base, scratch, 'spsdk.', args.squashfs_bin, edit_sdk),
                'spapp.': pack(base, scratch, 'spapp.', args.squashfs_bin, edit_app),
                'GD32_APP': scratch / 'gd32-app.srec',
                'version_info': metadata_path,
            }
            inputs['GD32_APP'].write_bytes(builder.gd32_battery(builder.gd32(base.payload('GD32_APP'))))
            replacements = {name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                            for name, path in inputs.items()}
            candidate_path = scratch / 'candidate.BIN'
            report = base.build(replacements, candidate_path,
                                expected_sha=SOURCE_SHA256,
                                allowed_added_files={'spsdk.': [SETTINGS_MENU]})
            output = bytearray(candidate_path.read_bytes())
            packaged = Firmware(output)
            changed_partitions = {name for name in packaged.by_name
                                  if packaged.payload(name) != base.payload(name)}
            expected_partitions = set(inputs)
            if changed_partitions != expected_partitions:
                raise ValueError(f'Unexpected changed partitions: {sorted(changed_partitions)}')

            expected_files = {
                'rootfs.': {'/init.rc'},
                'spsdk.': {P2P_SERVER, '/sdkinfo.rc', SETTINGS_MENU},
                'spapp.': {ACTIVITY, MCU_MODULE},
            }
            for name, expected in expected_files.items():
                observed = changed_files(base, packaged, name)
                if observed != expected:
                    raise ValueError(f'Unexpected changed files in {name}: {sorted(observed ^ expected)}')
            if not report['permissions_match_source'] or not packaged.verify(deep=True)['ok']:
                raise ValueError('Packaged firmware verification or permission check failed')

            output[0x40:0x80] = VERSION.ljust(64, b'\0')
            sha256 = digest(output, 'sha256')
            atomic_bytes(args.output, output)
            if digest(args.output.read_bytes(), 'sha256') != sha256:
                raise ValueError('Output hash mismatch on readback')
            write_json(report_path, {
                'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha256,
                'source': str(args.source.resolve()), 'source_sha256': SOURCE_SHA256,
                'changed_partitions': sorted(changed_partitions),
                'changed_files': {name: sorted(paths) for name, paths in expected_files.items()},
                'settings_menu_sha256': digest(menu, 'sha256'),
                'interconnection': 'stock SW.1.01.15',
                'gd32_custom_battery': True,
                'speed_card': {'opacity': [0, 100], 'count': [1, 2]},
                'display_speed_tiers': [25, 50], 'custom_key_default': '114603500800',
                'settings_entries': ['车机', 'Wi-Fi', 'OTA Update'],
                'settings_order': ['MotoSet', 'AE5VehicleSettings', 'RideSet', 'LockSet',
                                   'Connection', 'Wi-Fi', 'SystemSet'],
                'permissions_match_source': report['permissions_match_source'],
                'verification': packaged.verify(deep=True),
                'vehicle_tested': False,
            })
            print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError) as error:
        sys.exit(str(error))
