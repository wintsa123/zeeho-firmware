#!/usr/bin/env python3
"""Build a WS.2.14 CarLife transport candidate from the exact WS.2.13 image."""
import argparse
import hashlib
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

PROJECT = Path(__file__).resolve().parents[2]
RUNTIME = PROJECT / '.runtime'
STUDIO = PROJECT / 'tools/AE5i-Firmware-Studio/app'
SOURCE_VERSION = b'WS.2.13'
VERSION = b'WS.2.14'
SOURCE_SHA256 = 'ab0a39d59ab775179500ced8f8f8e503c1677e67c9e27253a563e10862b06f01'
CARLIFE_SOURCE_SHA256 = '9162b3805564e0ff48226103e925fd4bf6c438820037a64b08e88b4e264ddebf'
CARLIFE_SERVER_SHA256 = 'c2756f828f62576668b38aff7a4c852bf95c0e1f216f8d82d913bd7caa60bb32'
P2P_SERVER_SHA256 = 'b16910890c910a21597d1f73176e174d873707cbeb580005b4b420c74a8d7a0a'
P2P_VERSION_COUNT = 15
OTA_PATCHES = {
    0x37b4: bytes.fromhex('07f15c00'),
    0x37c0: bytes.fromhex('07f15c01'),
}
CHANGED_FILES = {
    '/bin/carlife_server',
    '/bin/cfmoto_P2p_server',
    '/sdkinfo.rc',
}


def run(*command, umask=-1):
    subprocess.run([str(value) for value in command], check=True, umask=umask)


def compare_spsdk_files(source, packaged):
    before = source.inventory('spsdk.', deep=True)
    after = packaged.inventory('spsdk.', deep=True)
    old_files = {item['path']: item['sha256'] for item in before['entries']
                 if item['type'] == 0o100000}
    new_files = {item['path']: item['sha256'] for item in after['entries']
                 if item['type'] == 0o100000}
    if old_files.keys() != new_files.keys():
        raise ValueError('WS.2.13 spsdk file list changed')
    if not CHANGED_FILES <= old_files.keys():
        raise ValueError('Expected CarLife and OTA files are missing from WS.2.13')
    changed = {path for path in old_files if old_files[path] != new_files[path]}
    if changed != CHANGED_FILES:
        raise ValueError(f'Unexpected spsdk file changes: {sorted(changed ^ CHANGED_FILES)}')
    return len(old_files) - len(CHANGED_FILES)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--server-binary', type=Path, required=True)
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    args = parser.parse_args()
    report_path = Path(str(args.output) + '.report.json')
    if (args.output.exists() or report_path.exists()
            or args.output.suffix.lower() != '.bin'):
        parser.error('Output and report must be new files, and output must use .BIN')

    source_data = args.source.read_bytes()
    if source_data[0x40:0x80].rstrip(b'\0') != SOURCE_VERSION:
        parser.error('Only WS.2.13 can be used as the source image')
    source_sha = hashlib.sha256(source_data).hexdigest()
    if source_sha != SOURCE_SHA256:
        parser.error('Source image SHA-256 does not match the verified WS.2.13 image')

    server_source = PROJECT / 'tools/ae5i-display/carlife-server.c'
    server_source_sha = hashlib.sha256(server_source.read_bytes()).hexdigest()
    if server_source_sha != CARLIFE_SOURCE_SHA256:
        parser.error('CarLife C source changed after the pinned QEMU-tested build')
    server_binary = args.server_binary.read_bytes()
    if hashlib.sha256(server_binary).hexdigest() != CARLIFE_SERVER_SHA256:
        parser.error('CarLife executable does not match the pinned QEMU-tested build')

    sys.path[:0] = [str(RUNTIME / 'python'), str(STUDIO)]
    from firmware import Firmware, atomic_bytes, digest, write_json

    normalized = bytearray(source_data)
    normalized[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized)
    if not base.verify(deep=True)['ok']:
        parser.error('Source firmware verification failed')

    with tempfile.TemporaryDirectory(prefix='ae5i-carlife-ws214-') as directory:
        scratch = Path(directory)
        original = base.payload('spsdk.')
        squashfs_source = scratch / 'spsdk.squashfs'
        squashfs_source.write_bytes(original)
        tree = scratch / 'spsdk'
        run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress',
            '-no-xattrs', '-d', tree, squashfs_source, umask=0)

        server = tree / 'bin/carlife_server'
        if hashlib.sha256(server.read_bytes()).hexdigest() != '3b595bbdabdaaef981a224b202e6c1f3634314876ac0e189304062cf87459558':
            raise ValueError('WS.2.13 CarLife executable does not match the verified baseline')
        if server.stat().st_mode & 0o111 == 0:
            raise ValueError('WS.2.13 CarLife service is not executable')
        server.write_bytes(server_binary)

        p2p_server = tree / 'bin/cfmoto_P2p_server'
        p2p_bytes = p2p_server.read_bytes()
        if hashlib.sha256(p2p_bytes).hexdigest() != P2P_SERVER_SHA256:
            raise ValueError('WS.2.13 P2P service does not match the verified OTA baseline')
        old_tag = b'AE5I ' + SOURCE_VERSION
        if p2p_bytes.count(old_tag) != P2P_VERSION_COUNT:
            raise ValueError('WS.2.13 P2P version receipts are inconsistent')
        for offset, expected in OTA_PATCHES.items():
            if p2p_bytes[offset:offset + len(expected)] != expected:
                raise ValueError(f'WS.2.13 offline OTA patch is missing at 0x{offset:x}')
        updated_p2p = p2p_bytes.replace(old_tag, b'AE5I ' + VERSION)
        if updated_p2p.replace(b'AE5I ' + VERSION, old_tag) != p2p_bytes:
            raise ValueError('P2P version update changed bytes outside its version receipts')
        p2p_server.write_bytes(updated_p2p)

        sdkinfo = tree / 'sdkinfo.rc'
        sdk_bytes = sdkinfo.read_bytes()
        sdk_tag = b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + SOURCE_VERSION
        if sdk_bytes.count(sdk_tag) != 1:
            raise ValueError('sdkinfo.rc does not match the WS.2.13 baseline')
        sdkinfo.write_bytes(sdk_bytes.replace(
            sdk_tag, b'SP_CONFIG_MODEL_CUSTOMER_VERSION ' + VERSION))

        timestamp, = struct.unpack_from('<I', original, 8)
        updated_squashfs = scratch / 'spsdk.updated'
        run(args.squashfs_bin / 'mksquashfs', tree, updated_squashfs, '-comp', 'lzo',
            '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '32768',
            '-no-exports', '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments',
            '-nopad', '-mkfs-time', timestamp, '-processors', '4', '-no-progress', '-exit-on-error')

        metadata = base.payload('version_info')
        metadata_tag = b'CustomerVersion="' + SOURCE_VERSION + b'"'
        if metadata.count(metadata_tag) != 1:
            raise ValueError('version_info does not match the WS.2.13 baseline')
        updated_metadata = metadata.replace(
            metadata_tag, b'CustomerVersion="' + VERSION + b'"')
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
        changed = {name for name in checked.by_name
                   if checked.payload(name) != base.payload(name)}
        if changed != set(replacements):
            raise ValueError(f'Unexpected changed partitions: {sorted(changed)}')
        output[0x40:0x80] = VERSION.ljust(64, b'\0')
        atomic_bytes(args.output, output)

        normalized_output = bytearray(output)
        normalized_output[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
        packaged = Firmware(normalized_output)
        if not packaged.verify(deep=True)['ok']:
            raise ValueError('Packaged firmware verification failed')
        preserved_file_count = compare_spsdk_files(base, packaged)
        packaged_server = next((entry for entry in packaged.inventory(
            'spsdk.', deep=True)['entries'] if entry['path'] == '/bin/carlife_server'), None)
        if (packaged_server is None or packaged_server['mode'] != '0o100755'
                or packaged_server.get('sha256') != CARLIFE_SERVER_SHA256):
            raise ValueError('Packaged CarLife service is missing, non-executable, or changed')

        output_sha = hashlib.sha256(args.output.read_bytes()).hexdigest()
        write_json(report_path, {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': output_sha,
            'source': str(args.source.resolve()), 'source_sha256': source_sha,
            'changed_partitions': sorted(changed),
            'permissions_match_source': build_report['permissions_match_source'],
            'verification': build_report['verification'], 'vehicle_tested': False,
            'preserved_spsdk_files': preserved_file_count,
            'carlife_transport': {
                'discovery_udp': 7999,
                'discovery_direction': 'head-unit-broadcast-to-phone',
                'tcp_direction': 'phone-connects-to-head-unit',
                'tcp_ports': [7240, 8240, 9240, 9241, 9242, 9340],
                'initial_cmd_frame': '000400000001800108011000',
                'server_sha256': CARLIFE_SERVER_SHA256,
                'post_version_handlers': False,
                'menu_entry_added': False,
                'automatic_screen_switch': False,
            },
            'offline_ota_fixes': {
                'source_version': SOURCE_VERSION.decode(),
                'p2p_server_sha256': P2P_SERVER_SHA256,
                'sprintf_buffer_patch': OTA_PATCHES[0x37b4].hex(),
                'device_name_copy_patch': OTA_PATCHES[0x37c0].hex(),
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
