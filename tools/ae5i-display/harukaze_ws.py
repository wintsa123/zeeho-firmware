#!/usr/bin/env python3
"""Integrate HaruKaze 0.9.0 with the archived WS.2.91 image."""
import argparse
import base64
import io
import json
from pathlib import Path
import re
import runpy
import struct
import subprocess
import sys
import tarfile
import tempfile

from dissect.squashfs import SquashFS
from build import Builder, DASH, HERE, run
from firmware import Firmware, atomic_bytes, digest, read_source, unexpected_permission_changes, write_json

sys.path.insert(0, str(HERE.parent))
from ae5 import check_versions, verified

HK = HERE / 'harukaze'
VERSION = 'WS.2.93'
BASE = '94fa7b75bfcef2f7cf9a8f314055a05f095cc2913cad279710f67c0cdc50711a'
DONOR = '584471d2d8117031baa88e5481701af09868956d751a7d9bb40702e8806e971a'
DASH_SHA = 'f8ee6b460ccd87f889da8fe07420365cb257107e2e329133a861ea696cbecfc5'
RUNTIME = ('libharukaze.so', 'hk-install', 'hkd')
ICONS = tuple(f'/res/AE4i/tabbar_harukaze_{state}.png' for state in ('nor', 'sel'))
ADDED = {'/res': 0o40755, '/res/AE4i': 0o40755, '/harukaze': 0o40755,
         **dict.fromkeys(ICONS, 0o100644), '/harukaze/bootstrap.sh': 0o100755,
         '/harukaze/owner.pub': 0o100644, '/harukaze/payload.tar.xz': 0o100644}
SETTINGS = '/lib/libae5settings.so'
CHANGES = {'spsdk.': [SETTINGS], 'spapp.': sorted(
    ['/' + DASH, '/appinfo.rc'] + [p for p, mode in ADDED.items() if mode & 0o100000])}
projection = runpy.run_path(str(HERE / 'build-projection.py'))


def sha(data):
    return digest(data, 'sha256')


def get(fw, partition, name):
    return SquashFS(io.BytesIO(fw.payload(partition))).get(name).open().read()


def appinfo(data):
    return projection['substitute'](data, b'on app_laterc\n',
                                    b'on app_laterc\n    start harukaze_boot\n').rstrip(b'\n') + (
        b'\n\nservice harukaze_boot /bin/sh /application/harukaze/bootstrap.sh\n    disabled\n    oneshot\n')


def public_key(path):
    fields = path.read_bytes().split()
    if len(fields) < 2 or fields[0] != b'ssh-ed25519':
        raise ValueError('Expected an OpenSSH Ed25519 public key')
    wire = base64.b64decode(fields[1], validate=True)
    if wire[:-32] != struct.pack('>I', 11) + b'ssh-ed25519' + struct.pack('>I', 32) or not any(wire[-32:]):
        raise ValueError('Invalid Ed25519 public key')
    return wire[-32:].hex().encode() + b'\n'


def rebuild_dashboard(tree, builder, stock, donor):
    path = tree / DASH
    ws = path.read_bytes()
    bars = runpy.run_path(str(HERE / 'build-mirror.py'))['patch_theme_bars']

    def rebuild(data):
        path.write_bytes(data)
        builder.dashboard(tree)
        builder.speed_displays(tree, dash_only=True)
        bars(path)

    rebuild(stock)
    if path.read_bytes() != ws:
        raise ValueError('Cannot reproduce the WS.2.91 dashboard with this toolchain')
    # Only toolbar, Menu, SystemUpgrade, F24/F25 code and operator slots, never donor vehicle logic.
    data = bytearray(stock)
    for offset, length in ((0x64, 8), (0xaec50, 12), (0xb5f18, 12), (0xb916e, 12), (0xba030, 2),
                           (0x107c90, 12), (0x14f6b4, 44), (0x14fa04, 2),
                           (0x2106000, 0xad4), (0x210f454, 40)):
        data[offset:offset + length] = donor[offset:offset + length]
    rebuild(data)
    if sha(path.read_bytes()) != DASH_SHA:
        raise ValueError('Unexpected relocated dashboard')


def check_elf(path):
    data = path.read_bytes()
    plugin = path.name == RUNTIME[0]
    projection['check_arm'](path, 3 if plugin else 2)
    flags, = struct.unpack_from('<I', data, 36)
    info = subprocess.check_output(['readelf', '-W', '-l', '-V', '--dyn-syms', path],
                                   text=True, env={'LC_ALL': 'C', 'PATH': '/usr/bin:/bin'})
    versions = re.findall(r'GLIBC_([0-9.]+)', info)
    maximum = max(tuple(map(int, v.split('.'))) for v in versions)
    interp = re.findall(r'Requesting program interpreter: ([^\]]+)', info)
    if flags != 0x5000400 or maximum > (2, 16) or interp != ([] if plugin else ['/lib/ld-linux-armhf.so.3']):
        raise ValueError(f'Incompatible ABI for {path.name}')
    if plugin:
        exports = re.findall(r'GLOBAL +DEFAULT +\d+ +(harukaze_\w+)', info)
        if not set(re.findall(r'\b(harukaze_\w+)\(', (HK / 'include/harukaze_plugin.h').read_text())) <= set(exports):
            raise ValueError('Missing HaruKaze widget or key callbacks')
    if path.name == 'hk-install' and b'0.9.0\0' not in data:
        raise ValueError('Unexpected shell version')
    return dict(sha256=sha(data), glibc_max='.'.join(map(str, maximum)), interpreter=interp, abi='ARM EABI5 hard-float')


def check_image(base, built, version=VERSION):
    check_versions(built)
    if sha(base.data) != BASE or not built.verify(deep=True)['ok']:
        raise ValueError('Invalid baseline or output')
    changed = {p for p in built.by_name if built.payload(p) != base.payload(p)}
    if changed != CHANGES.keys():
        raise ValueError(f'Unexpected partition delta {changed}')
    partitions = {}
    for name in CHANGES:
        data = built.payload(name)
        used, = struct.unpack_from('<Q', data, 40)
        slot = base.by_name[name]['length']
        files = projection['changed_files'](base, built, name)
        if not 0 < used < slot or len(data) != slot or any(data[used:]) or sorted(files) != CHANGES[name]:
            raise ValueError(f'Invalid {name} layout or delta: {used}/{slot} {files}')
        if unexpected_permission_changes(base.inventory(name), built.inventory(name),
                                         ADDED if name == 'spapp.' else ()):
            raise ValueError(f'Unexpected permissions in {name}')
        partitions[name] = dict(sha256=sha(data), used=used, free=slot-used, slot=slot)
    app = SquashFS(io.BytesIO(built.payload('spapp.')))
    def read(path):
        return app.get(path).open().read()
    if (sha(read(DASH)) != DASH_SHA or read('/appinfo.rc') != appinfo(get(base, 'spapp.', 'appinfo.rc'))
            or read('/harukaze/bootstrap.sh') != (HK / 'tools/bootstrap.sh').read_bytes()
            or any(read(icon) != (HK / 'art' / Path(icon).name).read_bytes() for icon in ICONS)
            or get(built, 'spsdk.', SETTINGS) != updated_settings(get(base, 'spsdk.', SETTINGS), version)):
        raise ValueError('Unexpected dashboard, startup, icons or WS settings')
    key = read('/harukaze/owner.pub')
    if not re.fullmatch(b'[0-9a-f]{64}\n', key) or not int(key, 16):
        raise ValueError('Invalid HaruLink public key')
    payload = read('/harukaze/payload.tar.xz')
    with tempfile.TemporaryDirectory() as tmp, tarfile.open(fileobj=io.BytesIO(payload), mode='r:xz') as tar:
        if tar.getnames() != list(RUNTIME):
            raise ValueError('Unexpected payload contents')
        files = {}
        for item in tar.getmembers():
            if not item.isfile() or item.mode != (0o644 if item.name == RUNTIME[0] else 0o755):
                raise ValueError('Unexpected runtime permissions')
            path = Path(tmp) / item.name
            path.write_bytes(tar.extractfile(item).read())
            files[item.name] = check_elf(path)
    return dict(version='0.9.0', port=10088, protocol='HKTP/1', files=files, partitions=partitions,
                dashboard_sha256=DASH_SHA, donor_sha256=DONOR, payload_sha256=sha(payload), public_key_sha256=sha(key))


def updated_settings(data, version=VERSION):
    return projection['substitute'](data, b'WS.2.91', version.encode(), 2)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    for name in ('stock', 'donor', 'public-key', 'toolchain', 'qt-headers', 'crt'):
        parser.add_argument('--' + name, required=True, type=Path)
    args = parser.parse_args()
    report = Path(str(args.output) + '.report.json')
    if args.output.name != f'GEMINI_PACK_{VERSION}.BIN' or args.output.exists() or report.exists():
        parser.error('Provide a new GEMINI_PACK_WS.2.93.BIN and report path')
    key = public_key(args.public_key)
    base = verified(args.source)
    meta = json.loads(Path(str(args.source) + '.report.json').read_text())
    if sha(base.data) != BASE or meta['sha256'] != BASE or meta['version'] != 'WS.2.91':
        parser.error('Expected WS.2.91 and its matching report')
    stock = get(verified(args.stock, stock=True), 'spapp.', DASH)
    upstream = read_source(args.donor)
    if sha(upstream.data) != DONOR or not upstream.verify(deep=True)['ok']:
        parser.error('Expected HaruKaze v1.1-AE5-7 AE5I donor')
    donor = get(upstream, 'spapp.', DASH)
    tools = args.toolchain.resolve()
    with tempfile.TemporaryDirectory(prefix='ws293-') as directory:
        work = Path(directory)
        out = work / 'out'
        root = work / 'rootfs'
        (work / 'root.sq').write_bytes(base.payload('rootfs.'))
        run(tools / 'unsquashfs', '-processors', '2', '-no-progress', '-d', root, work / 'root.sq')

        def edit_sdk(tree):
            path = tree / SETTINGS[1:]
            path.write_bytes(updated_settings(path.read_bytes()))
            run('bash', HK / 'tools/build.sh', tools, args.qt_headers.resolve(), tree, root, out, args.crt.resolve())

        def edit_app(tree):
            rebuild_dashboard(tree, Builder(tools, work, None, None), stock, donor)
            rc = tree / 'appinfo.rc'
            rc.write_bytes(appinfo(rc.read_bytes()))
            for path in ('res', 'res/AE4i', 'harukaze'):
                (tree / path).mkdir()
            for icon in ICONS:
                (tree / icon[1:]).write_bytes((HK / 'art' / Path(icon).name).read_bytes())
            target = tree / 'harukaze'
            (target / 'owner.pub').write_bytes(key)
            (target / 'bootstrap.sh').write_bytes((HK / 'tools/bootstrap.sh').read_bytes())
            with tarfile.open(target / 'payload.tar.xz', 'w:xz', format=tarfile.USTAR_FORMAT) as tar:
                for name in RUNTIME:
                    data = (out / name).read_bytes()
                    item = tarfile.TarInfo(name)
                    item.mode = 0o644 if name == RUNTIME[0] else 0o755
                    item.size = len(data)
                    tar.addfile(item, io.BytesIO(data))
            for name, mode in ADDED.items():
                (tree / name[1:]).chmod(mode & 0o777)

        replacements = {}
        for name, edit in [('spsdk.', edit_sdk), ('spapp.', edit_app)]:
            image = projection['pack'](base, work, name, tools, edit)
            replacements[name] = dict(path=str(image), sha256=sha(image.read_bytes()))
        candidate = work / 'candidate.BIN'
        base.build(replacements, candidate, expected_sha=BASE, allowed_added_files={'spapp.': ADDED})
        built = Firmware(candidate.read_bytes())
        hk = check_image(base, built)
        if hk['public_key_sha256'] != sha(key):
            raise ValueError('Public key mismatch')
        meta.update(source_version=meta['version'], source_sha256=BASE, version=VERSION, sha256=sha(built.data),
                    changed_partitions=sorted(CHANGES), changed_files=CHANGES, harukaze=hk,
                    verification=built.verify(deep=True), vehicle_tested=False)
        atomic_bytes(args.output, built.data)
        write_json(report, meta)
        print(args.output, meta['sha256'], hk['partitions'])


if __name__ == '__main__':
    main()
