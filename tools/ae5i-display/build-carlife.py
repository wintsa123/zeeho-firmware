#!/usr/bin/env python3
"""Build a WS.2.12 CarLife head-unit transport update from verified WS.2.11."""
import argparse
import hashlib
from pathlib import Path
import struct
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
STUDIO = PROJECT / 'tools/AE5i-Firmware-Studio/app'
SOURCE_VERSION = b'WS.2.11'
VERSION = b'WS.2.12'
SOURCE_SHA256 = '211420e181fbfce25446bf36606cb7e2b7f70dc65c83c9e76f697073d4107130'
SERVER_VERSION_COUNT = 15


def run(*command, umask=-1):
    subprocess.run([str(value) for value in command], check=True, umask=umask)


def compile_server(toolchain, scratch):
    common = [
        '--target=armv7a-linux-gnueabihf', '-march=armv7-a', '-mfpu=vfpv3-d16',
        '-mfloat-abi=hard', '-Os', '-ffreestanding', '-fno-builtin', '-fno-stack-protector',
        '-fno-unwind-tables', '-fno-asynchronous-unwind-tables',
    ]
    sources = (
        ('carlife-server-start.S', 'start.o'),
        ('carlife-server.c', 'server.o'),
    )
    objects = []
    for source, output in sources:
        object_path = scratch / output
        run(toolchain / 'clang', *common, '-c', Path(__file__).resolve().parent / source,
            '-o', object_path)
        objects.append(object_path)
    binary = scratch / 'carlife_server'
    run(toolchain / 'ld.lld', '-m', 'armelf_linux_eabi', '-static', '-e', '_start',
        '-o', binary, *objects)
    image = binary.read_bytes()
    if image[:7] != b'\x7fELF\x01\x01\x01' or struct.unpack_from('<H', image, 18)[0] != 40:
        raise ValueError('CarLife service did not build as a 32-bit ARM executable')
    return binary


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--llvm-bin', type=Path, required=True)
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    args = parser.parse_args()
    if args.output.exists() or args.output.suffix.lower() != '.bin':
        parser.error('Output must be a new .BIN file')

    source_data = args.source.read_bytes()
    if source_data[0x40:0x80].rstrip(b'\0') != SOURCE_VERSION:
        parser.error('Only WS.2.11 can be used as the source image')
    source_sha = hashlib.sha256(source_data).hexdigest()
    if source_sha != SOURCE_SHA256:
        parser.error('Source image SHA-256 does not match the WS.2.11 baseline')

    sys.path[:0] = [str(RUNTIME / 'python'), str(STUDIO)]
    from firmware import Firmware, atomic_bytes, digest, write_json

    normalized = bytearray(source_data)
    normalized[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized)
    with tempfile.TemporaryDirectory(prefix='ae5i-carlife-') as directory:
        scratch = Path(directory)
        original = base.payload('spsdk.')
        squashfs_source = scratch / 'spsdk.squashfs'
        squashfs_source.write_bytes(original)
        tree = scratch / 'spsdk'
        run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress',
            '-no-xattrs', '-d', tree, squashfs_source, umask=0)

        server = tree / 'bin/carlife_server'
        if server.exists():
            raise ValueError('The source image already contains bin/carlife_server')
        binary = compile_server(args.llvm_bin.resolve(), scratch)
        server.write_bytes(binary.read_bytes())
        server.chmod(0o755)

        sdkinfo = tree / 'sdkinfo.rc'
        sdk_bytes = sdkinfo.read_bytes()
        sdk_tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOURCE_VERSION
        if sdk_bytes.count(sdk_tag) != 1:
            raise ValueError('sdkinfo.rc does not match the WS.2.11 baseline')
        sdkinfo.write_bytes(sdk_bytes.replace(sdk_tag, b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + VERSION))

        p2p_server = tree / 'bin/cfmoto_P2p_server'
        p2p_bytes = p2p_server.read_bytes()
        p2p_tag = b'AE5I ' + SOURCE_VERSION
        if p2p_bytes.count(p2p_tag) != SERVER_VERSION_COUNT:
            raise ValueError('P2P version receipts do not match the WS.2.11 baseline')
        p2p_server.write_bytes(p2p_bytes.replace(p2p_tag, b'AE5I ' + VERSION))

        timestamp, = struct.unpack_from('<I', original, 8)
        updated_squashfs = scratch / 'spsdk.updated'
        run(args.squashfs_bin / 'mksquashfs', tree, updated_squashfs, '-comp', 'lzo',
            '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '32768',
            '-no-exports', '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments',
            '-nopad', '-mkfs-time', timestamp, '-processors', '4', '-no-progress', '-exit-on-error')

        original_metadata = base.payload('version_info')
        old_metadata_tag = b'CustomerVersion="' + SOURCE_VERSION + b'"'
        if original_metadata.count(old_metadata_tag) != 1:
            raise ValueError('version_info does not match the WS.2.11 baseline')
        updated_metadata = original_metadata.replace(old_metadata_tag,
                                                     b'CustomerVersion="' + VERSION + b'"')
        metadata_path = scratch / 'version_info'
        metadata_path.write_bytes(updated_metadata)

        replacements = {}
        for name, path in (('spsdk.', updated_squashfs), ('version_info', metadata_path)):
            replacements[name] = {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
        built = scratch / 'candidate.BIN'
        build_report = base.build(replacements, built,
                                  allowed_added_files={'spsdk.': ['/bin/carlife_server']})
        output = bytearray(built.read_bytes())
        checked = Firmware(output)
        if not checked.verify(deep=True)['ok']:
            raise ValueError('Firmware package verification failed')
        changed = {name for name in checked.by_name if checked.payload(name) != base.payload(name)}
        if changed != set(replacements):
            raise ValueError(f'Unexpected changed partitions: {sorted(changed)}')
        output[0x40:0x80] = VERSION.ljust(64, b'\0')
        atomic_bytes(args.output, output)

        normalized_output = bytearray(output)
        normalized_output[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
        packaged = Firmware(normalized_output)
        server_entry = next((entry for entry in packaged.inventory('spsdk.', deep=True)['entries']
                             if entry['path'] == '/bin/carlife_server'), None)
        if (server_entry is None or int(server_entry['mode'], 8) & 0o111 == 0
                or server_entry.get('sha256') != digest(binary.read_bytes(), 'sha256')):
            raise ValueError('Packaged CarLife service is not executable')
        sha = hashlib.sha256(args.output.read_bytes()).hexdigest()
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'source': str(args.source.resolve()), 'source_sha256': source_sha,
            'changed_partitions': sorted(changed),
            'permissions_match_source': build_report['permissions_match_source'],
            'verification': build_report['verification'], 'vehicle_tested': False,
            'carlife_transport': {
                'discovery_udp': 7999,
                'discovery_direction': 'head-unit-broadcast-to-phone',
                'tcp_direction': 'phone-connects-to-head-unit',
                'tcp_ports': [7240, 8240, 9240, 9241, 9242, 9340],
                'initial_cmd_frame': '000400000001800108011000',
                'server_sha256': digest(binary.read_bytes(), 'sha256'),
                'post_version_handlers': False,
            },
        })
        if hashlib.sha256(args.output.read_bytes()).hexdigest() != sha:
            raise ValueError('Output hash mismatch on readback')
        print(f'{args.output}  SHA-256 {sha}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
