#!/usr/bin/env python3
"""Add the native OTA and Wi-Fi menu entries to the archived WS.2.34 image."""
import argparse
from pathlib import Path
import runpy
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = 'fc355ea4b1ef688e96432d50d72721f9a305ff6bdc969c1a54f8e1600b896b33'
OLD = b'WS.2.34'
NEW = b'WS.2.35'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', type=Path, required=True)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    helpers = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (helpers[k] for k in ('substitute', 'pack', 'changed_files'))
    library = helpers['NEW_LIBRARY']
    menu = helpers['check_arm'](args.menu, 3)
    for marker in (b'ae5SettingsExtraRow\0', b'app_key_ota\0', b'receiver.executable_missing\0'):
        if marker not in menu:
            parser.error('Menu library must include settings entries and CarPlay diagnostics')

    source = bytearray(args.source.read_bytes())
    if digest(source, 'sha256') != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source must match the archived WS.2.34 image')
    source[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(source)
    if not base.verify(deep=True)['ok']:
        raise ValueError('WS.2.34 source verification failed')

    versioned_files = (
        ('/sdkinfo.rc', b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + OLD, 1),
        ('/bin/cfmoto_P2p_server', b'AE5I ' + OLD, 23),
        ('/bin/apple_carplay_server', OLD + b'\0', 1),
    )

    def edit_sdk(tree):
        (tree / library.lstrip('/')).write_bytes(menu)
        for name, tag, count in versioned_files:
            path = tree / name.lstrip('/')
            path.write_bytes(substitute(path.read_bytes(), tag, tag.replace(OLD, NEW), count))

    with tempfile.TemporaryDirectory(prefix='ae5-settings-menu-') as name:
        scratch = Path(name)
        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"', b'CustomerVersion="' + NEW + b'"'))
        inputs = {
            'spsdk.': pack(base, scratch, 'spsdk.', RUNTIME / 'debian/usr/bin', edit_sdk),
            'version_info': version,
        }
        replacements = {key: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                        for key, path in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate)
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {key for key in packaged.by_name if packaged.payload(key) != base.payload(key)}
        expected_files = {library, *(name for name, _, _ in versioned_files)}
        if changed != set(inputs) or changed_files(base, packaged, 'spsdk.') != expected_files:
            raise ValueError('Unexpected changes in the packaged firmware')
        if not report['verification']['ok'] or not report['permissions_match_source']:
            raise ValueError('Packaged firmware verification or permissions check failed')

        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'changed_partitions': sorted(changed),
            'changed_files': {'spsdk.': sorted(expected_files)},
            'projection_menu_sha256': digest(menu, 'sha256'),
            'permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'], 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    main()
