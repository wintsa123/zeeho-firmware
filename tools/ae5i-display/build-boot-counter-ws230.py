#!/usr/bin/env python3
"""Build the WS.2.30 boot-counter test image from WS.2.29."""
import argparse
from pathlib import Path
import runpy
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '1643ba42d39cda00ace2c1539495bd8e385c69c00d497bece3795d2d2d1fb0c0'
OLD = b'WS.2.29'
NEW = b'WS.2.30'
STATE_SCRIPT = '/sbin/ae5-boot-profile.sh'
RECEIVER = '/bin/apple_carplay_server'
P2P = '/bin/cfmoto_P2p_server'


def main(*, baseline=BASELINE, old=OLD, new=NEW, per_boot=False):
    parser = argparse.ArgumentParser(
        description=f'Build the {new.decode()} boot-counter image from {old.decode()}.')
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    data = bytearray(args.source.read_bytes())
    if digest(data, 'sha256') != baseline or data[0x40:0x80].rstrip(b'\0') != old:
        parser.error(f'Source must match the archived {old.decode()} image')
    data[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(data)
    if not base.verify(deep=True)['ok']:
        raise ValueError(f'{old.decode()} firmware verification failed')

    projection = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (projection[name] for name in ('substitute', 'pack', 'changed_files'))
    library = projection['NEW_LIBRARY']
    menu = projection['check_arm'](args.menu, 3)
    if any(marker not in menu for marker in (b'ae5_trial_attempts\0', new + b'\0',
                                             b'receiver.executable_missing\0')):
        parser.error(f'Projection library must include the {new.decode()} counter and diagnostics')

    def replace(tree, filename, before, after, count=1):
        path = tree / filename.lstrip('/')
        path.write_bytes(substitute(path.read_bytes(), before, after, count))

    def edit_rootfs(tree):
        if per_boot:
            script = (PROJECT / 'tools/ae5i-display/boot-profile.sh').read_bytes()
            script = substitute(script, b':-WS.2.27}', b':-' + new + b'}')
            script = substitute(script, b':-per-version}', b':-per-boot}')
            (tree / STATE_SCRIPT.lstrip('/')).write_bytes(script)
        else:
            replace(tree, STATE_SCRIPT, b':-' + old + b'}', b':-' + new + b'}')

    def edit_spsdk(tree):
        (tree / library.lstrip('/')).write_bytes(menu)
        replace(tree, '/sdkinfo.rc', b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + old,
                b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + new)
        replace(tree, P2P, b'AE5I ' + old, b'AE5I ' + new, 23)
        replace(tree, RECEIVER, old + b'\0', new + b'\0')

    with tempfile.TemporaryDirectory(prefix='ae5-boot-counter-') as directory:
        scratch = Path(directory)
        version_info = scratch / 'version_info'
        version_info.write_bytes(substitute(base.payload('version_info'),
                                            b'CustomerVersion="' + old + b'"',
                                            b'CustomerVersion="' + new + b'"'))
        binaries = RUNTIME / 'debian/usr/bin'
        inputs = {
            'rootfs.': pack(base, scratch, 'rootfs.', binaries, edit_rootfs),
            'spsdk.': pack(base, scratch, 'spsdk.', binaries, edit_spsdk),
            'version_info': version_info,
        }
        candidate = scratch / 'candidate.BIN'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in inputs.items()}, candidate)
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        verification = packaged.verify(deep=True)
        if changed != set(inputs) or not verification['ok'] or not report['permissions_match_source']:
            raise ValueError(f'Unexpected partition or permission changes: {sorted(changed)}')
        files = {'rootfs.': {STATE_SCRIPT}, 'spsdk.': {library, '/sdkinfo.rc', P2P, RECEIVER}}
        for name, expected in files.items():
            observed = changed_files(base, packaged, name)
            if observed != expected:
                raise ValueError(f'Unexpected changes in {name}: {sorted(observed ^ expected)}')

        output[0x40:0x80] = new.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': new.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': baseline,
            'changed_partitions': sorted(changed),
            'changed_files': {name: sorted(paths) for name, paths in files.items()},
            'permissions_match_source': True, 'verification': verification,
            'projection_menu_sha256': digest(menu, 'sha256'),
            'qemu_tested': False, 'vehicle_tested': False, 'bench_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    main()
