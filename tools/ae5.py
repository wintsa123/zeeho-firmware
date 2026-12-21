# SPDX-License-Identifier: AGPL-3.0-or-later
"""AE5i SW.1.01.15 离线固件构建。"""
import argparse
import hashlib
import io
import os
from pathlib import Path
import stat
import struct
import subprocess
import sys
import tempfile

from dissect.squashfs import SquashFS
sys.path.insert(0, str(Path(__file__).resolve().parent / 'ae5i-display'))
from firmware import Firmware, atomic_bytes, digest, write_json

ROOT = Path(__file__).resolve().parents[1]
BUILD = ROOT / 'build'
VERSION = 'SW.1.01.15'
STOCK = 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1'
SIZE = 128094208
NAME = f'GEMINI_PACK_{VERSION}.BIN'
PARTS = ('rootfs.', 'spsdk.', 'spapp.')
MODULE = '/bin/ae5-info'


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def check_versions(fw):
    version = VERSION.encode()
    metadata = fw.payload('version_info').rstrip(b'\0').splitlines()
    if fw.data[0x40:0x80] != version.ljust(64, b'\0') or b'CustomerPcode="AE5I"' not in metadata:
        raise ValueError('固件包头或车型不匹配')
    if [line for line in metadata if line.startswith(b'CustomerVersion=')] != [b'CustomerVersion="' + version + b'"']:
        raise ValueError('version_info 软件版本不匹配')
    sdk = SquashFS(io.BytesIO(fw.payload('spsdk.')))
    config = sdk.get('/sdkinfo.rc').open().read()
    versions = [line.split()[2:] for line in config.splitlines()
                if line.split()[:2] == [b'export', b'SP_CONFIG_MODEL_CUSTOMER_VERSION']]
    models = [line.split()[2:] for line in config.splitlines()
              if line.split()[:2] == [b'export', b'SP_CONFIG_MODEL_GEMINI_PROJECT_CODE']]
    if models != [[b'AE5I']]:
        raise ValueError('sdkinfo.rc 车型不匹配')
    if versions != [[version]]:
        raise ValueError('sdkinfo.rc 软件版本不匹配')
    return config


def verified(path, stock=False):
    if path.stat().st_size != SIZE:
        raise ValueError(f'镜像长度应为 {SIZE} 字节')
    data = path.read_bytes()
    checksum = digest(data, 'sha256')
    if stock and checksum != STOCK:
        raise ValueError('原厂包 SHA-256 不匹配')
    fw = Firmware(data)
    check_versions(fw)
    result = fw.verify(deep=True)
    if not result['ok']:
        raise ValueError('校验失败，' + '、'.join(c['name'] for c in result['checks'] if c['status'] == 'FAIL'))
    print(f'{path.name} · {VERSION} · {len(fw.parts)} 个分区 · {len(fw.blocks)} 个分块 · SHA-256 {checksum}')
    for warning in result['warnings']:
        print(warning)
    return fw


def original(work):
    path = Path(os.environ.get('AE5_STOCK_BIN', BUILD / NAME))
    if 'AE5_STOCK_BIN' in os.environ or path.exists():
        return verified(path, stock=True)
    source = work / NAME
    for url in (f'https://zeeho-firmware.pages.dev/download/{NAME}',
                f'https://github.com/wintsa123/zeeho-firmware/releases/download/instrument-firmware-baselines/{NAME}'):
        try:
            subprocess.run(['curl', '--proto', '=https', '-fsSL', '--connect-timeout', '15',
                            '--max-time', '600', '--max-filesize', str(SIZE), '-o', source, url], check=True)
            fw = verified(source, stock=True)
        except (subprocess.CalledProcessError, ValueError) as error:
            print(error, file=sys.stderr)
            continue
        atomic_bytes(path, fw.data)
        return fw
    raise ValueError('无法获取已核验的原厂包，可用 AE5_STOCK_BIN 指定本地 BIN')


def extract(fw, part, tree, work):
    source = work / (part + 'squashfs')
    source.write_bytes(fw.payload(part))
    subprocess.run(['unsquashfs', '-no-progress', '-processors', '4', '-no-xattrs',
                    '-d', tree, source], check=True, umask=0, stdout=subprocess.DEVNULL)


def compile_module(tree):
    target = tree / MODULE[1:]
    stamp = target.parent.stat().st_mtime_ns
    subprocess.run(['arm-linux-gnueabihf-gcc-12', f'--sysroot={BUILD / "toolchain"}',
                    '-march=armv7-a', '-mfpu=vfpv3-d16', '-mfloat-abi=hard',
                    '-Wall', '-Wextra', '-Werror', '-Os', '-static', '-s',
                    ROOT / 'tools/ae5-info.c', '-o', target], check=True)
    target.chmod(0o755)
    for path in (target, target.parent):
        os.utime(path, ns=(stamp, stamp))
    return target


def file_hashes(fw, part):
    return {entry['path']: entry['sha256'] for entry in fw.inventory(part, deep=True)['entries']
            if entry['type'] == stat.S_IFREG}


def changes(fw, part, tree, allow_module):
    if tree.is_symlink() or not tree.is_dir():
        raise ValueError(f'缺少解包目录 {tree}')
    entries = {item['path']: item for item in fw.inventory(part, deep=True)['entries']}
    changed = {}
    for path in (tree, *tree.rglob('*')):
        name = '/' + path.relative_to(tree).as_posix() if path != tree else '/'
        original_entry = entries.pop(name, None)
        mode = path.lstat().st_mode
        if original_entry is None:
            if not (allow_module and name == MODULE and mode == stat.S_IFREG | 0o755):
                raise ValueError(f'不允许新增 {path}')
        elif stat.S_IFMT(mode) != original_entry['type'] or (stat.S_ISLNK(mode) and os.readlink(path) != original_entry['link']):
            raise ValueError(f'类型或链接发生变化 {path}')
        if stat.S_ISREG(mode):
            checksum = sha(path)
            if original_entry is None or checksum != original_entry['sha256']:
                changed[name] = checksum
    if entries:
        raise ValueError(f'不允许删除 {part} 中的 {next(iter(entries))}')
    return changed


def repack(fw, trees, work, module=None):
    replacements, expected = {}, {}
    for part, tree in trees.items():
        changed = changes(fw, part, tree, module is not None)
        if not changed:
            continue
        if module is None:
            # NAS mounts can flatten permissions. Preserve links and modes from the stock tree.
            clean = work / part.rstrip('.')
            extract(fw, part, clean, work)
            for path in changed:
                source = tree / path[1:]
                target = clean / path[1:]
                target.write_bytes(source.read_bytes())
            tree = clean
        expected[part] = changed
        image = work / (part + 'new')
        stamp, block = struct.unpack_from('<II', fw.payload(part), 8)
        if part == 'spsdk.':
            block = 65536
        subprocess.run(['mksquashfs', tree, image, '-comp', 'lzo', '-Xalgorithm', 'lzo1x_999',
                        '-Xcompression-level', '9', '-b', str(block), '-no-exports', '-all-root',
                        '-no-xattrs', '-noappend', '-always-use-fragments', '-nopad', '-mkfs-time',
                        str(stamp), '-processors', '4', '-no-progress', '-exit-on-error'],
                       check=True, stdout=subprocess.DEVNULL)
        replacements[part] = {'path': str(image), 'sha256': sha(image)}

    if module and expected != {'spsdk.': {MODULE: sha(module)}}:
        raise ValueError('示例构建只能新增 ae5-info')
    name = 'GEMINI_PACK_AE5I_DEMO.BIN' if module else 'GEMINI_PACK_AE5I_REPACK.BIN'
    candidate = work / name
    result = fw.build(replacements, candidate, expected_sha=STOCK,
                      allowed_added_files={'spsdk.': [MODULE]} if module else {})
    built = Firmware(candidate.read_bytes())
    config = check_versions(built)
    actual = {p for p in fw.by_name if fw.payload(p) != built.payload(p)}
    if actual != set(expected) or (not actual and built.data != fw.data):
        raise ValueError('输出分区与预期不符')
    for part in actual:
        if file_hashes(built, part) != file_hashes(fw, part) | expected[part]:
            raise ValueError(f'输出文件内容与预期不符 {part}')
    if module:
        (work / 'sdkinfo.rc').write_bytes(config)
        output = subprocess.check_output(['qemu-arm', module, work / 'sdkinfo.rc'], timeout=10, text=True)
        if sorted(output.splitlines()) != ['model=AE5I', 'software=' + VERSION]:
            raise ValueError('QEMU 版本信息检查失败')
        print('QEMU ARM 校验通过', output.strip().replace('\n', ' · '))

    result.update(output=name, instrument_software_version=VERSION, changed_files=expected)
    dest = BUILD / name
    atomic_bytes(dest, built.data)
    if sha(dest) != result['output_sha256']:
        raise ValueError('输出回读摘要不匹配')
    write_json(str(dest) + '.report.json', result)
    atomic_bytes(str(dest) + '.sha256', f"{result['output_sha256']}  {name}\n".encode())
    print(f"已生成 {dest}\nSHA-256 {result['output_sha256']}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest='action')
    commands.add_parser('build', help='编译并打包 ae5-info（默认）')
    commands.add_parser('verify', help='独立校验完整 BIN').add_argument('image', type=Path)
    commands.add_parser('unpack', help='解包原厂镜像到空目录').add_argument('directory', type=Path)
    commands.add_parser('repack', help='重打包已解出的文件系统').add_argument('directory', type=Path)
    args = parser.parse_args()
    if args.action == 'verify':
        verified(args.image)
        return
    with tempfile.TemporaryDirectory(prefix='ae5-') as tmp:
        work = Path(tmp)
        fw = original(work)
        if args.action in ('unpack', 'repack'):
            trees = {p: args.directory / p.rstrip('.') for p in PARTS}
            if args.action == 'unpack':
                if args.directory.exists() and any(args.directory.iterdir()):
                    raise ValueError('解包目标必须为空目录')
                fw.export(args.directory / 'partitions')
                for part, tree in trees.items():
                    extract(fw, part, tree, work)
                print('解包完成', args.directory)
            else:
                for i, part in enumerate(fw.parts):
                    raw = args.directory / 'partitions' / f"{i:02d}_{part['name']}.bin"
                    if sha(raw) != part['sha256']:
                        raise ValueError(f'原始分区有变化，请在文件系统目录修改 {raw}')
                repack(fw, trees, work)
        else:
            tree = work / 'spsdk'
            extract(fw, 'spsdk.', tree, work)
            module = compile_module(tree)
            repack(fw, {'spsdk.': tree}, work, module)
            atomic_bytes(BUILD / 'ae5-info', module.read_bytes())
            (BUILD / 'ae5-info').chmod(0o755)


if __name__ == '__main__':
    try:
        main()
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        sys.exit(f'构建或校验失败，{error}')
