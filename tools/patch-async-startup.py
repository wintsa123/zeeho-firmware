#!/usr/bin/env python3
"""Build a versioned WS startup or projection update from its verified base."""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import subprocess
import sys
import tempfile

PROJECT = Path(__file__).resolve().parents[1]
RUNTIME = PROJECT / '.runtime'
sys.path[:0] = [str(RUNTIME / 'python'),
                str(PROJECT / 'tools' / 'AE5i-Firmware-Studio' / 'app')]
SOURCE_SHA256 = '12656927dbe16a03b1c936d448b123b7f0756169fb67545f13a5a5524eaf86e9'
SOURCE_VERSION = b'WS.2.04'
VERSION = b'WS.2.05'
CAST_SOURCE_SHA256 = 'a36433e0a62a13278f76627b8e20bdba765f18f640e6729cf3efaf68283b9b6b'

BLUETOOTH_SETUP = b'''# Bluetooth chip detection runs in its own init service.
if [ "$1" = bluetooth ]; then
    /bin/sh /usr/local/bin/read_bt_chip.sh
    setprop ctl.start bluetooth_server
    for attempt in 1 2 3 4 5 6 7 8 9 10; do
        usleep 1200000
        case "$(cat /media/flash/nvm/btlib.ini 2>/dev/null)" in
            /usr/local/lib/RG450) exec setprop ctl.start gocsdk_server ;;
            /usr/local/lib/BW2231) exit 0 ;;
        esac
    done
    exit 0
fi

'''


def run(*command, umask=-1):
    subprocess.run([str(arg) for arg in command], check=True, umask=umask)


def patch_rootfs(tree):
    init_rc = tree / 'init.rc'
    contents = init_rc.read_bytes()
    edits = (
        (b'    #start logserver\n', b'    start logserver\n'),
        (b'    start readbtchip\n    start vsserver\n    start asserver\n',
         b'    start vsserver\n    start asserver\n    start readbtchip\n'),
        (b'    setprop ro.start.Launcher 1\n', b'    setprop ro.sdkstep0.start 1\n'),
        (b'    #class_start step1_start\n',
         b'    #class_start step1_start\n    start asserver\n    start nwserver\n'
         b'    start startAp_p2pl\n    setprop ro.start.Launcher 1\n'),
        (b'/usr/local/bin/read_bt_chip.sh\n', b'/sbin/sys_setup.sh bluetooth\n'),
        (b'"init.svc.bluetooth_server;init.svc.asserver"', b'"init.svc.asserver"'),
        (b'"init.svc.bluetooth_server;init.svc.asserver;init.svc.vsserver"',
         b'"init.svc.asserver;init.svc.vsserver"'),
        (b'"init.svc.logserver;init.svc.asserver;init.svc.bluetooth_server;"',
         b'"init.svc.asserver"'),
    )
    for old, new in edits:
        if contents.count(old) != 1:
            raise ValueError(f'init.rc 中的启动项不符合 WS.2.04 基线：{old!r}')
        contents = contents.replace(old, new, 1)
    init_rc.write_bytes(contents)

    sys_setup = tree / 'sbin/sys_setup.sh'
    setup = sys_setup.read_bytes()
    wifi = tree / 'sbin/startup_wifiap_p2pl.sh'
    wifi_setup = wifi.read_bytes()
    shebang = b'#!/bin/sh\n'
    if not setup.startswith(shebang) or not wifi_setup.startswith(shebang):
        raise ValueError('启动脚本格式与 WS.2.04 基线不一致')
    sys_setup.write_bytes(shebang + BLUETOOTH_SETUP + setup[len(shebang):])
    # Keep the original networkmanager lead time inside the background P2P service.
    wifi.write_bytes(shebang + b'usleep 1200000\n' + wifi_setup[len(shebang):])


def patch_spapp(tree):
    library = tree / 'lib/libexesvc.so.1.0.0'
    data = bytearray(library.read_bytes())
    if hashlib.sha256(data).hexdigest() != '2ece33d830b46763221ba253a7e61a55c960bdb768555aead0330a4ad2ec641d':
        raise ValueError('Launcher 启动库指纹与 WS.2.04 基线不一致')
    # After pfc_server_start, restore the scratch pointers and jump to SDK_STEP1_START.
    # 0x421e7a12: add r5,sp,#76; mov r9,r4; b 0x421e7e20; nop
    data[0x7a12:0x7a1a] = bytes.fromhex('13ada14603e200bf')
    library.write_bytes(data)


def patch_cast(tree):
    patch_cast_library(tree / 'lib/module/libeasyconnectmodule.so',
                       'ea9a04b782eae5c3e1d608ba7ee7085e552e2c164c51c5b55d7f055d85ce9a2c',
                       (0x1a29e, '4ff40012', '4ff4c002'))  # mov.w r2, #0x600000


def patch_cast_library(library, sha256, *edits):
    data = bytearray(library.read_bytes())
    if hashlib.sha256(data).hexdigest() != sha256:
        raise ValueError(f'{library.name} 指纹与 WS.2.05 基线不一致')
    for offset, old, new in edits:
        before, after = bytes.fromhex(old), bytes.fromhex(new)
        end = offset + len(before)
        if data[offset:end] != before or len(before) != len(after):
            raise ValueError(f'{library.name} 指令与基线不一致：{offset:#x}')
        data[offset:end] = after
    library.write_bytes(data)


def patch_spsdk(tree, source_version, version):
    for name, prefix, count in (
        ('sdkinfo.rc', b'SP_CONFIG_MODEL_CUSTOMER_VERSION ', 1),
        ('bin/cfmoto_P2p_server', b'AE5I ', 14 if source_version == b'WS.2.07' else 7),
    ):
        path = tree / name
        data = path.read_bytes()
        if data.count(prefix + source_version) != count or len(version) != len(source_version):
            raise ValueError(f'{name} 的运行时版本与源包不一致')
        path.write_bytes(data.replace(prefix + source_version, prefix + version))
    if version == b'WS.2.06':
        # Framework omits the FPS field. Fill it in sendConfig, keeping the zeroed serial
        # from memset and preserving the stock extended-protocol decision.
        patch_cast_library(tree / 'lib/libECSDK.so',
                           'b0708b8d70f296d4d01a911f4962e1eea918114ea506d03a645ac43e19c6e6ee',
                           (0xea5b6, '6260', '3c20'),          # movs r0, #60
                           (0xea5be, 'c4e90321', 'c4e90301'))  # strd r0, r1, [r4, #12]


def sample_builder(toolchain, scratch, version):
    import importlib.util
    path = PROJECT / 'tools/ae5i-display/build.py'
    spec = importlib.util.spec_from_file_location('ae5i_display_builder', path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    module.VERSION = version
    defines = ['-DMETER_SAMPLE_CAPTURE']
    if version == b'WS.2.11':
        defines.append('-DMETER_BATTERY_SETTINGS')
    return module.Builder(toolchain, scratch, defines)


def patch_sample_mcu(tree, builder, battery):
    path = tree / 'lib/module/default/libmcucommodule.so'
    source_hash = ('2db120e83acc25c45194edaed43867421442bf0e87bc168f29c561988c395bae' if battery else
                   'a888a8315b5927923e4dc2eecc7bb30fc9b947ba1727275c9abc2891fedb6350')
    if hashlib.sha256(path.read_bytes()).hexdigest() != source_hash:
        raise ValueError('MCU 模块与源包基线不一致')
    sources = ['sample-hook.S', 'sample-capture.c']
    symbols = {'sample_continue': 0x4e13e}
    hooks = [(0x4e138, 'd54b2de9f043', 'sample_hook')]
    options = {}
    if battery:
        sources.append('battery-range.c')
        symbols.update(original_start_timer_plt=0x1f41c, original_timer_continue=0x3547e,
                       original_cfcp_bytes_plt=0x1d23c)
        hooks = [(0x4e138, '28f03ebf00bf', 'sample_hook'), (0x35478, '2de9f041a6b0', 'battery_timer_hook')]
        options = {'replace_payload_at': 0x76fb8, 'bss': ('battery_sync_state', 12)}
    builder.elf(path, sources, symbols, hooks, **options)


def patch_sample_spsdk(tree, builder, source_version, version):
    path = tree / 'bin/cfmoto_P2p_server'
    battery = source_version == b'WS.2.07'
    source_hash = ('4b25383d617a9632a539c29cbd163f1edb7f021e7c74748efed4cfadf32e175b' if battery else
                   '768599dbf0518874458a0e3487b186f42feeab76920523c805709d89374ac4c1')
    if hashlib.sha256(path.read_bytes()).hexdigest() != source_hash:
        raise ValueError('P2P 服务与源包基线不一致')
    patch_spsdk(tree, source_version, version)
    builder.elf(path, ['sample-p2p-hook.S', 'p2p.c', 'audio.c'],
                {'original_display_hook': 0x14f38, 'finish_display_request': 0x13396},
                [(0x12082, '04f00fbb00bf' if battery else '02f059bf00bf', 'sample_p2p_hook')],
                extend_file_gap=True, replace_payload_at=0x166a4 if battery else None)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument('--samples', action='store_true', help='在 WS.2.06 上增加临时仪表报文采样')
    mode.add_argument('--battery', action='store_true', help='在 WS.2.07 上增加自定义电池续航')
    parser.add_argument('--llvm-bin', type=Path)
    mode.add_argument('--cast-60', action='store_true', help='在 WS.2.05 上调整投屏并输出 WS.2.06')
    parser.add_argument('--studio', type=Path, default=PROJECT / 'tools/AE5i-Firmware-Studio/app')
    parser.add_argument('--squashfs-bin', type=Path, default=RUNTIME / 'debian/usr/bin')
    args = parser.parse_args()
    if args.output.exists() or Path(str(args.output) + '.report.json').exists() or args.output.suffix.lower() != '.bin':
        parser.error('输出必须是一个尚不存在的 .BIN 文件')

    source_version, version = (VERSION, b'WS.2.06') if args.cast_60 else (SOURCE_VERSION, VERSION)
    expected_hash = CAST_SOURCE_SHA256 if args.cast_60 else SOURCE_SHA256
    patches = [('spapp', patch_cast)] if args.cast_60 else [('rootfs', patch_rootfs), ('spapp', patch_spapp)]
    patches.append(('spsdk', lambda tree: patch_spsdk(tree, source_version, version)))
    if args.samples or args.battery:
        if not args.llvm_bin:
            parser.error('--samples 和 --battery 需要 --llvm-bin')
        source_version, version = b'WS.2.06', b'WS.2.07'
        expected_hash = '3281e967553e97f183882dd3c6129a630591539be483ca182a7331ca865769f0'
    if args.battery:
        source_version, version = b'WS.2.07', b'WS.2.11'
        expected_hash = '02db8c317183d4861cf97e9fa56bbeb726c492ceb26bd121a53c85195664a2ec'

    sys.path.insert(0, str(args.studio.resolve()))
    from firmware import Firmware, atomic_bytes, digest, write_json

    source_data = args.source.read_bytes()
    if source_data[0x40:0x80].rstrip(b'\0') != source_version:
        parser.error(f'只支持 {source_version.decode()} 源包')
    source_sha256 = hashlib.sha256(source_data).hexdigest()
    if source_sha256 != expected_hash:
        parser.error('源包 SHA-256 与此补丁的基线不一致')
    normalized_data = bytearray(source_data)
    normalized_data[0x40:0x80] = b'SW.1.01.15'.ljust(64, b'\0')
    base = Firmware(normalized_data)

    with tempfile.TemporaryDirectory(prefix='ae5i-ws-') as directory:
        temp = Path(directory)
        if args.samples or args.battery:
            builder = sample_builder(args.llvm_bin.resolve(), temp, version)
            patches = [
                ('spapp', lambda tree: patch_sample_mcu(tree, builder, args.battery)),
                ('spsdk', lambda tree: patch_sample_spsdk(tree, builder, source_version, version)),
            ]
        replacements = {}
        if args.battery:
            gd32 = temp / 'gd32.srec'
            gd32.write_bytes(builder.gd32_battery(base.payload('GD32_APP')))
            replacements['GD32_APP'] = {'path': str(gd32), 'sha256': digest(gd32.read_bytes(), 'sha256')}
        for name, patch_tree in patches:
            payload = base.payload(name + '.')
            source = temp / f'{name}.squashfs'
            source.write_bytes(payload)
            tree = temp / name
            run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress',
                '-no-xattrs', '-d', tree, source, umask=0)
            patch_tree(tree)

            squashfs = temp / f'{name}.patched'
            timestamp, = struct.unpack_from('<I', payload, 8)
            run(args.squashfs_bin / 'mksquashfs', tree, squashfs, '-comp', 'lzo',
                '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '32768',
                '-no-exports', '-all-root', '-no-xattrs', '-noappend',
                '-always-use-fragments', '-nopad', '-mkfs-time', timestamp,
                '-processors', '4', '-no-progress', '-exit-on-error')
            replacements[name + '.'] = {'path': str(squashfs),
                                       'sha256': digest(squashfs.read_bytes(), 'sha256')}
        version_info = base.payload('version_info')
        old_version = b'CustomerVersion="' + source_version + b'"'
        new_version = b'CustomerVersion="' + version + b'"'
        if version_info.count(old_version) != 1:
            raise ValueError('version_info 与源包包头版本不一致')
        updated_version = version_info.replace(old_version, new_version)
        version_file = temp / 'version_info'
        version_file.write_bytes(updated_version)
        replacements['version_info'] = {'path': str(version_file),
                                        'sha256': digest(updated_version, 'sha256')}
        built = temp / 'candidate.BIN'
        result = base.build(replacements, built)
        built_data = bytearray(built.read_bytes())
        checked = Firmware(built_data)
        if not checked.verify(deep=True)['ok']:
            raise ValueError('重建固件校验失败')
        changed_parts = {name for name in base.by_name if checked.payload(name) != base.payload(name)}
        if changed_parts != replacements.keys() or checked.payload('version_info') != updated_version:
            raise ValueError(f'分区变化不符合预期：{sorted(changed_parts)}')
        built_data[0x40:0x80] = version.ljust(64, b'\0')
        atomic_bytes(args.output, built_data)
        report = {
            'model': 'AE5I',
            'version': version.decode('ascii'),
            'sha256': hashlib.sha256(args.output.read_bytes()).hexdigest(),
            'source': str(args.source.resolve()),
            'source_sha256': source_sha256,
            'changed_partitions': sorted(changed_parts),
            'permissions_match_source': result['permissions_match_source'],
            'verification': result['verification'],
            'vehicle_tested': False,
        }
        if args.cast_60:
            report['projection_request'] = {'fps': 60, 'bitrate_bps': 6291456}
        if args.battery:
            report['battery_range'] = {'nominal_voltages': [48, 60, 72], 'capacity_ah': [1, 999],
                                       'precise': 'capacity_ah_times_meter_soc_over_oem_average_consumption',
                                       'standard': 'original_gd32_voltage_capacity_table', 'reset': 'remove_override',
                                       'default_range_source': 'original_mcu_frame'}
        write_json(str(args.output) + '.report.json', report)
        print(json.dumps(report, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    try:
        main()
    except (OSError, ImportError, ValueError, subprocess.CalledProcessError) as error:
        sys.exit(str(error))
