#!/usr/bin/env python3
"""Build the AE5I WS.3.01 firmware from the exact supported OEM image."""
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
VERSION = b'WS.3.01'
HERE = Path(__file__).resolve().parent
DASH = 'lib/activity/default/libdashclustoractivity.so'
MIRROR = 'lib/activity/libcfeasyconnect.so'


def run(*command, umask=-1):
    subprocess.run([str(arg) for arg in command], check=True, umask=umask)


def patch(data, offset, expected, replacement):
    if len(expected) != len(replacement) or data[offset:offset + len(expected)] != expected:
        raise ValueError(f'Unexpected bytes at {offset:#x}')
    data[offset:offset + len(replacement)] = replacement


def v2_p2p_server(path):
    data = path.read_bytes()
    if hashlib.sha256(data).hexdigest() != '0fc13d046c74a9acd9acc06d8ad4cf98b2baa547e5f85ef20bcdff6132cd84eb':
        raise ValueError('P2P server must match AE5i V2 ZEEHO')
    return data


def remove_energy_limits(path):
    data = bytearray(path.read_bytes())
    # Remove the conditional saturation moves in the shared average/day/trip slots.
    for address, expected in ((0xf318c, 'c8bfb0ee600b'), (0xf338c, 'c8bfb0ee600b'),
                              (0xf3596, 'c8bfb0ee608b'), (0xf378e, 'c8bfb0ee608b')):
        patch(data, address, bytes.fromhex(expected), b'\x00\xbf' * 3)
    # Always use the existing sign/validity path when opening the energy details.
    patch(data, 0x1208c8, bytes.fromhex('05db'), bytes.fromhex('05e0'))
    path.write_bytes(data)


def speed_refresh(path):
    data = bytearray(path.read_bytes())
    # BaseWidget::initTimer starts the shared speed timer at this instruction.
    patch(data, 0xe82be, bytes.fromhex('4ff4b471'), bytes.fromhex('4ff09601'))
    path.write_bytes(data)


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


def srecord_line(kind, address, data):
    address_size = {0: 2, 1: 2, 2: 3, 3: 4, 5: 2, 6: 3, 7: 4, 8: 3, 9: 2}[kind]
    if len(data) > 255 - address_size - 1:
        raise ValueError('S-record payload exceeds the record size limit')
    raw = bytearray([address_size + len(data) + 1])
    raw.extend(address.to_bytes(address_size, 'big'))
    raw.extend(data)
    raw.append((~sum(raw)) & 255)
    return f'S{kind}'.encode() + raw.hex().upper().encode()


# A 512-byte MOT line including CRLF fails SW15 U-Boot's str2bytes conversion.
MAX_S3_DATA = 240


def append_s3_record(records, address, data):
    if address < 0 or address + len(data) > 0x100000000:
        raise ValueError('GD32 payload exceeds S3 address space')
    # The stock MCU updater requires two trailing bytes on every MOT line.
    records = records.replace(b'\r\n', b'\n').replace(b'\n', b'\r\n')
    count = sum(1 for match in re.finditer(rb'S[0-9][0-9A-F]+', records)
                if match[0][1:2] in (b'1', b'2', b'3'))
    count_matches = list(re.finditer(rb'S([56])[0-9A-F]+', records))
    if len(count_matches) > 1:
        raise ValueError('GD32 S-record has multiple count records')
    additions = [srecord_line(3, address + offset, data[offset:offset + MAX_S3_DATA])
                 for offset in range(0, len(data), MAX_S3_DATA)]
    new_count = count + len(additions)
    if count_matches:
        count_match = count_matches[0]
        count_kind = int(count_match[1])
        if count_kind == 5 and new_count > 0xffff:
            raise ValueError('GD32 S-record count exceeds S5 range')
        if count_kind == 6 and new_count > 0xffffff:
            raise ValueError('GD32 S-record count exceeds S6 range')
        records = records[:count_match.start()] + srecord_line(count_kind, new_count, b'') + records[count_match.end():]
    insert_at = len(records)
    for match in re.finditer(rb'S[0-9][0-9A-F]+', records):
        line = match[0]
        kind = int(chr(line[1]))
        if kind in (1, 2, 3):
            address_size = {1: 2, 2: 3, 3: 4}[kind]
            line_address = int.from_bytes(bytes.fromhex(line[2:].decode('ascii'))[1:1 + address_size], 'big')
            if line_address > address:
                insert_at = match.start()
                break
        elif kind in (5, 6, 7, 8, 9):
            insert_at = match.start()
            break
    return records[:insert_at] + b'\r\n'.join(additions) + b'\r\n' + records[insert_at:]


def fit_srecords(records, maximum_size):
    """Merge contiguous records only as needed to fit the original package slot."""
    rows = records.rstrip(b'\0').splitlines()
    excess = len(b'\r\n'.join(rows) + b'\r\n') - maximum_size
    output = []
    for row in rows:
        if excess > 0 and output and row[:2] == output[-1][:2] == b'S3':
            previous = bytes.fromhex(output[-1][2:].decode())
            current = bytes.fromhex(row[2:].decode())
            address = int.from_bytes(previous[1:5], 'big')
            data = previous[5:-1] + current[5:-1]
            if address + len(previous[5:-1]) == int.from_bytes(current[1:5], 'big') and len(data) <= MAX_S3_DATA:
                output[-1] = srecord_line(3, address, data)
                excess -= 16
                continue
        output.append(row)
    count = sum(row[:2] in (b'S1', b'S2', b'S3') for row in output)
    for index, row in enumerate(output):
        if row[:2] in (b'S5', b'S6'):
            output[index] = srecord_line(int(chr(row[1])), count, b'')
    packed = b'\r\n'.join(output) + b'\r\n'
    if len(packed) > maximum_size:
        raise ValueError('CRLF S-records exceed the original package slot')
    return packed


class Builder:
    def __init__(self, toolchain, scratch, cross_cxx, qt_headers, defines=()):
        self.toolchain = toolchain
        self.scratch = scratch
        self.defines = defines
        self.cross_cxx = cross_cxx
        self.qt_headers = qt_headers
        self.cc = toolchain / 'arm-linux-gnueabihf-gcc-12'
        self.ld = toolchain / 'arm-linux-gnueabihf-ld'
        self.objcopy = toolchain / 'arm-linux-gnueabihf-objcopy'
        self.nm = toolchain / 'arm-linux-gnueabihf-nm'
        self.libgcc = Path(subprocess.check_output([self.cc, '-print-libgcc-file-name'], text=True).strip())

    def compile(self, sources, address, symbols, mcu=False, defines=()):
        objects = []
        for source in sources:
            output = self.scratch / (source + '.o')
            target = ['-mcpu=cortex-m4'] if mcu else ['-march=armv7-a', '-mfpu=vfpv3-d16']
            run(self.cc, *target, '-mthumb', '-Os', '-ffreestanding', '-fomit-frame-pointer',
                '-fno-stack-protector', '-fno-unwind-tables', '-fno-asynchronous-unwind-tables',
                *self.defines, *defines, f'-DFIRMWARE_VERSION="{VERSION.decode()}"',
                '-c', HERE / source, '-o', output)
            objects.append(output)
        script = self.scratch / 'payload.ld'
        definitions = ''.join(f'{key} = {value:#x};\n' for key, value in symbols.items())
        script.write_text(definitions + f'SECTIONS {{ .text {address:#x} : '
                          '{ *(.text.entry) *(.text*) *(.rodata*) } /DISCARD/ : { *(.ARM.exidx*) *(.ARM.attributes) *(.comment) *(.note*) } }')
        linked = self.scratch / 'payload.elf'
        run(self.ld, '-T', script, '-e', '0', '-o', linked, *objects, self.libgcc)
        raw = self.scratch / 'payload.bin'
        run(self.objcopy, '-O', 'binary', '-j', '.text', linked, raw)
        return raw.read_bytes(), linked

    def gd32(self, records):
        # Verified startup copy ends at 0x0805c894. The application marker starts at 0x0805c918.
        helper_address = 0x0805c898
        speed_payload, _ = self.compile(['gd32.S'], helper_address,
                                       {'original_wheel_speed': 0x0801b63d}, mcu=True)
        allowed = {
            '328078aa7bb317c7d224902df7af3ab0d3215e2fbbcddcd53121d6f7cad29411',
            '14d322dd4b40d65d4568a003ae99a937edd47925b36450f3e97e5c2cf11b6491',
        }
        if hashlib.sha256(records).hexdigest() not in allowed:
            raise ValueError('GD32 firmware does not match the verified SW.1.01.15 baseline')
        state = 0x2000e8bc
        start = 0x0805c930  # First unused flash address after the application marker.
        payload, elf = self.compile(['gd32-battery.S'], start, {
            'original_common_setting': 0x08028be1,
            'original_battery_lookup': 0x080417c1,
            'original_battery_soe': 0x0801b5e9,
            'battery_config': state,
        }, mcu=True)
        if helper_address + len(speed_payload) > start:
            raise ValueError('Wheel-speed helper overlaps the battery helper')
        entries = self.entries(elf)
        if start + len(payload) != 0x0805ca18:
            raise ValueError('Unexpected GD32 battery layout')
        updated = self.gd32_records(records, {
            0x08028904: (bytes.fromhex('d5f89030'), thumb_branch(0x08028904, helper_address, link=True)),
            helper_address: (bytes(len(speed_payload)), speed_payload),
            0x08053970: (struct.pack('<I', 0x08028be1), struct.pack('<I', entries['battery_setting_rx'] | 1)),
            0x0804187e: (bytes.fromhex('fff79fff'), thumb_branch(0x0804187e, entries['battery_lookup'], link=True)),
            0x08041b00: (bytes.fromhex('d9f772fd'), thumb_branch(0x08041b00, entries['battery_soe'], link=True)),
            0x08041b14: (bytes.fromhex('b4fbf0f4'), thumb_branch(0x08041b14, entries['battery_divide'], link=True)),
            # Extend zero-initialized BSS and move the heap above the added word.
            0x08011344: (struct.pack('<I', state), struct.pack('<I', state + 4)),
            0x0804ca84: (struct.pack('<I', state), struct.pack('<I', state + 4)),
        })
        return self.gd32_seat(append_s3_record(updated, start, payload), len(records))

    def gd32_seat(self, records, maximum_size=None):
        start = 0x0805ca18  # Immediately after the WS battery helper.
        state = 0x2000e8c0
        payload, elf = self.compile(['gd32-seat.c'], start, {
            'seat': state, 'battery_rx': 0x0805c931, 'original_down': 0x08033f11,
            'original_left_seat': 0x080454f9,
        }, mcu=True, defines=('-fno-pie', '-mno-unaligned-access'))
        if start + len(payload) != 0x0805cbd0:
            raise ValueError('Unexpected GD32 seat layout')
        entries = self.entries(elf)
        def pointer(old, new):
            return struct.pack('<I', old), struct.pack('<I', new)
        updated = self.gd32_records(records, {
            0x080560b8: pointer(0x08033f11, entries['seat_down'] | 1),
            0x08053970: pointer(0x0805c931, entries['seat_rx'] | 1),
            0x08045624: (bytes.fromhex('fff768ff'), thumb_branch(0x08045624, entries['left_seat'], link=True)),
            0x08011344: pointer(state, state + 8),
            0x0804ca84: pointer(state, state + 8),
        })
        return self.gd32_reverse(append_s3_record(updated, start, payload), maximum_size or len(records))

    def gd32_reverse(self, records, maximum_size=None):
        start = 0x0805cbd0  # End of the WS.2.78 seat helper.
        payload, elf = self.compile(['gd32-reverse.c'], start, {
            'vehicle_frame_invalid': 0x0801b629, 'brake_a': 0x0801b6d9, 'brake_b': 0x0801b6e5,
            'back_ticks': 0x2000e6fc, 'brake_samples': 0x2000e8c7,
        }, mcu=True, defines=('-fno-pie', '-mno-unaligned-access'))
        if start + len(payload) > 0x08064930:
            raise ValueError('GD32 reverse helper overlaps the factory trailer')
        entry = self.entries(elf)['reverse_frame_invalid']
        site = 0x08041dc8
        updated = self.gd32_records(records, {
            site: (thumb_branch(site, 0x0801b628, link=True), thumb_branch(site, entry, link=True)),
        })
        if start + len(payload) != 0x0805cc34:
            raise ValueError('Unexpected GD32 reverse layout')
        return self.gd32_turn(append_s3_record(updated, start, payload), maximum_size or len(records),
                              0x0805c930 if maximum_size else start)

    def gd32_turn(self, records, maximum_size=None, addition_start=0x0805cc34):
        start, state = 0x0805cc34, 0x2000e8c8
        # SW15 uses software floating point, including in its IMU task.
        payload, elf = self.compile(['gd32-turn.c'], start, {
            'back_allowed_until': state + 376, 'store_held': state + 380,
            'wt': state, 'seat_rx': 0x0805ca61, 'qmi_read': 0x080348f1, 'qmi_sample': 0x08035379,
            'factory_log': 0x080206f1, 'factory_lights': 0x080473d9,
            'lamp_output': 0x0804717d, 'vehicle_frame_invalid': 0x0801b629,
            'lamp_diagnostics': 0x08046fbd, 'rear_diagnostics': 0x08046d05, 'read_adc': 0x0803d1dd,
            'atan2f': 0x0804cef1, 'sqrtf': 0x0804cc11, 'sinf': 0x0804cb01, 'cosf': 0x0804ca9d,
            '__aeabi_fadd': 0x08010909, '__aeabi_fsub': 0x08010905, '__aeabi_fmul': 0x08010b19,
            '__aeabi_fdiv': 0x08010c81, '__aeabi_f2iz': 0x08010ea5, '__aeabi_i2f': 0x08010a71,
            '__aeabi_ui2f': 0x08010a69, '__aeabi_fcmplt': 0x08010e55, '__aeabi_fcmple': 0x08010e69,
            '__aeabi_fcmpgt': 0x08010e91, '__aeabi_fcmpge': 0x08010e7d,
        }, mcu=True, defines=('-fno-pie', '-mno-unaligned-access', '-mfloat-abi=soft'))
        payload += bytes(-len(payload) % 4)
        if start + len(payload) > 0x08064930:
            raise ValueError('GD32 turn observer overlaps the factory trailer')
        entries = self.entries(elf)
        # Replace the archived observer in place. Never install a second layer of hooks.
        prior = {}
        if hashlib.sha256(records).hexdigest() == '5f1fafe5c15814615bfe70fa4e8a8bdb06270bc6b31fc030122a8b9cba8dda2b':
            maximum_size = len(records)
            addition_start = 0x0805da54
            prior = {'turn_sample': 0x0805d8d0, 'turn_read': 0x0805d868, 'turn_lights': 0x0805d994}
            records = records[:records.index(b'S3F50805CC34')] + records[records.index(b'S31508064930'):]
            if start + len(payload) <= addition_start:
                raise ValueError('Expected an extended WS.2.85 observer')
        cruise_state = state + 368  # sizeof(struct Observer), aligned for the following heap.
        edits = {addr: (struct.pack('<I', state + (144 if prior else 0)), struct.pack('<I', cruise_state))
                 for addr in (0x08011344, 0x0804ca84)}
        edits[0x08053970] = (struct.pack('<I', 0x0805d7d1 if prior else 0x0805ca61), struct.pack('<I', entries['turn_rx'] | 1))
        for site, old, name in (
                (0x08035398, 0x080348f0, 'turn_read'), (0x08035128, 0x080348f0, 'turn_read'),
                (0x08047932, 0x0804717c, 'rear_output'), (0x0804794e, 0x0804717c, 'rear_output'),
                (0x08032efe, 0x08046fbc, 'check_lamps'),
                (0x08033fda, 0x08035378, 'turn_sample'),
                (0x08047faa, 0x080473d8, 'turn_lights'), (0x08047a96, 0x080473d8, 'turn_lights'),
                (0x08047e72, 0x080473d8, 'turn_lights'), (0x08047e92, 0x080473d8, 'turn_lights')):
            edits[site] = (thumb_branch(site, prior.get(name, old), link=True), thumb_branch(site, entries[name], link=True))
        updated = self.gd32_records(records, edits)
        cruise_start = start + len(payload)
        return self.gd32_cruise(append_s3_record(updated, start, payload), maximum_size or len(records),
                                addition_start, start=cruise_start, state=cruise_state)

    def gd32_cruise(self, records, maximum_size=None, addition_start=0x0805dac4, *,
                    start=0x0805dac4, state=0x2000e958):
        payload, elf = self.compile(['gd32-cruise.c'], start, {
            'back_allowed_until': state + 8, 'store_held': state + 12,
            'cruise': state, 'power_state': 0x08021585, 'input': 0x0803c0d9,
            'vehicle_frame_invalid': 0x0801b629, 'cruise_button': 0x0801b7b1,
            'brake_a': 0x0801b6d9, 'brake_b': 0x0801b6e5, 'drive_mode': 0x0801b709,
            'gear': 0x0801b739, 'gear_valid': 0x0801b72d, 'request': 0x0801c1fd,
            'back_ticks': 0x2000e6fc,
        }, mcu=True, defines=('-fno-pie', '-mno-unaligned-access'))
        payload += bytes(-len(payload) % 4)
        if start + len(payload) > 0x08064930:
            raise ValueError('GD32 cruise helper overlaps the factory trailer')
        entries = self.entries(elf)
        edits = {addr: (struct.pack('<I', state), struct.pack('<I', state + 16))
                 for addr in (0x08011344, 0x0804ca84)}
        for site, old, name in ((0x08047d66, 0x08021584, 'cruise_power'),
                                (0x08041dc2, 0x0803c0d8, 'reverse_input')):
            edits[site] = (thumb_branch(site, old, link=True), thumb_branch(site, entries[name], link=True))
        updated = self.gd32_records(records, edits)
        self.gd32_addition = (addition_start, start + len(payload))
        return fit_srecords(append_s3_record(updated, start, payload), maximum_size or len(records))

    def settings_menu(self, source, output, qtlib, sdklib, syslib, version=VERSION):
        obj = self.scratch / 'settings-menu.o'
        run(self.cross_cxx, '-std=c++11', '-Os', '-Wall', '-Wextra', '-fPIC', '-DQT_COORD_TYPE=float',
            f'-DFIRMWARE_VERSION="{version.decode()}"',
            '-isystem', self.qt_headers, '-isystem', self.qt_headers / 'QtWidgets',
            '-isystem', self.qt_headers / 'QtGui', '-isystem', self.qt_headers / 'QtCore',
            '-c', source, '-o', obj)
        run(self.ld, '-shared', '-z', 'defs', '-s', '-soname', 'libae5settings.so',
            f'-rpath-link={qtlib}:{sdklib}:{syslib}', '-o', output, obj,
            qtlib / 'libQt5Widgets.so.5', qtlib / 'libQt5Gui.so.5', qtlib / 'libQt5Core.so.5',
            syslib / 'libdl.so.2', syslib / 'libpthread.so.0', syslib / 'libstdc++.so.6',
            syslib / 'libm.so.6', syslib / 'libgcc_s.so.1', syslib / 'libc.so.6',
            syslib / 'ld-linux-armhf.so.3')
        output.chmod(0o755)

    def entries(self, linked):
        entries = {}
        for line in subprocess.check_output([self.nm, '--defined-only', linked], text=True).splitlines():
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
            extend_file_gap=False, replace_payload_at=None, bss=None, defines=(), speed_tier=False):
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
        payload, linked = self.compile(sources, address, symbols, defines=defines)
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
        if speed_tier:
            source = 0xe77be
            expected = bytes.fromhex('032d46dd2b1f562b29d8')
            write = thumb_trampoline(source, entries['speed_cap_50'], len(expected))
            patch(data, source - text[2], expected, write)
        if card_state_size:
            # Switch only the GOT slot that connects the 500 ms timer. Direct OEM calls stay intact.
            patch(data, 0x8a5bc, bytes.fromhex('b84e120215871700'), bytes.fromhex('b84e120217000000'))
            patch(data, gap_end + 0x2124eb8 - state[2], bytes(4), struct.pack('<I', entries['speed_card_timer_hook'] | 1))
        if display_jump:
            # Replace only the saturated branch. The original 25 constant is unique to it.
            patch(data, 0xe77aa, bytes.fromhex('9fed530ae0e7'), bytes.fromhex('534b7b441847'))
            patch(data, 0xe78f8, struct.pack('<I', 25), struct.pack('<I', address + 1 - 0xe77b0))
        path.write_bytes(data)
        if speed_tier:
            speed_refresh(path)

    def dashboard(self, tree):
        self.elf(tree / DASH, ['activity.S', 'speed-display-50.S', 'cards.S', 'cards.c', 'key-activity.c'], {
            'mcu_instance_plt': 0x94284, 'mcu_info_plt': 0x97bc0,
            'use_display_units': 0xe7773, 'use_stock_conversion': 0xe775b,
            'original_blink': 0xe7091, 'activity_base': 0, 'original_widget_event_continue': 0x16c999,
            'tier3_divide': 0xe77c9, 'tier3_high': 0xe781d, 'tier3_zero': 0xe7851,
        }, [(0x16c98c, '0b8970b5082b86b006460c46', 'custom_key_event')], display_jump=True, card_state_size=348,
            speed_tier=True, extend_file_gap=True)
        remove_energy_limits(tree / DASH)

    def speed_displays(self, tree, *, dash_only=False):
        # Both libraries have their own BaseWidget. Resume at the original unit conversion.
        clamp = 'c37ac3f3c103022b1dd1192ca8bf1924'
        for path, ccs, acc in ((DASH, 0xf5e9a, 0xf95e6), (MIRROR, 0x624aa, 0x65bf6)):
            if dash_only and path == MIRROR:
                continue
            symbols = {'ccs_units': ccs + 0x11, 'acc_units': acc + 0x11}
            hooks = [(ccs, clamp, 'ccs_speed'), (acc, clamp, 'acc_speed')]
            sources = ['cruise-speed.S']
            if path == MIRROR:
                sources = ['activity.S', 'speed-display-50.S', *sources]
                symbols.update(mcu_instance_plt=0x35ffc, mcu_info_plt=0x375b4,
                               use_display_units=0x53af3, use_stock_conversion=0x53adb,
                               tier3_divide=0x53b49, tier3_high=0x53b9d, tier3_zero=0x53bd1)
                hooks.extend([(0x53b2a, '9fed530ae0e7', 'start'),
                              (0x53b3e, '032d46dd2b1f562b29d8', 'speed_cap_50')])
            self.elf(tree / path, sources, symbols, hooks, extend_file_gap=True)


def squash_settings(source):
    image = source.read_bytes()
    stamp, block_size = struct.unpack_from('<II', image, 8)
    if image[:4] != b'hsqs' or block_size not in (32768, 65536) or struct.unpack_from('<H', image, 20)[0] != 3:
        raise ValueError('Unexpected original SquashFS format')
    return str(stamp)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path)
    parser.add_argument('output', type=Path)
    parser.add_argument('--studio', type=Path, default=HERE, help='Directory containing firmware.py')
    parser.add_argument('--p2p-server', required=True, type=Path)
    parser.add_argument('--toolchain', required=True, type=Path, help='Directory containing the ARM GCC binutils')
    parser.add_argument('--squashfs-bin', required=True, type=Path)
    parser.add_argument('--cross-cxx', required=True, type=Path)
    parser.add_argument('--qt-headers', required=True, type=Path)
    args = parser.parse_args()
    if (args.output.exists() or Path(str(args.output) + '.report.json').exists()
            or args.output.suffix.lower() != '.bin'):
        parser.error('Output and report must be new .BIN files')
    sys.path.insert(0, str(args.studio.resolve()))
    from firmware import Firmware, digest, read_source, atomic_bytes, write_json
    from dissect.squashfs import SquashFS

    base = read_source(args.source)
    if hashlib.sha256(base.data).hexdigest() != BASE_HASH:
        parser.error('Unsupported base image SHA-256')
    with tempfile.TemporaryDirectory(prefix='ae5i-display-') as directory:
        temp = Path(directory)
        builder = Builder(args.toolchain.resolve(), temp, args.cross_cxx.resolve(), args.qt_headers.resolve())
        rootfs_source = temp / 'rootfs.stock'
        rootfs_source.write_bytes(base.payload('rootfs.'))
        rootfs_tree = temp / 'rootfs'
        run(args.squashfs_bin / 'unsquashfs', '-processors', '2', '-no-progress', '-no-xattrs',
            '-d', rootfs_tree, rootfs_source, umask=0)
        init = rootfs_tree / 'init.rc'
        init_contents = init.read_bytes()
        launcher = b'service Launcher /application/bin/Launcher\n    console\n'
        if init_contents.count(launcher) != 1:
            raise ValueError('Unexpected Launcher service in rootfs init.rc')
        init.write_bytes(init_contents.replace(launcher, launcher +
            b'    setenv LD_PRELOAD /usr/local/lib/libae5settings.so\n'))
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
                (tree / 'bin/cfmoto_P2p_server').write_bytes(v2_p2p_server(args.p2p_server))
                builder.settings_menu(HERE / 'settings-menu.cpp', tree / 'lib/libae5settings.so',
                                      tree / 'qt/lib', tree / 'lib', rootfs_tree / 'lib')
            else:
                builder.elf(tree / 'lib/module/default/libmcucommodule.so', ['mcucommodule.S'], {
                    'original_rx_continue': 0x36cf3, 'original_getter_continue': 0x315ab,
                    'original_compare': 0x89b28,
                }, [(0x36cee, 'b14b7b44', 'store_wheel_sample'), (0x315a4, '70b501f10c04', 'read_vehicle_info')], writable=True)
                builder.dashboard(tree)
                builder.speed_displays(tree)
            image = temp / (part + 'patched')
            run(args.squashfs_bin / 'mksquashfs', tree, image, '-comp', 'lzo', '-Xalgorithm', 'lzo1x_999',
                '-Xcompression-level', '9', '-b', '65536' if part == 'spsdk.' else '32768',
                '-no-exports', '-all-root', '-no-xattrs', '-noappend',
                '-always-use-fragments', '-nopad',
                '-mkfs-time', squash_settings(source), '-processors', '4', '-no-progress', '-exit-on-error')
            replacements[part] = image
        gd32 = temp / 'gd32'
        gd32.write_bytes(builder.gd32(base.payload('GD32_APP')))
        replacements['GD32_APP'] = gd32
        old_metadata = base.payload('version_info').rstrip(b'\0')
        if old_metadata.count(OLD) != 1 or b'CustomerPcode="AE5I"' not in old_metadata:
            raise ValueError('Unexpected version_info')
        rootfs = temp / 'rootfs.patched'
        run(args.squashfs_bin / 'mksquashfs', rootfs_tree, rootfs, '-comp', 'lzo',
            '-Xalgorithm', 'lzo1x_999', '-Xcompression-level', '9', '-b', '32768', '-no-exports',
            '-all-root', '-no-xattrs', '-noappend', '-always-use-fragments', '-nopad',
            '-mkfs-time', squash_settings(rootfs_source), '-processors', '4',
            '-no-progress', '-exit-on-error')
        replacements['rootfs.'] = rootfs
        built = temp / 'checked.bin'
        report = base.build({name: {'path': str(path), 'sha256': digest(path.read_bytes(), 'sha256')}
                             for name, path in replacements.items()}, built, expected_sha=BASE_HASH,
                            allowed_added_files={'spsdk.': ['/lib/libae5settings.so']},
                            allowed_srecord_additions={'GD32_APP': [builder.gd32_addition]})
        output = bytearray(built.read_bytes())
        checked = Firmware(output)
        expected_members = {
            'rootfs.': {'/init.rc'},
            'spsdk.': {'/bin/cfmoto_P2p_server', '/lib/libae5settings.so'},
            'spapp.': {'/lib/module/default/libmcucommodule.so', '/' + DASH, '/' + MIRROR},
        }
        for part, expected in expected_members.items():
            old_fs = SquashFS(io.BytesIO(base.payload(part)))
            new_fs = SquashFS(io.BytesIO(checked.payload(part)))
            old_files = {row['path'] for row in base.inventory(part)['entries'] if row['type'] == stat.S_IFREG}
            new_files = {row['path'] for row in checked.inventory(part)['entries'] if row['type'] == stat.S_IFREG}
            changed_members = {path for path in old_files | new_files
                               if path not in old_files or path not in new_files
                               or old_fs.get(path).open().read() != new_fs.get(path).open().read()}
            if changed_members != expected:
                raise ValueError(f'Unexpected filesystem changes in {part}: {changed_members}')
        changed = {name for name in checked.by_name if checked.payload(name) != base.payload(name)}
        if changed != set(replacements) or not checked.verify(deep=True)['ok']:
            raise ValueError(f'Unexpected repack result: {changed}')
        if output[0x40:0x80].rstrip(b'\0') != OLD:
            raise ValueError('Unexpected OEM software version in package header')
        atomic_bytes(args.output, output)
        sha = digest(output, 'sha256')
        if digest(args.output.read_bytes(), 'sha256') != sha:
            raise ValueError('Output hash mismatch on readback')
        write_json(str(args.output) + '.report.json', {
            'model': 'AE5I', 'version': VERSION.decode(), 'sha256': sha,
            'instrument_software_version': OLD.decode(),
            'base_speed_refresh_ms': 150,
            'source_sha256': BASE_HASH, 'changed_partitions': sorted(changed),
            'network_startup': {'nwserver_started_by_sdk_boot': False,
                                'loopback_configured_in_sdk_step0': True,
                                'launcher_waits_for_nwserver': False},
            'partition_permissions_match_source': report['permissions_match_source'],
            'verification': report['verification'], 'vehicle_tested': False,
        })
        print(f'{args.output}  SHA-256 {sha}')


if __name__ == '__main__':
    main()
