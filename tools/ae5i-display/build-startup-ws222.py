#!/usr/bin/env python3
"""Build WS.2.22 with deferred phone services from the archived WS.2.21 image."""
import argparse
import hashlib
from pathlib import Path
import runpy
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = '30826e107c2042411eea4ad1dbc5414cad257e1fe047a9a3eab1b190eb8bf925'
OLD = b'WS.2.21'
NEW = b'WS.2.22'
PROFILE = b'SW.1.01.15'.ljust(64, b'\0')
STARTUP_DONE = b'on property:ro.systemstartup.done=1\n'
NETWORK_STARTS = b'    start nwserver\n    start startAp_p2pl\n'
CARLIFE_START = b'    start carlifeserver\n'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    source = bytearray(args.source.read_bytes())
    if hashlib.sha256(source).hexdigest() != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source does not match the archived WS.2.21 image')

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, write_json

    projection = runpy.run_path(str(Path(__file__).with_name('build-projection.py')))
    substitute, pack, changed_files = (projection[name] for name in ('substitute', 'pack', 'changed_files'))
    source[0x40:0x80] = PROFILE
    base = Firmware(source)
    if not base.verify()['ok']:
        raise ValueError('WS.2.21 firmware verification failed')

    def edit_rootfs(tree):
        init = tree / 'init.rc'
        data = substitute(init.read_bytes(), b'    start readbtchip\n' + CARLIFE_START, b'    start readbtchip\n')
        data = substitute(data, NETWORK_STARTS, b'')
        init.write_bytes(substitute(data, STARTUP_DONE, STARTUP_DONE + NETWORK_STARTS + CARLIFE_START))

    def edit_spsdk(tree):
        sdkinfo = tree / 'sdkinfo.rc'
        tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
        sdkinfo.write_bytes(substitute(sdkinfo.read_bytes(), tag + OLD, tag + NEW))
        server = tree / 'bin/cfmoto_P2p_server'
        server.write_bytes(substitute(server.read_bytes(), b'AE5I ' + OLD, b'AE5I ' + NEW, 15))

    with tempfile.TemporaryDirectory(prefix='ae5-startup-') as directory:
        scratch = Path(directory)
        squashfs_bin = RUNTIME / 'debian/usr/bin'
        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"', b'CustomerVersion="' + NEW + b'"'))
        inputs = {'rootfs.': pack(base, scratch, 'rootfs.', squashfs_bin, edit_rootfs),
                  'spsdk.': pack(base, scratch, 'spsdk.', squashfs_bin, edit_spsdk),
                  'version_info': version}
        replacements = {name: {'path': str(path), 'sha256': hashlib.sha256(path.read_bytes()).hexdigest()}
                        for name, path in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate)
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        if changed != set(inputs):
            raise ValueError(f'Unexpected changed partitions: {sorted(changed)}')
        files = {'rootfs.': {'/init.rc'}, 'spsdk.': {'/bin/cfmoto_P2p_server', '/sdkinfo.rc'}}
        for name, expected in files.items():
            observed = changed_files(base, packaged, name)
            if observed != expected:
                raise ValueError(f'Unexpected changes in {name}: {sorted(observed ^ expected)}')
        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = hashlib.sha256(output).hexdigest()
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'changed_partitions': sorted(changed),
            'changed_files': {name: sorted(paths) for name, paths in files.items()},
            'permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'], 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
