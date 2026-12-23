#!/usr/bin/env python3
"""Build WS.3.04 by replacing only the WS.3.03 settings library."""
import argparse
import json
from pathlib import Path
import struct
import tempfile

from build import Builder, HERE
from firmware import atomic_bytes, write_json
from harukaze_ws import SETTINGS, get, projection, sha
from ae5 import verified

VERSION = b'WS.3.04'
BASE = '701bfa35cf1284cadf4094f64030c8f3c10d43a9c16b69eeefa0c7ebc46803dd'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--toolchain', type=Path, required=True, help='ARM GCC 12 and squashfs-tools bin directory')
    parser.add_argument('--qt-headers', type=Path, required=True)
    parser.add_argument('--filesystems', type=Path, required=True, help='Extracted SW15 filesystems')
    args = parser.parse_args()
    report = Path(str(args.output) + '.report.json')
    if args.output.name != f'GEMINI_PACK_{VERSION.decode()}.BIN' or args.output.exists() or report.exists():
        parser.error('Expected new WS.3.04 output and report')
    base = verified(args.source)
    meta = json.loads(Path(str(args.source) + '.report.json').read_text())
    if sha(base.data) != BASE or meta['sha256'] != BASE or meta['version'] != 'WS.3.03':
        parser.error('Expected WS.3.03 and matching report')
    with tempfile.TemporaryDirectory() as tmp:
        work = Path(tmp)
        builder = Builder(args.toolchain, work, args.toolchain / 'arm-linux-gnueabihf-g++-12', args.qt_headers)
        sdk = args.filesystems / 'spsdk'
        library = work / 'libae5settings.so'
        builder.settings_menu(HERE / 'settings-menu.cpp', library, sdk / 'qt/lib', sdk / 'lib',
                              args.filesystems / 'rootfs/lib', version=VERSION)
        menu = projection['check_arm'](library, 3)
        if b'READY AE5I ' + VERSION not in menu or '魔改版本：'.encode() + VERSION not in menu:
            raise ValueError('Settings version mismatch')
        part = 'spsdk.'
        packed = projection['pack'](base, work, part, args.toolchain,
                                    lambda tree: (tree / SETTINGS[1:]).write_bytes(menu))
        candidate = work / args.output.name
        result = base.build({part: dict(path=str(packed), sha256=sha(packed.read_bytes()))},
                            candidate, expected_sha=BASE)
        built = verified(candidate)
        if (not result['permissions_match_source'] or
                {p for p in base.by_name if base.payload(p) != built.payload(p)} != {part} or
                projection['changed_files'](base, built, part) != {SETTINGS} or get(built, part, SETTINGS) != menu):
            raise ValueError('Unexpected menu image changes')
        data = built.payload(part)
        used, = struct.unpack_from('<Q', data, 40)
        meta['harukaze']['partitions'][part] = dict(sha256=sha(data), used=used, free=len(data)-used, slot=len(data))
        meta.update(source_sha256=BASE, source_version=meta['version'], version=VERSION.decode(),
                    changed_partitions=[part], changed_files={part: [SETTINGS]}, settings_sha256=sha(menu),
                    sha256=sha(built.data), verification=built.verify(deep=True), vehicle_tested=False)
        atomic_bytes(args.output, built.data)
        write_json(report, meta)


if __name__ == '__main__':
    main()
