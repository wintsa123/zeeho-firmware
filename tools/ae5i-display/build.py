#!/usr/bin/env python3
"""Build the AE5I display test firmware from the exact supported OEM image."""
import argparse
import hashlib
import io
from pathlib import Path
import re
import stat
import struct
import subprocess
import sys
import tempfile

BASE_HASH = 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1'
OLD = b'SW.1.01.15'
VERSION = b'WS.2.04'
HERE = Path(__file__).resolve().parent


def run(*command, umask=-1):
    subprocess.run([str(arg) for arg in command], check=True, umask=umask)


def patch(data, offset, expected, replacement):
    if len(expected) != len(replacement) or data[offset:offset + len(expected)] != expected:
        raise ValueError(f'Unexpected bytes at {offset:#x}')
    data[offset:offset + len(replacement)] = replacement


def thumb_branch(source, target, link=False):
    displacement = target - source - 4
    if displacement % 2 or not -(1 << 24) <= displacement < (1 << 24):
        raise ValueError('Thumb branch out of range')
    s = (displacement >> 24) & 1
    j1 = (~((displacement >> 23) ^ s)) & 1
    j2 = (~((displacement >> 22) ^ s)) & 1
    return struct.pack('<HH', 0xf000 | s << 10 | (displacement >> 12 & 0x3ff),
                       (0xd000 if link else 0x9000) | j1 << 13 | j2 << 11 | (displacement >> 1 & 0x7ff))


def thumb_trampoline(source, target, length):
    """PC-relative jump to target, padded with nops to length bytes.

    Emits ldr[.w] r3,[pc,#imm]; add r3,pc; bx r3; .word target + 1 - <literal address>. A plain
    branch reaches only 16 MiB, but the injected payload lives in the empty segment gap after the
    text segment, so the site loads a relative offset and adds the program counter instead.
    """
    if source % 4 == 0:
        code, base = bytes.fromhex('dff804307b441847'), source + 8
    elif source % 4 == 2:
        code, base = bytes.fromhex('014b7b441847'), source + 6
    else:
        raise ValueError(f'Unaligned trampoline site {source:#x}')
    if length < len(code) + 4:
        raise ValueError(f'Trampoline site {source:#x} is too small for {length} bytes')
    return (code + struct.pack('<i', target + 1 - base)
            + b'\x00\xbf' * ((length - len(code) - 4) // 2))


class Builder:
    def __init__(self, toolchain, scratch, defines=()):
        self.toolchain = toolchain
        self.scratch = scratch
        self.defines = defines

    def compile(self, sources, address, symbols, mcu=False):
        objects = []
        for source in sources:
            output = self.scratch / (source + '.o')
            target = ['--target=arm-none-eabi', '-mcpu=cortex-m4'] if mcu else [
                      '--target=armv7a-linux-gnueabihf', '-march=armv7-a', '-mfpu=vfpv3-d16']
            run(self.toolchain / 'clang', *target, '-mthumb', '-Os', '-ffreestanding', '-fomit-frame-pointer',
                '-fno-stack-protector', '-fno-unwind-tables', '-fno-asynchronous-unwind-tables',
                *self.defines, f'-DFIRMWARE_VERSION="{VERSION.decode()}"', '-c', HERE / source, '-o', output)
            objects.append(output)
        script = self.scratch / 'payload.ld'
        definitions = ''.join(f'{key} = {value:#x};\n' for key, value in symbols.items())
        script.write_text(definitions + f'SECTIONS {{ .text {address:#x} : '
                          '{ *(.text.entry) *(.text*) *(.rodata*) } /DISCARD/ : { *(.ARM.exidx*) *(.ARM.attributes) *(.comment) *(.note*) } }')
        linked = self.scratch / 'payload.elf'
        run(self.toolchain / 'ld.lld', '-T', script, '-e', '0', '-o', linked, *objects)
        raw = self.scratch / 'payload.bin'
        run(self.toolchain / 'llvm-objcopy', '-O', 'binary', '-j', '.text', linked, raw)
        return raw.read_bytes(), linked

    def gd32(self, records):
        # Verified startup copy ends at 0x0805c894. The application marker starts at 0x0805c918.
        helper_address = 0x0805c898
        payload, _ = self.compile(['gd32.S'], helper_address, {'original_wheel_speed': 0x0801b63d}, mcu=True)
        if len(payload) > 0x0805c918 - helper_address:
            raise ValueError('GD32 payload exceeds the existing image padding')
        edits = {0x08028904: (bytes.fromhex('d5f89030'), thumb_branch(0x08028904, helper_address, link=True)),
                 helper_address: (bytes(len(payload)), payload)}
        return self.gd32_records(records, edits)

    def gd32_battery(self, records):
        if hashlib.sha256(records).hexdigest() != '14d322dd4b40d65d4568a003ae99a937edd47925b36450f3e97e5c2cf11b6491':
            raise ValueError('GD32 firmware does not match the WS.2.07 baseline')
        start = 0x0805c8ac  # After the wheel-speed helper, before the OEM application marker.
        state = 0x2000e8bc
        payload, elf = self.compile(['gd32-battery.S'], start, {
            'original_common_setting': 0x08028be1,
            'original_battery_lookup': 0x080417c1,
            'original_battery_soe': 0x0801b5e9,
            'battery_config': state,
        }, mcu=True)
        if start + len(payload) > 0x0805c918:
            raise ValueError(f'Battery payload exceeds GD32 padding ({len(payload)} bytes)')
        entries = self.entries(elf)
        return self.gd32_records(records, {
            start: (bytes(len(payload)), payload),
            0x08053970: (struct.pack('<I', 0x08028be1), struct.pack('<I', entries['battery_setting_rx'] | 1)),
            0x0804187e: (bytes.fromhex('fff79fff'), thumb_branch(0x0804187e, entries['battery_lookup'], link=True)),
            0x08041b00: (bytes.fromhex('d9f772fd'), thumb_branch(0x08041b00, entries['battery_soe'], link=True)),
            0x08041b14: (bytes.fromhex('b4fbf0f4'), thumb_branch(0x08041b14, entries['battery_divide'], link=True)),
            # Extend zero-initialized BSS and move the heap above the added word.
            0x08011344: (struct.pack('<I', state), struct.pack('<I', state + 4)),
            0x0804ca84: (struct.pack('<I', state), struct.pack('<I', state + 4)),
        })

    def entries(self, linked):
        entries = {}
        for line in subprocess.check_output([self.toolchain / 'llvm-nm', '--defined-only', linked], text=True).splitlines():
            value, _, key = line.split()
            entries[key] = int(value, 16) & ~1
        return entries

    @staticmethod
    def gd32_records(records, edits):
        pending = {address + i: (old[i], new[i]) for address, (old, new) in edits.items() for i in range(len(old))}

        def rewrite(match):
            record = bytearray.fromhex(match[0][2:].decode('ascii'))
            address = int.from_bytes(record[1:5], 'big')
            touched = False
            for index in range(5, len(record) - 1):
                edit = pending.pop(address + index - 5, None)
                if edit is not None:
                    if record[index] != edit[0]:
                        raise ValueError(f'Unexpected S-record bytes at {address:#x}')
                    record[index] = edit[1]
                    touched = True
            if touched:
                record[-1] = (~sum(record[:-1])) & 255
                return b'S3' + record.hex().upper().encode('ascii')
            return match[0]

        updated = re.sub(rb'S3[0-9A-F]+', rewrite, records)
        if pending:
            raise ValueError('S-record edits fall outside the original image')
        return updated

    def elf(self, path, sources, symbols, hooks, writable=False, display_jump=False, card_state_size=0,
            extend_file_gap=False, replace_payload_at=None, bss=None):
        data = bytearray(path.read_bytes())
        if data[:7] != b'\x7fELF\x01\x01\x01' or struct.unpack_from('<H', data, 18)[0] != 40:
            raise ValueError('Expected ARM ELF')
        phoff, = struct.unpack_from('<I', data, 28)
        entsize, count = struct.unpack_from('<HH', data, 42)
        segments = [(off, struct.unpack_from('<8I', data, off))
                    for off in range(phoff, phoff + count * entsize, entsize)]
        (rx, text), (rw, state) = [(off, p) for off, p in segments if p[0] == 1]
        if text[1] or text[4] != text[5] or text[6] != 5 or state[6] != 6:
            raise ValueError('Unexpected ELF load segments')
        if replace_payload_at is not None:
            start = replace_payload_at - text[2]
            if not 0 < start < text[4]:
                raise ValueError('Replacement payload is outside the existing ELF segment')
            data[start:text[4]] = bytes(text[4] - start)
            text = (*text[:4], start, start, *text[6:])
        address = text[2] + text[4]
        if bss:
            symbol, size = bss
            symbols[symbol] = (state[2] + state[5] + 3) & ~3
            struct.pack_into('<I', data, rw + 20, symbols[symbol] + size - state[2])
        if card_state_size:
            symbols['card_state'] = (state[2] + state[5] + 3) & ~3
            struct.pack_into('<I', data, rw + 20, symbols['card_state'] + card_state_size - state[2])
        if writable:
            if (state[2] + state[5]) % 4:
                raise ValueError('Expected word-aligned end of BSS')
            symbols['wheel_sample'] = state[2] + state[5]
            struct.pack_into('<I', data, rw + 20, state[5] + 4)
        payload, linked = self.compile(sources, address, symbols)
        gap_end = state[1]
        if extend_file_gap and text[4] + len(payload) > gap_end:
            # Leave the stock virtual addresses and alignment intact, moving only file offsets.
            padding = state[7]
            shoff, = struct.unpack_from('<I', data, 32)
            shentsize, shnum = struct.unpack_from('<HH', data, 46)
            struct.pack_into('<I', data, 32, shoff + padding)
            for off, segment in segments:
                if segment[1] >= gap_end:
                    struct.pack_into('<I', data, off + 4, segment[1] + padding)
            for off in range(shoff, shoff + shentsize * shnum, shentsize):
                offset, = struct.unpack_from('<I', data, off + 16)
                if offset >= gap_end:
                    struct.pack_into('<I', data, off + 16, offset + padding)
            data[gap_end:gap_end] = bytes(padding)
            gap_end += padding
        if text[2] + text[4] + len(payload) > state[2] or text[4] + len(payload) > gap_end \
                or any(data[text[4]:text[4] + len(payload)]):
            raise ValueError('Payload exceeds the empty ELF segment gap')
        data[text[4]:text[4] + len(payload)] = payload
        struct.pack_into('<II', data, rx + 16, text[4] + len(payload), text[5] + len(payload))
        entries = {'start': address, **self.entries(linked)}
        for hook in hooks:
            source, expected, entry = hook[:3]
            link = hook[3] if len(hook) == 4 else False
            old = bytes.fromhex(expected)
            displacement = entries[entry] - source - 4
            reachable = -(1 << 24) <= displacement < (1 << 24)
            if entry == 'custom_key_event' or not reachable:
                write = thumb_trampoline(source, entries[entry], len(old))
            else:
                write = thumb_branch(source, entries[entry], link=link) + b'\x00\xbf' * ((len(old) - 4) // 2)
            patch(data, source - text[2], old, write)
        if card_state_size:
            # Switch only the GOT slot that connects the 500 ms timer. Direct OEM calls stay intact.
            patch(data, 0x8a5bc, bytes.fromhex('b84e120215871700'), bytes.fromhex('b84e120217000000'))
            patch(data, 0x2114eb8, bytes(4), struct.pack('<I', entries['speed_card_timer_hook'] | 1))
        if display_jump:
            # Replace only the saturated branch. The original 25 constant is unique to it.
            patch(data, 0xe77aa, bytes.fromhex('9fed530ae0e7'), bytes.fromhex('534b7b441847'))
            patch(data, 0xe78f8, struct.pack('<I', 25), struct.pack('<I', address + 1 - 0xe77b0))
        path.write_bytes(data)


def squash_settings(source):
    image = source.read_bytes()
    stamp, block_size = struct.unpack_from('<II', image, 8)
    if image[:4] != b'hsqs' or block_size != 32768 or struct.unpack_from('<H', image, 20)[0] != 3:
        raise ValueError('Unexpected original SquashFS format')
    return str(stamp)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--studio', required=True, type=Path, help='Directory of Firmware Studio app/firmware.py')
    parser.add_argument('--llvm-bin', required=True, type=Path, help='Directory containing clang, ld.lld and llvm-objcopy')
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    args = parser.parse_args()
    if args.output.exists() or args.output.suffix.lower() != '.bin':
        parser.error('Output must be a new .BIN file')
    sys.path.insert(0, str(args.studio.resolve()))
    from firmware import Firmware, digest, read_source, atomic_bytes, write_json
    from dissect.squashfs import SquashFS

    base = read_source(args.source)
    if hashlib.sha256(base.data).hexdigest() != BASE_HASH:
        parser.error('Unsupported base image SHA-256')
    with tempfile.TemporaryDirectory(prefix='ae5i-display-') as directory:
        temp = Path(directory)
        builder = Builder(args.llvm_bin.resolve(), temp)
        replacements = {}
        for part in ('spsdk.', 'spapp.'):
            source = temp / (part + 'stock')
            source.write_bytes(base.payload(part))
            tree = temp / part.rstrip('.')
            run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress', '-no-xattrs', '-d', tree, source, umask=0)
            if part == 'spsdk.':
                rc = tree / 'sdkinfo.rc'
                contents = rc.read_bytes()
                if contents.count(OLD) != 1 or b'PROJECT_CODE AE5I' not in contents:
                    raise ValueError('Unexpected runtime version file')
                rc.write_bytes(contents.replace(OLD, VERSION))
                builder.elf(tree / 'bin/cfmoto_P2p_server', ['p2p.S', 'p2p.c', 'audio.c'], {
                    'original_recv_continue': 0x12088, 'finish_display_request': 0x13396,
                }, [(0x12082, '034607f54012', 'display_request_hook')], extend_file_gap=True)
            else:
                builder.elf(tree / 'lib/module/default/libmcucommodule.so', ['mcucommodule.S'], {
                    'original_rx_continue': 0x36cf2, 'original_getter_continue': 0x315aa,
                    'original_compare': 0x89b28,
                }, [(0x36cee, 'b14b7b44', 'store_wheel_sample'), (0x315a4, '70b501f10c04', 'read_vehicle_info')], writable=True)
                builder.elf(tree / 'lib/activity/default/libdashclustoractivity.so', ['activity.S', 'cards.S', 'cards.c', 'key-activity.c'], {
                    'mcu_instance_plt': 0x94284, 'mcu_info_plt': 0x97bc0,
                    'use_display_units': 0xe7773, 'use_stock_conversion': 0xe775b,
                    'original_blink': 0xe7091, 'activity_base': 0, 'original_widget_event_continue': 0x16c999,
                }, [(0x16c98c, '0b8970b5082b86b006460c46', 'custom_key_event')], display_jump=True, card_state_size=348)
            image = temp / (part + 'patched')
            run(args.squashfs_bin / 'mksquashfs', tree, image, '-comp', 'lzo', '-Xalgorithm', 'lzo1x_999',
                '-Xcompression-level', '9', '-b', '32768', '-no-exports', '-all-root', '-no-xattrs', '-noappend',
                '-always-use-fragments', '-nopad',
                '-mkfs-time', squash_settings(source), '-processors', '4', '-no-progress', '-exit-on-error')
            replacements[part] = image
        gd32 = temp / 'gd32'
        gd32.write_bytes(builder.gd32(base.payload('GD32_APP')))
        replacements['GD32_APP'] = gd32
        metadata = temp / 'version_info'
        old_metadata = base.payload('version_info').rstrip(b'\0')
        if old_metadata.count(OLD) != 1 or b'CustomerPcode="AE5I"' not in old_metadata:
            raise ValueError('Unexpected version_info')
        metadata.write_bytes(old_metadata.replace(OLD, VERSION))
        replacements['version_info'] = metadata
        built = temp / 'checked.bin'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in replacements.items()}, built, expected_sha=BASE_HASH)
        output = bytearray(built.read_bytes())
        checked = Firmware(output)
        expected_members = {
            'spsdk.': {'/sdkinfo.rc', '/bin/cfmoto_P2p_server'},
            'spapp.': {'/lib/module/default/libmcucommodule.so', '/lib/activity/default/libdashclustoractivity.so'},
        }
        for part, expected in expected_members.items():
            old_fs = SquashFS(io.BytesIO(base.payload(part)))
            new_fs = SquashFS(io.BytesIO(checked.payload(part)))
            changed_members = {row['path'] for row in base.inventory(part)['entries']
                               if row['type'] == stat.S_IFREG
                               and old_fs.get(row['path']).open().read() != new_fs.get(row['path']).open().read()}
            if changed_members != expected:
                raise ValueError(f'Unexpected filesystem changes in {part}: {changed_members}')
        changed = {name for name in checked.by_name if checked.payload(name) != base.payload(name)}
        if changed != set(replacements) or not checked.verify(deep=True)['ok']:
            raise ValueError(f'Unexpected repack result: {changed}')
        patch(output, 0x40, OLD.ljust(64, b'\0'), VERSION.ljust(64, b'\0'))
        atomic_bytes(args.output, output)
        sha = digest(output, 'sha256')
        if digest(args.output.read_bytes(), 'sha256') != sha:
            raise ValueError('Output hash mismatch on readback')
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'source_sha256': BASE_HASH, 'changed_partitions': sorted(changed),
            'partition_permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'], 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha}')


if __name__ == '__main__':
    main()
