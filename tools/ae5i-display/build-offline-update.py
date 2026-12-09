#!/usr/bin/env python3
"""Build WS.2.13 with the AE5i offline OTA startup fixes from verified WS.2.12."""
import argparse
import hashlib
import importlib.util
import io
from pathlib import Path
import struct
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
STUDIO = PROJECT / 'tools/AE5i-Firmware-Studio/app'
DISPLAY_BUILD = PROJECT / 'tools/ae5i-display/build.py'
SOURCE_VERSION = b'WS.2.12'
VERSION = b'WS.2.13'
SOURCE_SHA256 = 'e042b1eb98f0d9b46d66d275bb47ba7205d90e54cb5a72b470908611662958d0'
P2P_SHA256 = '884cfab35a90f47a99c0f30885f49330953f249af4bd322c3f4a361ff9f7e0b5'
P2P_VERSION_COUNT = 15


def run(*command, umask=-1):
    subprocess.run([str(value) for value in command], check=True, umask=umask)


def load_display_builder():
    spec = importlib.util.spec_from_file_location('ae5i_display_builder', DISPLAY_BUILD)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    module.VERSION = VERSION
    return module


def patch_server(path, toolchain, scratch, display_builder):
    data = path.read_bytes()
    if hashlib.sha256(data).hexdigest() != P2P_SHA256:
        raise ValueError('cfmoto_P2p_server does not match the WS.2.12 baseline')

    builder = display_builder.Builder(toolchain.resolve(), scratch)
    builder.elf(path, ['offline-update.S'], {
        'listener_thread': 0x26170,
        'socket_connection': 0x11dff,
        'pthread_create_plt': 0x119f8,
        'wait_for_peer': 0x13884,
    }, [
        (0x1386a, '002b0ada', 'start_ota_listener'),
        (0x13970, 'fef742e8', 'create_ota_listener_once', True),
    ])

    patched = bytearray(path.read_bytes())
    display_builder.patch(patched, 0x37b4, bytes.fromhex('d7f8b800'), bytes.fromhex('07f15c00'))
    display_builder.patch(patched, 0x37c0, bytes.fromhex('d7f8b810'), bytes.fromhex('07f15c01'))
    path.write_bytes(patched)
    if patched[0x37b4:0x37b8] != bytes.fromhex('07f15c00'):
        raise ValueError('The sprintf destination does not point to the reusable 24-byte stack slot')
    if patched[0x37c0:0x37c4] != bytes.fromhex('07f15c01'):
        raise ValueError('The OTA device-name copy does not use the formatted stack buffer')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--llvm-bin', required=True, type=Path)
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    parser.add_argument('--studio', type=Path, default=STUDIO)
    args = parser.parse_args()
    if args.output.exists() or args.output.suffix.lower() != '.bin':
        parser.error('Output must be a new .BIN file')

    source_data = args.source.read_bytes()
    if source_data[0x40:0x80].rstrip(b'\0') != SOURCE_VERSION:
        parser.error('Only WS.2.12 can be used as the source image')
    source_sha = hashlib.sha256(source_data).hexdigest()
    if source_sha != SOURCE_SHA256:
        parser.error('Source image SHA-256 does not match the WS.2.12 baseline')

    sys.path[:0] = [str(RUNTIME / 'python'), str(args.studio.resolve())]
    from firmware import Firmware, atomic_bytes, digest, write_json
    from dissect.squashfs import SquashFS

    normalized = bytearray(source_data)
    normalized[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized)
    if not base.verify(deep=True)['ok']:
        parser.error('Source firmware verification failed')

    display_builder = load_display_builder()
    with tempfile.TemporaryDirectory(prefix='ae5i-offline-update-') as directory:
        scratch = Path(directory)
        original = base.payload('spsdk.')
        squashfs_source = scratch / 'spsdk.squashfs'
        squashfs_source.write_bytes(original)
        tree = scratch / 'spsdk'
        run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress',
            '-no-xattrs', '-d', tree, squashfs_source, umask=0)

        sdkinfo = tree / 'sdkinfo.rc'
        sdk_bytes = sdkinfo.read_bytes()
        sdk_tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOURCE_VERSION
        if sdk_bytes.count(sdk_tag) != 1:
            raise ValueError('sdkinfo.rc does not match the WS.2.12 baseline')
        sdkinfo.write_bytes(sdk_bytes.replace(sdk_tag,
                                              b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + VERSION))

        server = tree / 'bin/cfmoto_P2p_server'
        server_bytes = server.read_bytes()
        server_tag = b'AE5I ' + SOURCE_VERSION
        if server_bytes.count(server_tag) != P2P_VERSION_COUNT:
            raise ValueError('P2P version receipts do not match the WS.2.12 baseline')
        patch_server(server, args.llvm_bin, scratch, display_builder)
        server_bytes = server.read_bytes()
        if server_bytes.count(server_tag) != P2P_VERSION_COUNT:
            raise ValueError('P2P version receipts changed while applying the offline OTA patch')
        server.write_bytes(server_bytes.replace(server_tag, b'AE5I ' + VERSION))

        timestamp, = struct.unpack_from('<I', original, 8)
        updated_squashfs = scratch / 'spsdk.updated'
        run(args.squashfs_bin / 'mksquashfs', tree, updated_squashfs, '-comp', 'lzo',
            '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '32768',
            '-no-exports', '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments',
            '-nopad', '-mkfs-time', timestamp, '-processors', '4', '-no-progress', '-exit-on-error')

        metadata = base.payload('version_info')
        metadata_tag = b'CustomerVersion="' + SOURCE_VERSION + b'"'
        if metadata.count(metadata_tag) != 1:
            raise ValueError('version_info does not match the WS.2.12 baseline')
        updated_metadata = metadata.replace(metadata_tag, b'CustomerVersion="' + VERSION + b'"')
        metadata_path = scratch / 'version_info'
        metadata_path.write_bytes(updated_metadata)

        replacements = {
            'spsdk.': {'path': str(updated_squashfs),
                       'sha256': digest(updated_squashfs.read_bytes(), 'sha256')},
            'version_info': {'path': str(metadata_path),
                             'sha256': digest(updated_metadata, 'sha256')},
        }
        built = scratch / 'candidate.BIN'
        build_report = base.build(replacements, built)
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
        if not packaged.verify(deep=True)['ok']:
            raise ValueError('Packaged firmware verification failed')
        packaged_server = SquashFS(io.BytesIO(packaged.payload('spsdk.'))).get(
            'bin/cfmoto_P2p_server').open().read()
        if packaged_server[0x37b4:0x37b8] != bytes.fromhex('07f15c00'):
            raise ValueError('The packaged P2P service is missing the sprintf buffer fix')
        if packaged_server[0x37c0:0x37c4] != bytes.fromhex('07f15c01'):
            raise ValueError('The packaged P2P service is missing the string-copy fix')
        if packaged_server.count(b'AE5I ' + VERSION) != P2P_VERSION_COUNT:
            raise ValueError('Packaged P2P version receipts are inconsistent')

        output_sha = hashlib.sha256(args.output.read_bytes()).hexdigest()
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': output_sha,
            'source': str(args.source.resolve()), 'source_sha256': source_sha,
            'changed_partitions': sorted(changed),
            'permissions_match_source': build_report['permissions_match_source'],
            'verification': build_report['verification'], 'vehicle_tested': False,
            'offline_ota_fixes': {
                'sprintf_buffer': 'Reuses the released 24-byte stack string slot for a 13-byte ZEEHO MAC name.',
                'listener_port': 10086,
                'listener_start': 'Starts before waiting for P2P event 8; the existing P2P connect path remains available.',
                'duplicate_listener': 'Reuses the early listener thread after a later P2P connection.',
                'vehicle_tested': False,
            },
        })
        if hashlib.sha256(args.output.read_bytes()).hexdigest() != output_sha:
            raise ValueError('Output hash mismatch on readback')
        print(f'{args.output}  SHA-256 {output_sha}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
