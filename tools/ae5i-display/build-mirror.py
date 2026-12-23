#!/usr/bin/env python3
"""Build selectable projection as a delta from archived WS.2.54."""
import argparse
from pathlib import Path
import runpy
import struct
import tempfile

from build import (Builder, DASH, HERE, MIRROR as UI, OLD as SOFTWARE_VERSION, VERSION,
                   patch, v2_p2p_server, run, squash_settings, thumb_branch)
from firmware import Firmware, atomic_bytes, digest, read_source, write_json

BASELINE = 'd2422ba17b6840bcf58560c7c477f26f3d41c9512c61b7ff0a5c557806f80e35'
OLD = b'WS.2.54'
MODULE = 'lib/module/libeasyconnectmodule.so'


def patch_projection(tree, builder):
    module = tree / MODULE
    data = bytearray(module.read_bytes())
    for offset, key, code in ((0x296dc, 0x1100226, 0x1070),
                              (0x296e4, 0x110022e, 0x2012),
                              (0x296ec, 0x1100236, 0x1030)):
        patch(data, offset, bytes(8), struct.pack('<II', key, code))
    module.write_bytes(data)
    ui = tree / UI
    builder.elf(ui, ['mirror-keys.S'], {
        'original_key_press': 0x5a281, 'original_key_release': 0x6a1df,
    }, [(0x5a27c, '90f81c32', 'mirror_key_press'),
        (0x6a1da, '2de9f04f', 'mirror_key_release')], extend_file_gap=True)
    data = bytearray(ui.read_bytes())
    patch(data, 0x3cb86, bytes.fromhex('0dd1'), bytes.fromhex('0bd1'))
    patch(data, 0x3cb90, bytes.fromhex('40b9'), bytes.fromhex('30b9'))
    patch(data, 0x70860, bytes.fromhex('00207047'), thumb_branch(0x70860, 0x41078))
    ui.write_bytes(data)
    rebuild_displays(tree, builder)
    patch_theme_bars(tree / DASH)


def patch_theme_bars(dash):
    data = bytearray(dash.read_bytes())
    # Only the six verified DashTheme04 bar calls, preserving existing WS patches.
    for offset, before, after in (
        (0x15bdc0, '3cf7caed', '3ef7a6e9'),
        (0x15bdf4, '3cf7b0ed', '3ef78ce9'),
        (0x15c262, '3cf77aeb', '3df756ef'),
        (0x15c29c, '3cf75ceb', '3df738ef'),
        (0x15c268, '36f7b8ec', '00bf00bf'),
        (0x15c2a2, '36f79cec', '00bf00bf'),
    ):
        patch(data, offset, bytes.fromhex(before), bytes.fromhex(after))
    dash.write_bytes(data)


def rebuild_displays(tree, builder):
    dash = tree / DASH
    data = bytearray(dash.read_bytes())
    hooks = [(offset, data[offset:offset + length].hex(), entry) for offset, length, entry in (
        (0x16c98c, 12, 'custom_key_event'), (0xe77be, 10, 'speed_cap_50'))]
    timer_hook = data[0x2114eb8:0x2114ebc]
    # Rebuild the existing helper in place so its key guard is included in the BIN.
    builder.elf(dash, ['activity.S', 'speed-display-50.S', 'cards.S', 'cards.c', 'key-activity.c'], {
        'mcu_instance_plt': 0x94284, 'mcu_info_plt': 0x97bc0,
        'use_display_units': 0xe7773, 'use_stock_conversion': 0xe775b,
        'original_blink': 0xe7091, 'activity_base': 0, 'original_widget_event_continue': 0x16c999,
        'tier3_divide': 0xe77c9, 'tier3_high': 0xe781d, 'tier3_zero': 0xe7851,
        'card_state': 0x212759c,
    }, hooks, replace_payload_at=0x2105b1c)
    entries = builder.entries(builder.scratch / 'payload.elf')
    data = bytearray(dash.read_bytes())
    patch(data, 0x2114eb8, timer_hook, struct.pack('<I', entries['speed_card_timer_hook'] | 1))
    dash.write_bytes(data)
    builder.speed_displays(tree)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--p2p-server', required=True, type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    parser.add_argument('--runtime', required=True, type=Path)
    args = parser.parse_args()
    if args.output.suffix != '.BIN' or args.output.exists() or Path(str(args.output) + '.report.json').exists():
        parser.error('Output must be a new .BIN with no existing report')
    base = read_source(args.source)
    if digest(base.data, 'sha256') != BASELINE or base.data[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
        parser.error('Source does not match archived WS.2.54')
    if not base.verify(deep=True)['ok']:
        raise ValueError('Invalid source image')
    if b'CustomerVersion="' + SOFTWARE_VERSION + b'"' not in base.payload('version_info'):
        raise ValueError('Unexpected package software version')
    projection = runpy.run_path(str(HERE / 'build-projection.py'))
    menu = projection['check_arm'](args.menu, 3)
    if '魔改版本：'.encode() + VERSION not in menu:
        raise ValueError('Settings version mismatch')
    expected = {'spsdk.': {'/bin/cfmoto_P2p_server', '/lib/libae5settings.so'},
                'spapp.': {'/' + MODULE, '/' + UI, '/' + DASH}}
    with tempfile.TemporaryDirectory(prefix='ae5-mirror-') as directory:
        scratch = Path(directory)
        tools = args.runtime / 'debian/usr/bin'
        builder = Builder(tools, scratch, tools / 'arm-linux-gnueabihf-g++-12',
                          args.runtime / 'qt-dev/extracted/usr/include/x86_64-linux-gnu/qt5')
        replacements = {}
        for part in expected:
            source = scratch / (part + 'source')
            source.write_bytes(base.payload(part))
            tree = scratch / part.rstrip('.')
            run(tools / 'unsquashfs', '-processors', '2', '-no-progress', '-no-xattrs', '-d', tree, source, umask=0)
            if part == 'spsdk.':
                (tree / 'lib/libae5settings.so').write_bytes(menu)
                if b'export SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOFTWARE_VERSION + b'\n' not in (tree / 'sdkinfo.rc').read_bytes():
                    raise ValueError('Unexpected instrument software version')
                server = tree / 'bin/cfmoto_P2p_server'
                server.write_bytes(v2_p2p_server(args.p2p_server))
            else:
                patch_projection(tree, builder)
            image = scratch / (part + 'updated')
            run(tools / 'mksquashfs', tree, image, '-comp', 'lzo', '-Xalgorithm', 'lzo1x_999',
                '-Xcompression-level', '9', '-b', '65536', '-no-exports', '-all-root', '-no-xattrs',
                '-noappend', '-always-use-fragments', '-nopad', '-mkfs-time', squash_settings(source),
                '-processors', '4', '-no-progress', '-exit-on-error')
            replacements[part] = image
        candidate = scratch / 'candidate.BIN'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in replacements.items()}, candidate, expected_sha=BASELINE)
        output = candidate.read_bytes()
        built = Firmware(output)
        changed = {name for name in built.by_name if built.payload(name) != base.payload(name)}
        files = {part: projection['changed_files'](base, built, part) for part in expected}
        verification = built.verify(deep=True)
        if changed != set(expected) or files != expected or not verification['ok']:
            raise ValueError(f'Unexpected firmware changes: {changed}, {files}')
        if output[0x40:0x80] != SOFTWARE_VERSION.ljust(64, b'\0'):
            raise ValueError('Package software version changed')
        atomic_bytes(args.output, output)
        sha = digest(output, 'sha256')
        if digest(args.output.read_bytes(), 'sha256') != sha:
            raise ValueError('Output readback mismatch')
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'instrument_software_version': SOFTWARE_VERSION.decode(),
            'source_sha256': BASELINE, 'source_version': OLD.decode(),
            'changed_partitions': sorted(changed),
            'changed_files': {part: sorted(paths) for part, paths in files.items()},
            'network_startup': {'nwserver_started_by_sdk_boot': False,
                                'loopback_configured_in_sdk_step0': True,
                                'launcher_waits_for_nwserver': False},
            'partition_permissions_match_source': report['permissions_match_source'],
            'mirror_display_modes': ['original', 'fullscreen'], 'mirror_default': 'original',
            'mirror_bitrate_bps': 0x600000,
            'mirror_fps': 0,
            'p2p_interface': 'AE5i V2 ZEEHO',
            'p2p_server_sha256': digest(v2_p2p_server(args.p2p_server), 'sha256'),
            'p2p_startup': {'system_manages_wifi': True, 'direct_receiver_thread': True,
                            'listen_address_reuse': True},
            'mirror_suppresses_local_custom_keys': True,
            'offline_wallpaper': {'default': False, 'persistent': True,
                                  'ignores_mcu_slot_including_boot': True,
                                  'suppresses_wallpaper_used_status_to_mcu': True},
            'verification': verification, 'vehicle_tested': False,
        })
        print(f'{args.output} SHA-256 {sha}')


if __name__ == '__main__':
    main()
