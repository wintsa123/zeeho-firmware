#!/usr/bin/env python3
"""Lift the raw speed display limit on the tier 3 (电轻摩) branch as well.

WS.2.33 only replaced the saturated branch of the tier 2 (电自, 25 km/h) display path; the tier 3
path clamps the converted value inline with "cmp r1,#50 / movge r1,#50". This image patches that
branch too, so the marker file lifts the limit for both vehicle tiers while the unmarked meter
still reproduces the stock mapping exactly. Everything else is inherited from WS.2.33.
"""
import argparse
import hashlib
import importlib.util
import io
import runpy
import sys
import tempfile
from pathlib import Path

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '24024f2bd97bc6bc5be9b42eb93aece492eb87719426779e10abbcf7f727f82a'
STOCK = 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1'
OLD = b'WS.2.33'
NEW = b'WS.2.34'
ACTIVITY = '/lib/activity/default/libdashclustoractivity.so'
P2P = '/bin/cfmoto_P2p_server'
RECEIVER = '/bin/apple_carplay_server'
KEY_DEFAULT_OLD = b'000003500800'
KEY_DEFAULT_NEW = b'114603500800'
STOCK_LIBRARY = '7863a53e7c30405dee7ba671fbb2de17b62bbe58709ebbc45ebebe7cf8a1909b'
DEFAULT_LLVM = Path('/vol2/wintsa/sdk/android-sdk/ndk/28.2.13676358/toolchains/llvm/prebuilt/linux-x86_64/bin')
# Same symbols and hooks as build.py: the patch reuses the stock library's empty segment gap.
ACTIVITY_SYMBOLS = {
    'mcu_instance_plt': 0x94284, 'mcu_info_plt': 0x97bc0,
    'use_display_units': 0xe7773, 'use_stock_conversion': 0xe775b,
    'tier3_divide': 0xe77c9, 'tier3_high': 0xe781d, 'tier3_zero': 0xe7851,
    'original_blink': 0xe7091, 'activity_base': 0, 'original_widget_event_continue': 0x16c999,
}
ACTIVITY_HOOKS = [(0x16c98c, '0b8970b5082b86b006460c46', 'custom_key_event'),
                  (0xe77be, '032d46dd2b1f562b29d8', 'speed_cap_50')]
ACTIVITY_SOURCES = ['activity.S', 'cards.S', 'cards.c', 'key-activity.c', 'speed-display-50.S']


def stock_library(stock):
    """Extract the stock activity library from the archived SW.1.01.15 image."""
    from firmware import SquashFS
    data = SquashFS(io.BytesIO(stock.payload('spapp.'))).get(ACTIVITY).open().read()
    if hashlib.sha256(data).hexdigest() != STOCK_LIBRARY:
        raise ValueError('Unexpected stock activity library')
    return data


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('stock', type=Path, nargs='?', default=PROJECT / 'images/GEMINI_PACK..BIN')
    parser.add_argument('--llvm-bin', type=Path, default=DEFAULT_LLVM)
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    helpers = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (helpers[name] for name in ('substitute', 'pack', 'changed_files'))
    spec = importlib.util.spec_from_file_location('ae5build', Path(__file__).with_name('build.py'))
    build = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(build)

    source = bytearray(args.source.read_bytes())
    if digest(source, 'sha256') != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source must match the archived WS.2.33 image')
    source[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(source)
    stock_data = args.stock.read_bytes()
    if digest(stock_data, 'sha256') != STOCK:
        parser.error('Stock firmware must match the archived SW.1.01.15 image')
    stock = Firmware(stock_data)
    if not base.verify(deep=True)['ok'] or not stock.verify()['ok']:
        raise ValueError('Source or stock firmware verification failed')

    with tempfile.TemporaryDirectory(prefix='ae5-gesture-default-') as name:
        scratch = Path(name)
        library = scratch / 'libdashclustoractivity.so'
        library.write_bytes(stock_library(stock))
        build.Builder(args.llvm_bin.resolve(), scratch).elf(
            library, ACTIVITY_SOURCES, dict(ACTIVITY_SYMBOLS), list(ACTIVITY_HOOKS),
            display_jump=True, card_state_size=348)
        rebuilt = library.read_bytes()
        if rebuilt.count(KEY_DEFAULT_NEW) != 1 or KEY_DEFAULT_OLD in rebuilt:
            raise ValueError('Rebuilt activity library does not carry the key default setting')
        if rebuilt[0xe77be:0xe77c8] == bytes.fromhex('032d46dd2b1f562b29d8'):
            raise ValueError('Tier 3 raw speed branch was not patched')

        def edit_spapp(tree):
            (tree / ACTIVITY.lstrip('/')).write_bytes(rebuilt)

        def edit_spsdk(tree):
            path = tree / P2P.lstrip('/')
            data = path.read_bytes()
            if data.count(KEY_DEFAULT_NEW) != 6 or KEY_DEFAULT_OLD in data:
                raise ValueError('WS.2.33 baseline does not carry the WS.2.33 key default')
            path.write_bytes(substitute(data, b'AE5I ' + OLD, b'AE5I ' + NEW, 23))
            receiver = tree / RECEIVER.lstrip('/')
            receiver.write_bytes(substitute(receiver.read_bytes(), OLD + b'\0', NEW + b'\0', 1))
            sdkinfo = tree / 'sdkinfo.rc'
            tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
            sdkinfo.write_bytes(substitute(sdkinfo.read_bytes(), tag + OLD, tag + NEW, 1))

        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"',
                                       b'CustomerVersion="' + NEW + b'"'))
        inputs = {'spapp.': pack(base, scratch, 'spapp.', args.squashfs_bin, edit_spapp),
                  'spsdk.': pack(base, scratch, 'spsdk.', args.squashfs_bin, edit_spsdk),
                  'version_info': version}
        replacements = {key: {'path': str(value), 'sha256': digest(value.read_bytes(), 'sha256')}
                        for key, value in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate)
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {key for key in packaged.by_name if packaged.payload(key) != base.payload(key)}
        if changed != set(inputs) or not report['verification']['ok'] or not report['permissions_match_source']:
            raise ValueError(f'Unexpected partition or permission changes: {sorted(changed)}')
        expected = {'spapp.': {ACTIVITY}, 'spsdk.': {P2P, RECEIVER, '/sdkinfo.rc'}}
        for key, files in expected.items():
            observed = changed_files(base, packaged, key)
            if observed != files:
                raise ValueError(f'Unexpected changes in {key}: {sorted(observed ^ files)}')

        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'stock_source_sha256': STOCK, 'changed_partitions': sorted(changed),
            'changed_files': {key: sorted(value) for key, value in expected.items()},
            'key_default': KEY_DEFAULT_NEW.decode(),
            'speed_limit_tiers': 'tier2 and tier3',
            'activity_library_sha256': digest(rebuilt, 'sha256'),
            'permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'],
            'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    main()
