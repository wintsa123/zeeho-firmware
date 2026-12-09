#!/usr/bin/env python3
"""Build the WS.2.21 projection bench image as a delta from WS.2.13."""
import argparse
import hashlib
from pathlib import Path
import struct
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
BASELINE = 'ab0a39d59ab775179500ced8f8f8e503c1677e67c9e27253a563e10862b06f01'
OLD = b'WS.2.13'
NEW = b'WS.2.21'
NEW_LIBRARY = '/lib/libae5projection.so'
ELF_ARM = bytes.fromhex('7f454c46010101')


def substitute(data, old, new, count=1):
    if data.count(old) != count:
        raise ValueError(f'Unexpected baseline content for {old!r}')
    return data.replace(old, new)


def check_arm(path, kind):
    data = path.read_bytes()
    if data[:7] != ELF_ARM or struct.unpack_from('<HH', data, 16) != (kind, 40):
        raise ValueError(f'Expected an ARM ELF at {path}')
    return data


def run(*command):
    subprocess.run([str(value) for value in command], check=True, umask=0)


def pack(base, scratch, name, bin_dir, edit):
    data = base.payload(name)
    image = scratch / f'{name}squashfs'
    image.write_bytes(data)
    tree = scratch / name.rstrip('.')
    run(bin_dir / 'unsquashfs', '-processors', '2', '-no-progress', '-no-xattrs', '-d', tree, image)
    edit(tree)
    timestamp, block = struct.unpack_from('<II', data, 8)
    if name == 'spsdk.':
        # The existing slot is too small for the new ARM code at a 32 KiB block size.
        block = max(block, 65536)
    compression, = struct.unpack_from('<H', data, 20)
    if compression == 3:
        method = ['-comp', 'lzo', '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9']
    elif compression == 4:
        method = ['-comp', 'xz']
    elif compression == 1:
        method = ['-comp', 'gzip']
    else:
        raise ValueError(f'Unexpected SquashFS compression for {name}: {compression}')
    output = scratch / f'{name}updated'
    run(bin_dir / 'mksquashfs', tree, output, *method, '-b', block, '-no-exports', '-all-root',
        '-no-xattrs', '-noappend', '-always-use-fragments', '-nopad', '-mkfs-time', timestamp,
        '-processors', '4', '-no-progress', '-exit-on-error')
    return output


def changed_files(base, candidate, name):
    before, after = ({item['path']: item['sha256'] for item in image.inventory(name, deep=True)['entries']
                      if item['type'] == 0o100000} for image in (base, candidate))
    return {path for path in before.keys() | after.keys() if before.get(path) != after.get(path)}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--server', required=True, type=Path)
    parser.add_argument('--menu', required=True, type=Path)
    parser.add_argument('--squashfs-bin', default=RUNTIME / 'debian/usr/bin', type=Path)
    args = parser.parse_args()
    report_path = args.output.with_suffix('.BIN.report.json')
    if args.output.suffix != '.BIN' or args.output.exists() or report_path.exists():
        parser.error('Output must be a new .BIN with no existing report')

    source = args.source.read_bytes()
    if hashlib.sha256(source).hexdigest() != BASELINE or source[0x40:0x80].rstrip(b'\0') != OLD:
        parser.error('Source does not match the verified WS.2.13 image')
    server, menu = check_arm(args.server, 2), check_arm(args.menu, 3)

    sys.path[:0] = [str(RUNTIME / 'python'), str(PROJECT / 'tools/AE5i-Firmware-Studio/app')]
    from firmware import Firmware, atomic_bytes, digest, write_json

    normalized = bytearray(source)
    normalized[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized)
    if not base.verify(deep=True)['ok']:
        raise ValueError('WS.2.13 firmware verification failed')

    def edit_rootfs(tree):
        init = tree / 'init.rc'
        data = substitute(init.read_bytes(), b'    start readbtchip\n',
                          b'    start readbtchip\n    start carlifeserver\n')
        launcher = b'service Launcher /application/bin/Launcher\n    console\n'
        init.write_bytes(substitute(data, launcher, launcher +
                                    b'    setenv LD_PRELOAD /usr/local/lib/libae5projection.so\n'))

    def edit_spsdk(tree):
        (tree / 'bin/carlife_server').write_bytes(server)
        lib = tree / NEW_LIBRARY.lstrip('/')
        lib.write_bytes(menu)
        lib.chmod(0o755)
        sdkinfo = tree / 'sdkinfo.rc'
        tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION '
        sdkinfo.write_bytes(substitute(sdkinfo.read_bytes(), tag + OLD, tag + NEW))
        p2p = tree / 'bin/cfmoto_P2p_server'
        before = p2p.read_bytes()
        for offset, expected in ((0x37b4, '07f15c00'), (0x37c0, '07f15c01')):
            if before[offset:offset + 4].hex() != expected:
                raise ValueError(f'WS.2.13 offline OTA patch missing at {offset:#x}')
        p2p.write_bytes(substitute(before, b'AE5I ' + OLD, b'AE5I ' + NEW, 15))

    with tempfile.TemporaryDirectory(prefix='ae5-projection-') as name:
        scratch = Path(name)
        version = scratch / 'version_info'
        version.write_bytes(substitute(base.payload('version_info'),
                                       b'CustomerVersion="' + OLD + b'"', b'CustomerVersion="' + NEW + b'"'))
        inputs = {'rootfs.': pack(base, scratch, 'rootfs.', args.squashfs_bin, edit_rootfs),
                  'spsdk.': pack(base, scratch, 'spsdk.', args.squashfs_bin, edit_spsdk),
                  'version_info': version}
        replacements = {name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                        for name, path in inputs.items()}
        candidate = scratch / 'candidate.BIN'
        report = base.build(replacements, candidate, allowed_added_files={'spsdk.': [NEW_LIBRARY]})
        output = bytearray(candidate.read_bytes())
        packaged = Firmware(output)
        changed = {name for name in packaged.by_name if packaged.payload(name) != base.payload(name)}
        if changed != set(inputs) or not packaged.verify(deep=True)['ok']:
            raise ValueError(f'Unexpected changed partitions or invalid image: {sorted(changed)}')
        files = {'rootfs.': {'/init.rc'},
                 'spsdk.': {'/bin/carlife_server', '/bin/cfmoto_P2p_server', '/sdkinfo.rc', NEW_LIBRARY}}
        for name, expected in files.items():
            observed = changed_files(base, packaged, name)
            if observed != expected:
                raise ValueError(f'Unexpected changes in {name}: {sorted(observed ^ expected)}')
        output[0x40:0x80] = NEW.ljust(64, b'\0')
        sha256 = digest(output, 'sha256')
        atomic_bytes(args.output, output)
        write_json(report_path, {
            'model': 'AE5I', 'version': NEW.decode(), 'sha256': sha256,
            'source': str(args.source.resolve()), 'source_sha256': BASELINE,
            'changed_partitions': sorted(changed),
            'changed_files': {name: sorted(paths) for name, paths in files.items()},
            'permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'],
            'carlife_server_sha256': digest(server, 'sha256'),
            'projection_menu_sha256': digest(menu, 'sha256'),
            'carplay_receiver_included': False, 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha256}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
