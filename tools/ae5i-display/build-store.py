#!/usr/bin/env python3
"""Update the WS.2.99 store while preserving its GD32 reverse interlocks."""
import argparse
import io
import json
from pathlib import Path
import struct
import tarfile
import tempfile

from firmware import Firmware, atomic_bytes, write_json
from harukaze_ws import RUNTIME, SETTINGS, check_elf, get, projection, sha
from ae5 import check_versions, verified

VERSION = b'WS.3.00'
BASE = 'f46574758adecc4234377b58817ff6188cc23b17632589882300c4052fdaf4a1'
PAYLOAD = '/harukaze/payload.tar.xz'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--runtime', required=True, type=Path)
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    args = parser.parse_args()
    report = Path(str(args.output) + '.report.json')
    if args.output.name != 'GEMINI_PACK_WS.3.00.BIN' or args.output.exists() or report.exists():
        parser.error('Expected new WS.3.00 output and report')
    base = verified(args.source)
    meta = json.loads(Path(str(args.source) + '.report.json').read_text())
    if sha(base.data) != BASE or meta['sha256'] != BASE or meta['version'] != 'WS.2.99':
        parser.error('Expected WS.2.99 and matching report')
    menu = projection['substitute'](get(base, 'spsdk.', SETTINGS), b'WS.2.99', VERSION, 2)
    if VERSION != b'WS.3.00' or menu.count(VERSION) != 2 or '应用商店'.encode('utf-16-le') not in menu:
        raise ValueError('Invalid store settings library')
    files = {name: check_elf(args.runtime / name) for name in RUNTIME}
    payload = io.BytesIO()
    with tarfile.open(fileobj=payload, mode='w:xz', format=tarfile.USTAR_FORMAT) as tar:
        for name in RUNTIME:
            data = (args.runtime / name).read_bytes()
            item = tarfile.TarInfo(name)
            item.mode = 0o644 if name == RUNTIME[0] else 0o755
            item.size = len(data)
            tar.addfile(item, io.BytesIO(data))
    art = Path(__file__).parent / 'harukaze/art'
    scenes = {f'/res/AE4i/store_scene{i}.jpg': (art / f'store_scene{i}.jpg').read_bytes() for i in range(4)}
    app = {PAYLOAD: payload.getvalue(), **scenes}
    changes = {'spapp.': app, 'spsdk.': {SETTINGS: menu}}
    with tempfile.TemporaryDirectory() as tmp:
        work = Path(tmp)
        replacements = {}
        for part, entries in changes.items():
            def edit(tree):
                for path, data in entries.items():
                    target = tree / path[1:]
                    target.write_bytes(data)
                    if path in scenes:
                        target.chmod(0o644)
            packed = projection['pack'](base, work, part, args.squashfs_bin, edit)
            replacements[part] = dict(path=str(packed), sha256=sha(packed.read_bytes()))
        candidate = work / 'candidate.BIN'
        result = base.build(replacements, candidate, expected_sha=BASE,
                            allowed_added_files={'spapp.': {name: 0o100644 for name in scenes}})
        built = Firmware(candidate.read_bytes())
        check_versions(built)
        verification = built.verify(deep=True)
        if not verification['ok'] or not result['permissions_match_source']:
            raise ValueError('Store image verification failed')
        if {p for p in built.by_name if built.payload(p) != base.payload(p)} != replacements.keys():
            raise ValueError('Unexpected partition changes')
        hk = meta['harukaze']
        for part, entries in changes.items():
            if projection['changed_files'](base, built, part) != entries.keys():
                raise ValueError(f'Unexpected file changes in {part}')
            if any(get(built, part, path) != data for path, data in entries.items()):
                raise ValueError(f'Invalid packed files in {part}')
            data = built.payload(part)
            used, = struct.unpack_from('<Q', data, 40)
            hk['partitions'][part] = dict(sha256=sha(data), used=used, free=len(data)-used, slot=len(data))
        hk.update(files=files, payload_sha256=sha(app[PAYLOAD]))
        meta.update(source_sha256=BASE, source_version=meta['version'], version=VERSION.decode(),
                    store_viewport=[1024, 600],
                    changed_partitions=sorted(replacements), changed_files={k: sorted(v) for k,v in changes.items()},
                    sha256=sha(built.data), verification=verification, vehicle_tested=False)
        atomic_bytes(args.output, built.data)
        write_json(report, meta)
        print(args.output, meta['sha256'])


if __name__ == '__main__':
    main()
