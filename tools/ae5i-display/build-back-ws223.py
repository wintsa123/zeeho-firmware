#!/usr/bin/env python3
"""Build WS.2.23 with the updated projection BACK controls."""
import argparse
from pathlib import Path
import runpy
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '08ce1632ae6b5a5050641accb80bdfb96ed23c2e528e8ccb24e5ccb9410e7d0e'
OLD = b'WS.2.22'
NEW = b'WS.2.23'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    source = bytearray(args.source.read_bytes())
    if digest(source, 'sha256') != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source does not match the archived WS.2.22 image')
    source[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(source)

    projection = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (projection[name] for name in ('substitute', 'pack', 'changed_files'))
    library = projection['NEW_LIBRARY']
    menu = projection['check_arm'](args.menu, 3)
    server, sdkinfo = '/bin/cfmoto_P2p_server', '/sdkinfo.rc'

    def edit_spsdk(tree):
        (tree / library.lstrip('/')).write_bytes(menu)
        info = tree / sdkinfo.lstrip('/')
        tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
        info.write_bytes(substitute(info.read_bytes(), tag + OLD, tag + NEW))
        p2p = tree / server.lstrip('/')
        p2p.write_bytes(substitute(p2p.read_bytes(), b'AE5I ' + OLD, b'AE5I ' + NEW, 15))

    with tempfile.TemporaryDirectory(prefix='ae5-back-') as directory:
        scratch = Path(directory)
        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"', b'CustomerVersion="' + NEW + b'"'))
        inputs = {'spsdk.': pack(base, scratch, 'spsdk.', RUNTIME / 'debian/usr/bin', edit_spsdk),
                  'version_info': version}
        replacements = {name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                        for name, path in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate)
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        verification = packaged.verify(deep=True)
        if changed != set(inputs) or not verification['ok']:
            raise ValueError(f'Unexpected changed partitions or invalid image: {sorted(changed)}')
        files = changed_files(base, packaged, 'spsdk.')
        if files != {library, sdkinfo, server}:
            raise ValueError(f'Unexpected changes in spsdk.: {sorted(files)}')
        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'changed_partitions': sorted(changed), 'changed_files': {'spsdk.': sorted(files)},
            'permissions_match_source': report['permissions_match_source'], 'verification': verification,
            'projection_menu_sha256': digest(menu, 'sha256'), 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
