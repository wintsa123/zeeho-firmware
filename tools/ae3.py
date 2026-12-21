# SPDX-License-Identifier: AGPL-3.0-or-later
"""AE3 Pro T507 SW.1.03.91 离线构建。"""
import argparse
import hashlib
import io
import json
import os
from pathlib import Path
import stat
import struct
import subprocess
import sys
import tempfile
import zipfile
import zlib

from dissect.squashfs import SquashFS
from vendor.filesystem import atomic_bytes, digest, squash_inventory, unexpected_permission_changes, write_json

ROOT = Path(__file__).resolve().parents[1]
BUILD = ROOT / 'build'
VERSION = 'SW.1.03.91'
NAME = f'AE3_{VERSION}_DASH.zip'
STOCK = '3c05ecea53cd522cb61bb9c02751e46d6a39fecf378059fe02388ad68a3313df'
SIZE = 106783094
MANIFEST = 'mmi_upgrade_files.txt'
SOC = 't507_cfmoto_5inch_rawnand_ubi-recovery-ubi.swu'
MODULES = {'4G': 'firmware.bin', 'BLE': 'ble.img', 'BLE2': 'ble2.img', 'MCU': 'mcu.s19', 'SOC': SOC}
PARTS = ('rootfs', 'app', 'ui-resource')
CPIO = ('sw-description', 'kernel', *PARTS, 'cpio_item_md5', 'TRAILER!!!')
MODULE = '/bin/ae3-info'
CONFIG = '/etc/build_fingerprint.txt'


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def cpio(data):
    entries = {}
    pos = 0
    for name in CPIO:
        header = data[pos:pos + 110]
        if len(header) != 110 or header[:6] != b'070702':
            raise ValueError(f'CPIO 头无效 {name}')
        size = int(header[54:62], 16)
        n = int(header[94:102], 16)
        start = (pos + 110 + n + 3) & ~3
        end = start + size
        if data[pos + 110:pos + 110 + n] != name.encode() + b'\0' or end > len(data):
            raise ValueError(f'CPIO 名称或边界有误 {name}')
        if sum(memoryview(data)[start:end]) & 0xffffffff != int(header[102:110], 16):
            raise ValueError(f'CPIO 校验和不匹配 {name}')
        entries[name] = (pos, start, end)
        pos = (end + 3) & ~3
    if size or (pos + 511) & ~511 != len(data) or any(data[pos:]):
        raise ValueError('CPIO 末尾无效')
    return entries


def checksums(parts):
    return ''.join(f'{digest(parts[name])}  {name}\n' for name in CPIO[:-2]).encode()


def read_package(path):
    if path.stat().st_size != SIZE:
        raise ValueError('DASH.zip 长度不匹配')
    with zipfile.ZipFile(path) as archive:
        files = archive.infolist()
        if [f.filename for f in files] != [MANIFEST, *MODULES.values()] or any(
                f.compress_type != zipfile.ZIP_STORED or f.file_size != f.compress_size for f in files
        ) or sum(f.file_size for f in files) > SIZE or files[0].file_size > 16384:
            raise ValueError('DASH.zip 文件清单或压缩格式不匹配')
        payload = {f.filename: archive.read(f) for f in files}
    manifest = json.loads(payload[MANIFEST])
    if manifest['version'] != VERSION or [x['module'] for x in manifest['files']] != list(MODULES):
        raise ValueError('固件版本或模块清单不匹配')
    for item in manifest['files']:
        name = MODULES[item['module']]
        content = payload[name]
        if (item['fileName'] != name or item['fileSize'] != len(content) or item['version'] != 2609111832
                or item['crc32'] != f'{zlib.crc32(content):08X}' or item['md5'] != digest(content)):
            raise ValueError(f'模块校验失败 {name}')
    data = payload[SOC]
    positions = cpio(data)
    parts = {k: data[a:b] for k, (_, a, b) in positions.items() if k != 'TRAILER!!!'}
    if checksums(parts) != parts['cpio_item_md5']:
        raise ValueError('SWU 内部 MD5 清单不匹配')
    inventories = {k: squash_inventory(parts[k], k, deep=True) for k in PARTS}
    config = SquashFS(io.BytesIO(parts['app'])).get(CONFIG).open().read()
    if [v for v in config.splitlines() if v.startswith(b'MMI_VCDM_VERSION=')] != [f'MMI_VCDM_VERSION={VERSION}'.encode()]:
        raise ValueError('build_fingerprint.txt 版本不匹配')
    print(f'{path.name} · {VERSION} · 5 个模块 · 3 个 SquashFS · SHA-256 {sha(path)}')
    return payload, parts, inventories


def original(work):
    path = Path(os.environ.get('AE3_STOCK_ZIP', BUILD / NAME))
    if 'AE3_STOCK_ZIP' in os.environ or path.exists():
        if sha(path) != STOCK:
            raise ValueError('AE3 Pro 原厂包 SHA-256 不匹配')
        return path
    source = work / NAME
    for url in (f'https://zeeho-firmware.pages.dev/download/{NAME}',
                f'https://github.com/wintsa123/zeeho-firmware/releases/download/ae3-sw-1.03.91/{NAME}'):
        run = subprocess.run(['curl', '--proto', '=https', '-fsSL', '--connect-timeout', '15',
                              '--max-time', '600', '--max-filesize', str(SIZE), '-o', source, url])
        if run.returncode == 0 and sha(source) == STOCK:
            atomic_bytes(path, source.read_bytes())
            return path
    raise ValueError('无法获取已核验的原厂包，可用 AE3_STOCK_ZIP 指定本地 ZIP')


def extract(parts, name, tree, work):
    image = work / (name + '.sqfs')
    image.write_bytes(parts[name])
    subprocess.run(['unsquashfs', '-no-progress', '-processors', '4', '-d', tree, image],
                   check=True, umask=0, stdout=subprocess.DEVNULL)


def compile_module(work):
    target = work / 'app' / MODULE[1:]
    stamp = target.parent.stat().st_mtime_ns
    libs = work / 'rootfs/lib'
    # T507 uses glibc 2.25. Debian's default libc would require a newer runtime.
    subprocess.run(['aarch64-linux-gnu-gcc-12', f'--sysroot={BUILD / "toolchain"}',
                    '-Wall', '-Wextra', '-Werror', '-Os', '-march=armv8-a', '-s', '-nodefaultlibs',
                    ROOT / 'tools/ae3-info.c', libs / 'libc.so.6', libs / 'ld-linux-aarch64.so.1',
                    '-lgcc', '-o', target], check=True)
    target.chmod(0o755)
    for path in (target, target.parent):
        os.utime(path, ns=(stamp, stamp))
    return target


def apply_changes(inventory, tree, clean):
    if tree.is_symlink() or not tree.is_dir():
        raise ValueError(f'缺少解包目录 {tree}')
    entries = {item['path']: item for item in inventory['entries'] if item['path'] != '/'}
    changes = {}
    for path in tree.rglob('*'):
        name = '/' + path.relative_to(tree).as_posix()
        entry = entries.pop(name, None)
        mode = path.lstat().st_mode
        if not entry or stat.S_IFMT(mode) != entry['type']:
            raise ValueError(f'不允许新增或更改文件类型 {path}')
        if stat.S_ISLNK(mode) and os.readlink(path) != entry['link']:
            raise ValueError(f'链接发生变化 {path}')
        if stat.S_ISREG(mode) and sha(path) != entry['sha256']:
            if path.stat().st_size > 256 * 1024 * 1024:
                raise ValueError(f'文件过大 {path}')
            changes[name] = sha(path)
            (clean / name[1:]).write_bytes(path.read_bytes())
    if entries:
        raise ValueError(f'不允许删除 {next(iter(entries))}')
    return changes


def rebuild(parts, part, work):
    original_image = parts[part]
    stamp, block = struct.unpack_from('<II', original_image, 8)
    image = work / (part + '.new')
    subprocess.run(['mksquashfs', work / part, image, '-comp', 'gzip', '-Xcompression-level', '9',
                    '-b', str(block), '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments',
                    '-nopad', '-mkfs-time', str(stamp), '-processors', '4', '-no-progress', '-exit-on-error'],
                   check=True, stdout=subprocess.DEVNULL)
    if image.stat().st_size > len(original_image):
        raise ValueError(f'{part} 超过原厂分区槽位 {len(original_image)} 字节')
    parts[part] = image.read_bytes().ljust(len(original_image), b'\0')


def write_package(source, payload, parts, changed, candidate):
    data = bytearray(payload[SOC])
    positions = cpio(data)
    parts['cpio_item_md5'] = checksums(parts)
    for name in [*changed, 'cpio_item_md5']:
        pos, start, end = positions[name]
        content = parts[name]
        if len(content) != end - start:
            raise ValueError(f'分区大小变化 {name}')
        data[start:end] = content
        data[pos + 102:pos + 110] = f'{sum(content) & 0xffffffff:08X}'.encode()
    payload[SOC] = data
    manifest = json.loads(payload[MANIFEST])
    manifest['files'][-1].update(crc32=f'{zlib.crc32(data):08X}', md5=digest(data))
    payload[MANIFEST] = json.dumps(manifest, indent=4).encode()
    with zipfile.ZipFile(source) as src, zipfile.ZipFile(candidate, 'w') as dest:
        for info in src.infolist():
            dest.writestr(info, payload[info.filename])


def repack(source, payload, parts, inventories, work, directory):
    demo = directory is None
    changed = {}
    if demo:
        for part in ('rootfs', 'app'):
            extract(parts, part, work / part, work)
        module = compile_module(work)
        changed['app'] = {MODULE: sha(module)}
    else:
        for name, content in {**payload, **parts}.items():
            if sha(directory / 'partitions' / name) != digest(content, 'sha256'):
                raise ValueError(f'原始分区有变化，请在文件系统目录修改 {name}')
        for part in PARTS:
            extract(parts, part, work / part, work)
            edits = apply_changes(inventories[part], directory / part, work / part)
            if edits:
                changed[part] = edits
    for part in changed:
        rebuild(parts, part, work)

    name = 'AE3PRO_DEMO_DASH.zip' if demo else 'AE3PRO_REPACK_DASH.zip'
    candidate = work / name
    if changed:
        write_package(source, payload, parts, changed, candidate)
    else:
        candidate.write_bytes(source.read_bytes())
    _, result, checked = read_package(candidate)
    if result != parts or (not changed and sha(candidate) != STOCK):
        raise ValueError('成品分区不符合预期')
    for part, edits in changed.items():
        before, after = inventories[part], checked[part]
        allowed = [MODULE] if demo else []
        if unexpected_permission_changes(before, after, allowed):
            raise ValueError(f'权限或链接不匹配 {part}')
        old, new = ({e['path']: e['sha256'] for e in inv['entries'] if 'sha256' in e}
                    for inv in (before, after))
        if new != old | edits:
            raise ValueError(f'成品文件内容不匹配 {part}')
    if demo:
        output = subprocess.check_output(['qemu-aarch64', '-L', work / 'rootfs', module,
                                          work / 'app' / CONFIG[1:]], text=True, timeout=10)
        if sorted(output.splitlines()) != ['app=SW.1.00.10', 'software=' + VERSION]:
            raise ValueError('QEMU 版本信息检查失败')
        print('QEMU AArch64 通过', output.strip().replace('\n', ' · '))
        atomic_bytes(BUILD / 'ae3-info', module.read_bytes())
        (BUILD / 'ae3-info').chmod(0o755)
    checksum = sha(candidate)
    dest = BUILD / name
    atomic_bytes(dest, candidate.read_bytes())
    if sha(dest) != checksum:
        raise ValueError('输出回读摘要不匹配')
    write_json(str(dest) + '.report.json', dict(model='AE3 Pro', instrument_software_version=VERSION,
               output=name, output_sha256=checksum, source_sha256=STOCK, changed_files=changed,
               permissions_match_source=True, verification={'ok': True, 'modules': len(MODULES),
               'filesystems': list(PARTS), 'cpio_crc': True, 'cpio_item_md5': True}))
    atomic_bytes(str(dest) + '.sha256', f'{checksum}  {name}\n'.encode())
    print('已生成', dest)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest='action')
    commands.add_parser('build', help='编译并打包 ae3-info（默认）')
    commands.add_parser('verify', help='校验完整 DASH.zip').add_argument('image', type=Path)
    commands.add_parser('unpack', help='解包原厂镜像到空目录').add_argument('directory', type=Path)
    commands.add_parser('repack', help='重打包已解出的文件系统').add_argument('directory', type=Path)
    args = parser.parse_args()
    if args.action == 'verify':
        read_package(args.image)
        return
    with tempfile.TemporaryDirectory(prefix='ae3-') as tmp:
        work = Path(tmp)
        source = original(work)
        payload, parts, inventories = read_package(source)
        if args.action == 'unpack':
            if args.directory.exists() and any(args.directory.iterdir()):
                raise ValueError('解包目标必须为空目录')
            for name, content in {**payload, **parts}.items():
                atomic_bytes(args.directory / 'partitions' / name, content)
            for part in PARTS:
                extract(parts, part, args.directory / part, work)
            print('解包完成', args.directory)
        else:
            repack(source, payload, parts, inventories, work, getattr(args, 'directory', None))


if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, KeyError, TypeError, zipfile.BadZipFile, subprocess.SubprocessError) as error:
        sys.exit(f'构建或校验失败，{error}')
