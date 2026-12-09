#!/usr/bin/env python3
"""Build a cap-only AE5i test image by editing the original ELF binaries."""
import argparse
import hashlib
import io
from pathlib import Path
import stat
import subprocess
import sys
import tempfile

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
from build import BASE_HASH, Builder, squash_settings

ORIGINAL_VERSION = b'SW.1.01.15'
TEST_VERSION = b'test.1.2'


def run(*command, umask=-1):
    subprocess.run([str(arg) for arg in command], check=True, umask=umask)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--studio', required=True, type=Path)
    parser.add_argument('--llvm-bin', required=True, type=Path)
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    args = parser.parse_args()
    if args.output.exists() or args.output.suffix.lower() != '.bin':
        parser.error('Output must be a new .BIN file')

    sys.path.insert(0, str(args.studio.resolve()))
    from firmware import Firmware, digest, read_source, write_json
    from dissect.squashfs import SquashFS

    base = read_source(args.source)
    if hashlib.sha256(base.data).hexdigest() != BASE_HASH:
        parser.error('Unsupported base image SHA-256')
    if not base.verify(deep=True)['ok']:
        parser.error('Base image failed Firmware Studio verification')

    with tempfile.TemporaryDirectory(prefix='ae5i-speed-cap-test-') as directory:
        temp = Path(directory)
        builder = Builder(args.llvm_bin.resolve(), temp)
        source = temp / 'spapp-stock'
        source.write_bytes(base.payload('spapp.'))
        tree = temp / 'spapp'
        run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress', '-no-xattrs', '-d', tree, source, umask=0)

        builder.elf(tree / 'lib/module/default/libmcucommodule.so', ['mcucommodule.S'], {
            'original_rx_continue': 0x36cf2,
            'original_getter_continue': 0x315aa,
            'original_compare': 0x89b28,
        }, [(0x36cee, 'b14b7b44', 'store_wheel_sample'),
            (0x315a4, '70b501f10c04', 'read_vehicle_info')], writable=True)
        builder.elf(tree / 'lib/activity/default/libdashclustoractivity.so', ['speed-display.S'], {
            'mcu_instance_plt': 0x94284,
            'mcu_info_plt': 0x97bc0,
            'use_display_units': 0xe7773,
            'use_stock_conversion': 0xe775b,
        }, [], display_jump=True)

        rebuilt = temp / 'spapp-test'
        run(args.squashfs_bin / 'mksquashfs', tree, rebuilt, '-comp', 'lzo', '-Xalgorithm', 'lzo1x_999',
            '-Xcompression-level', '9', '-b', '32768', '-no-exports', '-all-root', '-no-xattrs', '-noappend',
            '-always-use-fragments', '-nopad', '-mkfs-time', squash_settings(source), '-processors', '4',
            '-no-progress', '-exit-on-error')

        original_info = base.payload('version_info').rstrip(b'\0')
        if original_info.count(b'CustomerVersion="' + ORIGINAL_VERSION + b'"') != 1:
            raise ValueError('Unexpected original version_info')
        version_info = temp / 'version_info'
        version_info.write_bytes(original_info.replace(
            b'CustomerVersion="' + ORIGINAL_VERSION + b'"',
            b'CustomerVersion="' + TEST_VERSION + b'"'))
        report = base.build({
            'spapp.': {'path': str(rebuilt), 'sha256': digest(rebuilt.read_bytes(), 'sha256')},
            'version_info': {'path': str(version_info), 'sha256': digest(version_info.read_bytes(), 'sha256')},
        }, args.output, expected_sha=BASE_HASH)
        image = bytearray(args.output.read_bytes())
        if image[0x40:0x80].rstrip(b'\0') != ORIGINAL_VERSION:
            raise ValueError('Unexpected original firmware header version')
        image[0x40:0x80] = TEST_VERSION.ljust(64, b'\0')
        validation_image = bytearray(image)
        validation_image[0x40:0x80] = ORIGINAL_VERSION.ljust(64, b'\0')
        checked = Firmware(validation_image)
        if checked.payload('version_info').count(b'CustomerVersion="' + TEST_VERSION + b'"') != 1:
            raise ValueError('Test version header and metadata do not match')
        if not checked.verify(deep=True)['ok']:
            raise ValueError('Test image failed firmware verification')
        from firmware import atomic_bytes
        atomic_bytes(args.output, image)
        old_fs = SquashFS(io.BytesIO(base.payload('spapp.')))
        new_fs = SquashFS(io.BytesIO(checked.payload('spapp.')))
        expected = {
            '/lib/module/default/libmcucommodule.so',
            '/lib/activity/default/libdashclustoractivity.so',
        }
        changed_files = {row['path'] for row in base.inventory('spapp.')['entries']
                         if row['type'] == stat.S_IFREG
                         and old_fs.get(row['path']).open().read() != new_fs.get(row['path']).open().read()}
        changed_parts = {name for name in checked.by_name if checked.payload(name) != base.payload(name)}
        if changed_files != expected or changed_parts != {'spapp.', 'version_info'}:
            raise ValueError(f'Unexpected result: files={changed_files}, partitions={changed_parts}')
        sha = digest(image, 'sha256')
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I',
            'test_version': TEST_VERSION.decode(),
            'firmware_version': TEST_VERSION.decode(),
            'source_sha256': BASE_HASH,
            'sha256': sha,
            'changed_partitions': sorted(changed_parts),
            'changed_files': sorted(changed_files),
            'firmware_studio_verification': report['verification'],
            'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha}')


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
