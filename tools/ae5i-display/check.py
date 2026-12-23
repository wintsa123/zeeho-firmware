#!/usr/bin/env python3
"""Run the patched instructions from a built GEMINI image in Unicorn."""
import argparse
import hashlib
import io
import json
from pathlib import Path
import re
import struct
import zipfile
import sys

from unicorn import Uc, UC_ARCH_ARM, UC_MODE_THUMB, UC_HOOK_CODE, UC_HOOK_INTR
from unicorn.arm_const import (UC_ARM_REG_SP, UC_ARM_REG_PC, UC_ARM_REG_LR, UC_ARM_REG_R0, UC_ARM_REG_R1,
                               UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R7,
                               UC_ARM_REG_FPEXC, UC_ARM_REG_S0, UC_ARM_REG_D0, UC_ARM_REG_R11, UC_ARM_REG_CPSR)
from dissect.squashfs import SquashFS
from gd32_range import BatteryRange, load_gd32

STACK = 0x71000000
TAG = 0x5a485350
ACTIVITY = 0x10000000
MCU = 0x20000000
FLAG = b'/media/flash/userdata/.zeehomb-raw-speed\0'
VERSION = b'WS.2.91'
BASE_HASH = '6b57a8bc24e6bf05854d1b1bef457c6df8aa3b4f44fce00060edfb8351555909'
AUDIO_TEMP = b'/media/flash/userdata/.zeehomb-audio.tmp\0'
AUDIO_ZIP = b'/media/flash/userdata/cfmoto_audio.zip\0'
CARD_FILE = b'/media/flash/userdata/.zeehomb-speed-card\0'
KEY_DIR = b'/media/flash/userdata\0'
KEY_FILE = b'/media/flash/userdata/.zeehomb-custom-key'
KEY_VALUE = b'112303500800'


def word(cpu, address, value=None):
    if value is not None:
        cpu.mem_write(address, struct.pack('<I', value))
    return struct.unpack('<I', cpu.mem_read(address, 4))[0]


def arm():
    cpu = Uc(UC_ARCH_ARM, UC_MODE_THUMB)
    cpu.mem_map(STACK, 0x101000)
    cpu.reg_write(UC_ARM_REG_SP, STACK + 0x100000)
    cpu.reg_write(UC_ARM_REG_FPEXC, 0x40000000)
    return cpu


def load_elf(cpu, image, base):
    phoff, = struct.unpack_from('<I', image, 28)
    entsize, count = struct.unpack_from('<HH', image, 42)
    for index in range(count):
        kind, off, vaddr, _, filesz, memsz, _, _ = struct.unpack_from('<8I', image, phoff + index * entsize)
        if kind != 1:
            continue
        start = (base + vaddr) & ~0xfff
        length = ((base + vaddr + memsz + 0xfff) & ~0xfff) - start
        cpu.mem_map(start, length)
        cpu.mem_write(base + vaddr, image[off:off + filesz])


def stop_at(cpu, addresses):
    def stop(emu, address, _size, _data):
        if address in addresses:
            emu.emu_stop()
    return cpu.hook_add(UC_HOOK_CODE, stop)


def energy_limits(activity):
    for start, end, trip in ((0xf316c, 0xf319e, False), (0xf336c, 0xf339e, False),
                             (0xf3570, 0xf35a6, True), (0xf3768, 0xf379e, True)):
        for sample in (0, 1, 998, 999, 1000, 1234, 199999, 200000, 200001, 655350, 2147483647):
            for units in (0, 1):
                cpu = arm()
                load_elf(cpu, activity, ACTIVITY)
                obj = STACK + 0x2000
                word(cpu, obj + 0x11c, units)
                cpu.mem_write(obj + 10, b'\x1b')
                cpu.reg_write(UC_ARM_REG_R11, obj)
                cpu.reg_write(UC_ARM_REG_R4, sample)
                word(cpu, cpu.reg_read(UC_ARM_REG_SP) + 12, sample)

                def config(emu, address, _size, _data):
                    if address == ACTIVITY + 0x99bc0:
                        emu.reg_write(UC_ARM_REG_R0, obj)
                        emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

                cpu.hook_add(UC_HOOK_CODE, config)
                stop_at(cpu, {ACTIVITY + end})
                cpu.emu_start((ACTIVITY + start) | 1, 0, count=100)
                assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + end
                value, = struct.unpack('<d', struct.pack('<Q', cpu.reg_read(UC_ARM_REG_D0)))
                expected = sample * 0.1 / (0.621 if units and not trip else 1)
                assert abs(value - expected) <= max(1, abs(expected)) * 1e-12, (start, sample, value, expected)
    for sample in (-1, 0, 1, 999, 1000, 655350, 2147483647):
        cpu = arm()
        load_elf(cpu, activity, ACTIVITY)
        obj = STACK + 0x2000
        cpu.reg_write(UC_ARM_REG_R4, obj)
        word(cpu, cpu.reg_read(UC_ARM_REG_SP) + 8, sample & 0xffffffff)
        stop_at(cpu, {ACTIVITY + 0x1208e6})
        cpu.emu_start((ACTIVITY + 0x1208be) | 1, 0, count=50)
        assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + 0x1208e6
        assert word(cpu, obj + 0xd4) == max(0, sample)
        assert word(cpu, obj + 0xb8) == (1 if sample > 0 else 2)


def speed_refresh(activity):
    cpu = arm()
    load_elf(cpu, activity, ACTIVITY)
    widget, timer = STACK + 0x2000, STACK + 0x3000
    word(cpu, widget + 0x68, timer)
    cpu.reg_write(UC_ARM_REG_R4, widget)
    stop_at(cpu, {ACTIVITY + 0x97f50})
    cpu.emu_start((ACTIVITY + 0xe82be) | 1, 0, count=10)
    assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + 0x97f50
    assert cpu.reg_read(UC_ARM_REG_R0) == timer
    assert cpu.reg_read(UC_ARM_REG_R1) == 150
    print('  base speed timer starts at 150 ms: PASS')


def wheel_packet(records, original_speed, raw_speed, valid=True):
    cpu = load_gd32(records)
    cpu.mem_write(0x200012d6, struct.pack('<HB', raw_speed, valid))
    word(cpu, 0x200068cc + 144, original_speed)
    cpu.reg_write(UC_ARM_REG_R5, 0x200068cc)
    stop_at(cpu, {0x08028908})
    cpu.emu_start(0x08028905, 0, count=100)
    assert cpu.reg_read(UC_ARM_REG_PC) == 0x08028908
    return cpu.reg_read(UC_ARM_REG_R3)


def battery_range(records):
    battery = BatteryRange(records)

    def settings(prefix, volts, ah, range_km=None):
        encoded_volts = volts | (range_km << 7) if range_km is not None else volts
        battery.configure(struct.pack('<2sHH', prefix, ah, encoded_volts))

    def estimate(precise, soc, average, expected, remaining=140):
        report = battery.estimate(precise, soc, average, remaining)
        assert int.from_bytes(report[8:12], 'little') == expected, (precise, soc, average, expected)

    custom = lambda volts, ah, range_km=0: settings(b'WS', volts, ah, range_km)
    oem = lambda volts, ah: settings(b'HB', volts, ah)
    assert battery.word(battery.config) == 0
    estimate(0, 200, 1000, 70)
    estimate(1, 100, 100, 14)

    custom(72, 120)
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 120
    estimate(0, 200, 1000, 110)
    estimate(0, 100, 1000, 55)
    estimate(1, 200, 1000, 120)
    estimate(1, 100, 1000, 60)
    assert int.from_bytes(battery.estimate(1, 100, 1000, 280)[8:12], 'little') == 60
    estimate(1, 101, 1000, 60)
    estimate(1, 100, 500, 120)
    estimate(1, 100, 0, 65535)
    estimate(1, 0, 500, 65535)
    estimate(1, 255, 500, 65535)

    custom(72, 120, 250)
    assert battery.word(battery.config) == (0x80000000 | 72 << 16 | 120 | 250 << 23)
    assert (battery.word(battery.config) >> 23) & 0xff == 250
    estimate(0, 200, 1000, 250)
    estimate(0, 100, 1000, 125)
    estimate(0, 200, 1000, 250, remaining=280)
    estimate(1, 100, 1000, 60)
    estimate(1, 100, 1000, 60, remaining=280)
    custom(72, 120)
    assert (battery.word(battery.config) >> 23) & 0xff == 0
    estimate(0, 200, 1000, 110)
    battery.configure(struct.pack('<2sHH', b'WS', 120, 72 | (255 << 7)))
    assert (battery.word(battery.config) >> 23) & 0xff == 0

    oem(48, 80)
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 120
    held = battery.estimate(0, 200, 1000, 140)
    assert int.from_bytes(held[8:12], 'little') == 110
    custom(84, 120)
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 120
    custom(72, 1000)
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 120
    battery.configure(b'WS\xe8\x03\x54\x00')
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 120

    custom(72, 999)
    assert battery.word(battery.config) == 0x80000000 | 72 << 16 | 999
    estimate(1, 200, 1, 254)
    settings(b'WS', 0, 0)
    assert battery.word(battery.config) == 0

    assert battery.word(battery.config) == 0
    estimate(1, 100, 100, 14)
    assert int.from_bytes(battery.estimate(1, 100, 100, 280)[8:12], 'little') == 28

    battery = BatteryRange(records)
    custom(60, 80, 250)
    assert battery.word(battery.config) == (0x80000000 | 60 << 16 | 80 | 250 << 23)
    assert (battery.word(battery.config) >> 23) & 0xff == 250
    oem(72, 120)
    assert battery.word(battery.config) == (0x80000000 | 60 << 16 | 80 | 250 << 23)
    estimate(0, 200, 1000, 250)
    estimate(0, 100, 1000, 125)
    estimate(1, 100, 1000, 40)
    estimate(1, 100, 1000, 40, remaining=280)
    settings(b'WS', 0, 0, 0)
    assert battery.word(battery.config) == 0
    assert (battery.word(battery.config) >> 23) & 0xff == 0
    estimate(1, 100, 100, 14, remaining=140)
    estimate(1, 100, 100, 28, remaining=280)


def srecord_extension_checks():
    from build import append_s3_record, fit_srecords, srecord_line
    from firmware import srecord_extensions_allowed, srecords

    lines = [srecord_line(0, 0, b'WS.2.38'), srecord_line(1, 0x1000, b'aa'),
             srecord_line(2, 0x10000, b'bb'), srecord_line(3, 0x20000, b'cc'),
             srecord_line(5, 3, b''), srecord_line(7, 0x20000, b'')]
    mixed = b'\r\n'.join(lines) + b'\r\n'
    inserted = append_s3_record(mixed, 0x8000, b'new')
    assert inserted.endswith(b'\r\n')
    assert b'\n' not in inserted.replace(b'\r\n', b'')
    assert append_s3_record(mixed.replace(b'\r\n', b'\n'), 0x8000, b'new') == inserted
    assert srecords(inserted)[2] == 0
    addresses = []
    sizes = {1: 2, 2: 3, 3: 4}
    for match in re.finditer(rb'S[123][0-9A-F]+', inserted):
        kind = int(chr(match[0][1]));raw = bytes.fromhex(match[0][2:].decode())
        addresses.append(int.from_bytes(raw[1:1 + sizes[kind]], 'big'))
    assert addresses == [0x1000, 0x8000, 0x10000, 0x20000]

    long_data = bytes(range(256)) * 2
    long_inserted = append_s3_record(mixed, 0x8000, long_data)
    _, _, bad = srecords(long_inserted)
    assert bad == 0
    long_records = [match[0] for match in re.finditer(rb'S3[0-9A-F]+', long_inserted)
                    if int.from_bytes(bytes.fromhex(match[0][2:].decode())[1:5], 'big') >= 0x8000
                    and int.from_bytes(bytes.fromhex(match[0][2:].decode())[1:5], 'big') < 0x8200]
    assert [len(bytes.fromhex(line[2:].decode())) - 6 for line in long_records] == [240, 240, 32]

    original = b'\r\n'.join([srecord_line(0, 0, b'WS.2.38'), srecord_line(3, 0x0805c900, b'base'),
                              srecord_line(5, 1, b''), srecord_line(7, 0x0805c900, b'')]) + b'\r\n'
    allowed = [(0x0805c930, 0x08064930)]
    valid = append_s3_record(original, 0x0805c930, b'helper')
    assert srecord_extensions_allowed(original, valid, allowed)
    no_count = b'\r\n'.join([srecord_line(0, 0, b'WS.2.38'), srecord_line(3, 0x0805c900, b'base'),
                              srecord_line(7, 0x0805c900, b'')]) + b'\r\n'
    no_count_added = append_s3_record(no_count, 0x0805c930, b'helper')
    assert srecord_extensions_allowed(no_count, no_count_added, allowed)
    assert not re.search(rb'S[56][0-9A-F]+', no_count_added)

    compact_source = b'\r\n'.join([srecord_line(3, 0x1000, b'a' * 16),
                                         srecord_line(3, 0x1010, b'b' * 16),
                                         srecord_line(5, 2, b''),
                                         srecord_line(7, 0x1000, b'')]) + b'\r\n'
    compacted = fit_srecords(compact_source, len(compact_source) - 16)
    assert srecords(compacted)[2] == 0
    assert max(map(len, compacted.splitlines())) + 2 <= 496
    assert srecord_extensions_allowed(compact_source, compacted, [])
    assert srecord_line(3, 0x1000, b'a' * 16 + b'b' * 16) in compacted
    assert srecord_line(5, 1, b'') in compacted
    missing_byte = compacted.replace(srecord_line(3, 0x1000, b'a' * 16 + b'b' * 16),
                                     srecord_line(3, 0x1000, b'a' * 16 + b'b' * 15))
    assert not srecord_extensions_allowed(compact_source, missing_byte, [])
    try:
        fit_srecords(mixed, 1)
    except ValueError:
        pass
    else:
        raise AssertionError('Oversized MOT must be rejected')

    outside = append_s3_record(original, 0x08070000, b'helper')
    overlap = append_s3_record(original, 0x0805c902, b'helper')
    bad_count = valid.replace(srecord_line(5, 2, b''), srecord_line(5, 1, b''))
    missing_original = valid.replace(srecord_line(3, 0x0805c900, b'base'),
                                     srecord_line(3, 0x0805c900, b'BASE!'))
    assert not srecord_extensions_allowed(original, outside, allowed)
    assert not srecord_extensions_allowed(original, overlap, allowed)
    assert not srecord_extensions_allowed(original, bad_count, allowed)
    assert not srecord_extensions_allowed(original, missing_original, allowed)


def speed_flag(emu, _interrupt, enabled):
    assert emu.reg_read(UC_ARM_REG_R7) == 33
    assert emu.mem_read(emu.reg_read(UC_ARM_REG_R0), len(FLAG)) == FLAG
    emu.reg_write(UC_ARM_REG_R0, 0 if enabled else 0xffffffff)


def display(mcucom, activity, packed, flag, expected, *, mirror=False, tier=2):
    cpu = arm()
    load_elf(cpu, mcucom, MCU)
    load_elf(cpu, activity, ACTIVITY)
    cpu.reg_write(UC_ARM_REG_R0, packed)
    hook = stop_at(cpu, {MCU + 0x36cf2})
    cpu.emu_start(MCU + 0x36cef, 0, count=100)
    assert cpu.reg_read(UC_ARM_REG_PC) == MCU + 0x36cf2
    assert cpu.reg_read(UC_ARM_REG_R0) == packed & 0xffff
    assert cpu.reg_read(UC_ARM_REG_R3) == MCU + 0x89b28
    cpu.hook_del(hook)

    refresh, config, instance, info = ((0x53ab0, 0x38184, 0x35ffc, 0x375b4) if mirror else
                                       (0xe7730, 0x99bc0, 0x94284, 0x97bc0))
    widget, theme, vtable, model = (STACK + n for n in (0x800, 0x1000, 0x1800, 0x2000))
    paint, skip = STACK + 0x3000, STACK + 0x3100
    word(cpu, widget + 0x1c0, packed & 0xffff)
    word(cpu, widget + 0x44, theme)
    word(cpu, theme, vtable)
    word(cpu, vtable + 0x194, paint | 1)
    cpu.mem_write(model + 11, bytes([tier << 3]))

    def imported(emu, address, _size, _data):
        if address == ACTIVITY + config:
            emu.reg_write(UC_ARM_REG_R0, model)
            emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))
        elif address == ACTIVITY + instance:
            assert not emu.reg_read(UC_ARM_REG_CPSR) & 0x20, 'MCU instance PLT requires ARM mode'
            emu.reg_write(UC_ARM_REG_R0, STACK + 0x800)
            emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))
        elif address == ACTIVITY + info:
            assert not emu.reg_read(UC_ARM_REG_CPSR) & 0x20, 'MCU info PLT requires ARM mode'
            assert emu.reg_read(UC_ARM_REG_R2) == TAG
            assert emu.reg_read(UC_ARM_REG_R3) == (~TAG & 0xffffffff)
            emu.reg_write(UC_ARM_REG_PC, MCU + 0x315a5)

    cpu.hook_add(UC_HOOK_INTR, speed_flag, flag)
    cpu.hook_add(UC_HOOK_CODE, imported)
    cpu.reg_write(UC_ARM_REG_R0, widget)
    cpu.reg_write(UC_ARM_REG_LR, skip | 1)
    stop_at(cpu, {paint, skip})
    cpu.emu_start(ACTIVITY + refresh + 1, 0, count=300)
    assert cpu.reg_read(UC_ARM_REG_PC) == (skip if expected is None else paint)
    if expected is not None:
        assert cpu.reg_read(UC_ARM_REG_R1) == expected, (mirror, tier, packed, flag, expected)


def cruise_display(activity, ccs, acc):
    for site in (ccs, acc):
        cpu = arm()
        load_elf(cpu, activity, ACTIVITY)
        widget, config, theme = STACK + 0x800, STACK + 0x1000, STACK + 0x2000
        word(cpu, widget + 0x44, theme)
        word(cpu, theme, STACK + 0x3000)
        cpu.reg_write(UC_ARM_REG_R5, widget)
        paint = ACTIVITY + site + 0x42
        hide = ACTIVITY + site - (0x12 if site == ccs else 0x2c)
        stop_at(cpu, {paint, hide})
        for tier, target, enabled, expected in (
                (2, 24, True, 24), (2, 25, True, 25), (2, 26, True, 26),
                (2, 37, False, 25), (2, 37, True, 37), (2, 255, True, None),
                (3, 63, False, 50), (3, 63, True, 63), (1, 300, True, 299), (0, 37, False, 37)):
            cpu.mem_write(config + 11, bytes([tier << 3]))
            cpu.reg_write(UC_ARM_REG_R0, config)
            cpu.reg_write(UC_ARM_REG_R4, target)
            hook = cpu.hook_add(UC_HOOK_INTR, speed_flag, enabled)
            start = hide - 12 if target == 255 else ACTIVITY + site
            cpu.emu_start(start | 1, 0, count=100)
            cpu.hook_del(hook)
            assert cpu.reg_read(UC_ARM_REG_PC) == (hide if expected is None else paint)
            if expected is not None:
                assert cpu.reg_read(UC_ARM_REG_R1) == expected, (hex(site), tier, target, enabled)


def p2p_startup(server):
    for create_result in (0, 11):
        cpu = arm()
        load_elf(cpu, server, 0)
        instance, vtable = STACK + 0x100, STACK + 0x200
        word(cpu, instance, vtable)
        word(cpu, vtable + 0x30, STACK + 0x301)
        word(cpu, vtable + 0x34, STACK + 0x305)
        calls = []
        cpu.reg_write(UC_ARM_REG_LR, STACK + 0x401)

        def call(emu, address, _size, _data):
            assert not 0x13488 <= address < 0x1395c, hex(address)
            assert not 0x139b8 <= address < 0x13b20, hex(address)
            assert not 0x13b34 <= address < 0x13bc4, hex(address)
            result = 0
            if address == 0x118f0:
                result = instance
            elif address in (STACK + 0x300, STACK + 0x304):
                result = STACK + 0x500
            elif address == 0x119f8:
                assert emu.reg_read(UC_ARM_REG_R2) == 0x11dff
                assert emu.reg_read(UC_ARM_REG_R1) == emu.reg_read(UC_ARM_REG_R3) == 0
                word(emu, emu.reg_read(UC_ARM_REG_R0), 42)
                calls.append('create')
                result = create_result
            elif address == 0x11bc0:
                assert emu.reg_read(UC_ARM_REG_R0) == 42
                calls.append('join')
            elif address == 0x11a7c:
                assert emu.reg_read(UC_ARM_REG_R0) == instance
                calls.append('release')
            elif address == 0x11c8c:
                calls.append('ipc')
            elif address not in (0x11998, 0x11b0c):
                return
            emu.reg_write(UC_ARM_REG_R0, result)
            emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

        cpu.hook_add(UC_HOOK_CODE, call)
        stop_at(cpu, {STACK + 0x400})
        cpu.emu_start(0x133a9, 0, count=500)
        assert cpu.reg_read(UC_ARM_REG_PC) == STACK + 0x400
        assert cpu.reg_read(UC_ARM_REG_R0) == 0
        assert calls == ['ipc', 'create', 'join', 'release']

    for result in (0, -1):
        cpu = arm()
        load_elf(cpu, server, 0)
        word(cpu, 0x26168, 19)
        original_sp = cpu.reg_read(UC_ARM_REG_SP)
        for reg, value in ((UC_ARM_REG_R4, 44), (UC_ARM_REG_R5, 55), (UC_ARM_REG_R7, 77)):
            cpu.reg_write(reg, value)
        cpu.reg_write(UC_ARM_REG_R0, 3)
        observed = []

        def log(emu, address, _size, _data):
            if address == 0x11998:
                assert emu.reg_read(UC_ARM_REG_R0) == 3
                observed.append('log')
                emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

        def setsockopt(emu, _interrupt, _data):
            assert emu.reg_read(UC_ARM_REG_R7) == 294
            assert [emu.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R4)] == [19, 1, 2, 4]
            assert word(emu, emu.reg_read(UC_ARM_REG_R3)) == 1
            observed.append('reuseaddr')
            emu.reg_write(UC_ARM_REG_R0, result & 0xffffffff)

        cpu.hook_add(UC_HOOK_CODE, log)
        cpu.hook_add(UC_HOOK_INTR, setsockopt)
        stop_at(cpu, {0x11ec2})
        cpu.emu_start(0x11ebf, 0, count=100)
        assert cpu.reg_read(UC_ARM_REG_PC) == 0x11ec2
        assert observed == ['log', 'reuseaddr']
        assert cpu.reg_read(UC_ARM_REG_SP) == original_sp
        assert [cpu.reg_read(reg) for reg in (UC_ARM_REG_R4, UC_ARM_REG_R5, UC_ARM_REG_R7)] == [44, 55, 77]
    print('  P2P direct receiver startup, cleanup and SO_REUSEADDR: PASS')


def requests(server, version=VERSION):
    RESPONSE = b'AE5I ' + version + b' '
    log_path = b'/tmp/sp/carplay-diagnostics.log\0'
    receiver_path = b'/tmp/sp/carplay-receiver.log\0'
    carplay_log = None
    receiver_log = None
    cpu = arm()
    load_elf(cpu, server, 0)
    frame = STACK + 0x800
    cpu.mem_map(STACK + 0x200000, 0x34000)
    buffer = frame + 0x2000d0
    word(cpu, 0x2616c, 7)
    marked = False
    peer = bytes([192, 168, 0, 2])
    fragments = b''
    card = b''
    card_pos = 0
    locked = False
    writes = bytearray()
    archive = bytearray()
    installed = None
    updates = 0
    queue_full = False
    keys = b''
    key_temp = b''
    fail_rename = False
    fail_directory_fsync = False
    rename_flushed = True
    word(cpu, 0x26164, 11)

    def syscall(emu, _interrupt, _data):
        nonlocal marked, fragments, card, card_pos, installed, updates, keys, key_temp, rename_flushed
        call = emu.reg_read(UC_ARM_REG_R7)
        arg0 = emu.reg_read(UC_ARM_REG_R0)
        arg1 = emu.reg_read(UC_ARM_REG_R1)
        arg2 = emu.reg_read(UC_ARM_REG_R2)
        result = 0
        if call in (286, 287):
            assert arg0 == 7
            address = bytes([192, 168, 0, 1]) if call == 286 else peer
            emu.mem_write(arg1, b'\x02\0' + b'\x27\x66' + address + bytes(8))
            word(emu, arg2, 16)
        elif call == 168:
            result = int(bool(fragments))
        elif call == 291:
            assert arg0 == 7
            emu.mem_write(arg1, fragments[:arg2])
            result = len(fragments[:arg2]); fragments = fragments[arg2:]
        elif call == 289:
            assert arg0 == 7
            result = min(arg2, 6)
            assert rename_flushed
            writes.extend(emu.mem_read(arg1, result))
        elif call == 5 and emu.mem_read(arg0, len(log_path)) == log_path:
            assert arg1 == 0x88800
            result = 16 if carplay_log is not None else -2
        elif call == 5 and emu.mem_read(arg0, len(receiver_path)) == receiver_path:
            assert version == b'WS.2.29' and arg1 == 0x88800
            result = 17 if receiver_log is not None else -2
        elif call == 3 and arg0 in (16, 17):
            assert arg2 == 20001
            log = carplay_log if arg0 == 16 else receiver_log
            emu.mem_write(arg1, log)
            result = len(log)
        elif call == 5 and arg1 == 0xc000:
            assert emu.mem_read(arg0, len(KEY_DIR)) == KEY_DIR
            result = 15
        elif call == 5 and emu.mem_read(arg0, len(CARD_FILE)) == CARD_FILE:
            assert arg1 in (0x8000, 0x8042)
            result = 9 if arg1 == 0x8042 or card else -2
            card_pos = 0
        elif call == 5 and emu.mem_read(arg0, len(KEY_FILE)) == KEY_FILE:
            result = {0x8000: (13 if keys else -2), 0x8042: 12, 0x8241: 14}[arg1]
        elif call == 3 and arg0 == 13:
            assert arg2 == 13
            emu.mem_write(arg1, keys)
            result = len(keys)
        elif call == 4 and arg0 == 14:
            key_temp = bytes(emu.mem_read(arg1, arg2))
            result = arg2
        elif call == 38 and emu.mem_read(arg0, len(KEY_FILE)) == KEY_FILE:
            assert emu.mem_read(arg1, len(KEY_FILE) + 1) == KEY_FILE + b'\0'
            if fail_rename: result = -5
            else: keys = key_temp; rename_flushed = False
        elif call == 10 and emu.mem_read(arg0, len(KEY_FILE)) == KEY_FILE:
            key_temp = b''
        elif call == 143:
            assert arg0 in (9, 12) and arg1 == 6
            result = -11 if locked else 0
        elif call == 3:
            assert (arg0, arg2) == (9, 1)
            content = card[card_pos:card_pos + 1]
            if content: emu.mem_write(arg1, content)
            result = len(content)
            card_pos += result
        elif call == 19:
            assert (arg0, arg1, arg2) == (9, 0, 0)
            card_pos = 0
        elif call == 263:
            assert arg0 == 1
            word(emu, arg1, 100)
        elif call == 301:
            assert arg0 == 11 and arg2 == 13
            assert word(emu, arg1) == 1
            assert emu.mem_read(arg1 + 4, arg2) == b'audiofinished'
            if queue_full: result = -11
            else: updates += 1
        elif call == 5 and emu.mem_read(arg0, len(AUDIO_TEMP)) == AUDIO_TEMP:
            assert arg1 == 0x8241 and arg2 == 0o600
            archive.clear()
            result = 10
        elif call == 4 and arg0 == 10:
            result = min(arg2, 17)
            archive.extend(emu.mem_read(arg1, result))
        elif call == 38:
            assert emu.mem_read(arg0, len(AUDIO_TEMP)) == AUDIO_TEMP
            assert emu.mem_read(arg1, len(AUDIO_ZIP)) == AUDIO_ZIP
            installed = bytes(archive)
        elif call == 4:
            assert (arg0, arg2, card_pos) == (9, 1, 0)
            card = bytes(emu.mem_read(arg1, 1))
            result = 1
        elif call == 118:
            assert arg0 in (9, 10, 14, 15)
            if arg0 == 15:
                assert not rename_flushed
                if fail_directory_fsync: result = -22
                else: rename_flushed = True
        elif call == 36:
            assert fail_directory_fsync and not rename_flushed
            rename_flushed = True
        elif call in (5, 10, 33):
            assert emu.mem_read(arg0, len(FLAG)) == FLAG
            if call == 5:
                assert arg1 == 0x80c1 and arg2 == 0o600
                result = 0xffffffff if marked else 8
                marked = True
            elif call == 10:
                marked = False
            else:
                result = 0 if marked else 0xffffffff
        else:
            assert call == 6 and arg0 in (7, 8, 9, 10, 12, 13, 14, 15, 16, 17)
        emu.reg_write(UC_ARM_REG_R0, result)

    cpu.hook_add(UC_HOOK_INTR, syscall)
    stop_at(cpu, {0x12088, 0x13396})

    def request(body, expected, end=0x13396, partial=b''):
        nonlocal fragments
        fragments = partial
        writes.clear()
        cpu.mem_write(buffer, body)
        cpu.reg_write(UC_ARM_REG_R0, len(body))
        cpu.reg_write(UC_ARM_REG_R7, frame)
        cpu.emu_start(0x12083, 0, count=30000)
        assert cpu.reg_read(UC_ARM_REG_PC) == end, body[:60]
        assert writes == expected, (body[:60], bytes(writes), expected)

    request(b'OTA', b'', end=0x12088)
    request(b'\xac\xedZHSPD1?\n', RESPONSE + b'0\n')
    request(b'\xac', RESPONSE + b'1\n', partial=b'\xedZHSPD11\n')
    request(b'\xac\xedZHSPD11\n', RESPONSE + b'1\n')
    request(b'\xac\xedZHSPD1?\n', RESPONSE + b'1\n')
    request(b'\xac\xedZHSPD10\n\0', b'')
    request(b'\xac\xedZHSPD1x\n', b'')
    request(b'\xac\xedZHSPD10\n', RESPONSE + b'0\n')
    prefix = b'\xac\xedZHCAR1'
    request(prefix + b'?---\n', RESPONSE + b'CARD 100 2\n')
    request(prefix + b'O0', RESPONSE + b'CARD 045 2\n', partial=b'45\n')
    request(prefix + b'C001\n', RESPONSE + b'CARD 045 1\n')
    request(prefix + b'?---\n', RESPONSE + b'CARD 045 1\n')
    request(prefix + b'O000\n', RESPONSE + b'CARD 000 1\n')
    request(prefix + b'O101\n', b'')
    request(prefix + b'C003\n', b'')
    request(prefix + b'?000\n', b'')
    request(prefix + b'C002\nX', b'')
    locked = True
    request(prefix + b'O100\n', b'')
    locked = False
    request(prefix + b'C002\n', RESPONSE + b'CARD 000 2\n')
    request(prefix + b'O100\n', RESPONSE + b'CARD 100 2\n')
    origin = b'https://lswlc33.github.io'
    preflight = (b'HTTP/1.1 204 No Content\r\nAccess-Control-Allow-Methods: POST\r\n'
                 b'Access-Control-Allow-Headers: X-Zeehomb-Meter\r\n')
    ok = b'HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\n'
    cors = (b'Connection: close\r\nCache-Control: no-store\r\nVary: Origin\r\n'
            b'Access-Control-Allow-Origin: ' + origin + b'\r\n\r\n')

    def http(command, method=b'POST', site=origin, header=b'Content-Length: 0\r\nX-Zeehomb-Meter: 1\r\n'):
        return (method + b' /zeehomb-display/' + command + b' HTTP/1.1\r\n'
                b'Host: 192.168.0.1:10086\r\nOrigin: ' + site + b'\r\n' + header + b'\r\n')

    options = b'Access-Control-Request-Method: POST\r\n'
    if version in (b'WS.2.28', b'WS.2.29'):
        route = b'carplay/log/read'
        log_header = ok + cors + RESPONSE + b'CARPLAY LOG1\n'
        request(http(route), log_header + b'0 log.pending\nEND\n')
        carplay_log = b'1200 receiver.executable_missing\n1240 usb.interface_absent\n'
        query = http(route)
        for split in (1, 22, 25, 33, 48, len(query) - 1):
            request(query[:split], log_header + carplay_log + b'END\n', partial=query[split:])
        if version == b'WS.2.29':
            receiver_log = b'1220 receiver.service_started\n1221 receiver.mfi_bus_unconfigured\n'
            request(query, log_header + carplay_log + receiver_log + b'END\n')
            carplay_log = None
            request(query, log_header + receiver_log + b'END\n')
            receiver_log = None
        request(http(route, site=b'https://other.example'), b'')
        request(http(route, header=b''), b'')
        request(http(route) + b'X', b'')
        carplay_log = b'x' * 4097
        request(http(route), log_header + b'0 log.unavailable\nEND\n')
    request(http(b'card/O045', b'OPTIONS', header=options), b'')
    request(http(b'card/O045', b'OPTIONS', header=options +
                 b'Access-Control-Request-Headers: x-zeehomb-meter\r\n'), preflight + cors)
    request(http(b'card/read'), ok + cors + RESPONSE + b'CARD 100 2\n')
    opacity = http(b'card/O045')
    request(opacity[:25], ok + cors + RESPONSE + b'CARD 045 2\n', partial=opacity[25:])
    request(http(b'card/C001'), ok + cors + RESPONSE + b'CARD 045 1\n')
    request(http(b'card/C002', site=b'https://other.example'), b'')
    request(http(b'card/C002', header=b''), b'')
    request(http(b'card/C002') + b'X', b'')
    request(http(b'card/C002', header=b'X-Zeehomb-Meter: 1\r\nContent-Length: 1\r\n'), b'')
    request(http(b'card/C002', header=b'X-Zeehomb-Meter: 1\r\nTransfer-Encoding: chunked\r\n'), b'')
    request(http(b'card/read'), ok + cors + RESPONSE + b'CARD 045 1\n')
    request(http(b'card/C002'), ok + cors + RESPONSE + b'CARD 045 2\n')
    request(http(b'card/O100'), ok + cors + RESPONSE + b'CARD 100 2\n')
    request(http(b'spd/r'), ok + cors + RESPONSE + b'0\n')
    request(http(b'spd/1'), ok + cors + RESPONSE + b'1\n')
    request(http(b'spd/0'), ok + cors + RESPONSE + b'0\n')
    key = b'\xac\xedZHKEY1'
    request(key + b'?\n', RESPONSE + b'KEY 114603500800\n')
    request(key + b'112301490800\n', b'')
    request(key + b'112303500399\n', b'')
    request(key + b'117303500800\n', b'')
    request(key + b'114303500800\n', RESPONSE + b'KEY 114303500800\n')
    request(key + KEY_VALUE[:3], RESPONSE + b'KEY ' + KEY_VALUE + b'\n', partial=KEY_VALUE[3:] + b'\n')
    request(key + b'O\n', RESPONSE + b'KEY OEM\n')
    assert keys[-1:] == b'O'
    fail_rename = True
    request(key + b'000003500800\n', b'')
    fail_rename = False
    request(http(b'key/read'), ok + cors + RESPONSE + b'KEY 012303500800\n')
    request(http(b'key/000003500800', site=b'https://other.example'), b'')
    request(http(b'key/oem'), ok + cors + RESPONSE + b'KEY OEM\n')
    assert keys[-1:] == b'O'
    fail_directory_fsync = True
    request(http(b'key/000001504000'), ok + cors + RESPONSE + b'KEY 000001504000\n')
    assert keys[-1:] == b'G'
    request(key + b'?\n', RESPONSE + b'KEY 000001504000\n')
    request(http(b'audio/read'), ok + cors + RESPONSE + b'AUDIO READY\n')
    request(http(b'audio/2', b'OPTIONS', header=options +
                 b'Access-Control-Request-Headers: x-zeehomb-meter\r\n'), preflight + cors)
    mp3 = b'ID3\x04' + bytes(range(128))
    header = f'X-Zeehomb-Meter: 1\r\nContent-Length: {len(mp3)}\r\n'.encode()
    upload = http(b'audio/2', header=header)
    request(upload + mp3[:4], ok + cors + RESPONSE + b'AUDIO QUEUED 2\n', partial=mp3[4:])
    with zipfile.ZipFile(io.BytesIO(installed)) as saved:
        assert saved.namelist() == ['cfmoto_audio/0002.mp3']
        assert saved.read('cfmoto_audio/0002.mp3') == mp3
    request(upload + b'ID3', b'')
    request(upload + b'WAVE' + mp3[4:], ok + cors + RESPONSE + b'AUDIO REJECTED\n')
    request(upload + mp3 + b'X', b'')
    request(http(b'audio/9', header=header) + mp3, b'')
    request(http(b'audio/2', site=b'https://other.example', header=header) + mp3, b'')
    request(http(b'audio/2', header=header + b'Content-Length: 132\r\n') + mp3, b'')
    request(http(b'audio/2', header=b'Content-Length: 200001\r\nX-Zeehomb-Meter: 1\r\n'), b'')
    assert updates == 1
    queue_full = True
    request(upload + mp3, ok + cors + RESPONSE + b'AUDIO REJECTED\n')
    assert updates == 1
    peer = bytes([10, 10, 0, 2])
    if version in (b'WS.2.28', b'WS.2.29'):
        request(http(b'carplay/log/read'), b'')
    request(upload + mp3, b'')
    request(http(b'card/C001'), b'')
    request(b'\xac\xedZHSPD11\n', b'')
    request(prefix + b'C001\n', b'')
    assert not marked
    assert card == b'e'


def card_paint(activity):
    cpu = arm()
    load_elf(cpu, activity, ACTIVITY)
    widget, theme, rear, front = (STACK + offset for offset in (0x100, 0x800, 0x1800, 0x1a00))
    painter, paint, return_to = (STACK + offset for offset in (0x2000, 0x2200, 0x2400))
    original_vtable = ACTIVITY + 0x211a9b0
    original_timer = ACTIVITY + 0xe7090
    setting = None
    events = []

    # Relocate the GOT entry and model the Qt virtual table after ELF loading.
    assert activity[0x8a5bc:0x8a5c4] == bytes.fromhex('b84e120217000000')
    hook = ACTIVITY + word(cpu, ACTIVITY + 0x2124eb8)
    assert hook & 1
    word(cpu, widget + 0x44, theme)
    word(cpu, theme, ACTIVITY + 0x2117718)
    word(cpu, theme + 0x410, rear - 8)
    word(cpu, theme + 0x418, front - 8)
    word(cpu, original_vtable + 40, paint | 1)
    for item in (rear, front):
        word(cpu, item, original_vtable)

    def file_io(emu, _interrupt, _data):
        call = emu.reg_read(UC_ARM_REG_R7)
        arg0 = emu.reg_read(UC_ARM_REG_R0)
        if call == 5:
            assert emu.mem_read(arg0, len(CARD_FILE)) == CARD_FILE
            result = -2 if setting is None else 9
        elif call == 3:
            assert arg0 == 9
            emu.mem_write(emu.reg_read(UC_ARM_REG_R1), bytes([setting]))
            result = 1
        else:
            assert call == 6 and arg0 == 9
            result = 0
        emu.reg_write(UC_ARM_REG_R0, result)

    def qt(emu, address, _size, _data):
        arg0 = emu.reg_read(UC_ARM_REG_R0)
        if address == ACTIVITY + 0x966d0:
            assert arg0 in (front, rear)
            assert emu.mem_read(emu.reg_read(UC_ARM_REG_R1), 16) == bytes(16)
            events.append(('update', arg0))
        elif address == ACTIVITY + 0x96e0c:
            assert arg0 == painter
            events.append('save')
        elif address == ACTIVITY + 0x98fe0:
            assert arg0 in (front, rear)
            emu.reg_write(UC_ARM_REG_S0, 0x3f000000)  # OEM animation at half opacity.
        elif address == ACTIVITY + 0x963b4:
            assert arg0 == painter
            opacity = struct.unpack('<f', struct.pack('<I', emu.reg_read(UC_ARM_REG_S0)))[0]
            events.append(('opacity', opacity))
        elif address == ACTIVITY + 0x941ac:
            assert arg0 == painter
            events.append('restore')
        elif address == paint:
            assert arg0 in (front, rear) and emu.reg_read(UC_ARM_REG_R1) == painter
            events.append(('paint', arg0))
        else:
            return
        emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_INTR, file_io)
    cpu.hook_add(UC_HOOK_CODE, qt)
    stop_at(cpu, {original_timer, return_to})

    def tick(changed):
        events.clear()
        cpu.reg_write(UC_ARM_REG_R0, widget)
        cpu.reg_write(UC_ARM_REG_LR, return_to | 1)
        cpu.emu_start(hook, 0, count=2000)
        assert cpu.reg_read(UC_ARM_REG_PC) == original_timer
        assert cpu.reg_read(UC_ARM_REG_R0) == widget
        assert cpu.reg_read(UC_ARM_REG_LR) == (return_to | 1)
        assert events == ([('update', rear), ('update', front)] if changed else [])

    def draw(item, expected):
        events.clear()
        entry = word(cpu, word(cpu, item) + 40)
        cpu.reg_write(UC_ARM_REG_R0, item)
        cpu.reg_write(UC_ARM_REG_R1, painter)
        cpu.reg_write(UC_ARM_REG_LR, return_to | 1)
        cpu.emu_start(entry, 0, count=1000)
        assert cpu.reg_read(UC_ARM_REG_PC) == return_to
        assert events == expected

    tick(True)
    draw(rear, [('paint', rear)])
    draw(front, [('paint', front)])
    tick(False)
    setting = 51
    tick(True)
    draw(rear, ['save', ('opacity', 0.25), ('paint', rear), 'restore'])
    setting = 128 + 51
    tick(True)
    draw(rear, [])
    draw(front, ['save', ('opacity', 0.25), ('paint', front), 'restore'])
    setting = 128 + 1
    tick(True)
    draw(front, [])
    setting = 101
    tick(True)
    draw(rear, [('paint', rear)])
    word(cpu, theme, ACTIVITY + 0x211a360)  # An unrelated theme keeps OEM behavior.
    setting = 51
    tick(False)


def brake_back(records):
    board = BatteryRange(records)
    cpu = board.cpu
    cpu.mem_map(0x40011000, 0x1000)
    cpu.mem_write(0x20005550, b'\x09')
    assert board.word(0x0805bdf8) == 50 << 16 and board.word(0x0805bdfc) == 0x08047d55
    rx, tx = board.word(0x0805bf30), board.word(0x0805bea8)

    def feedback(brakes, invalid=False, reverse=False):
        frame = bytearray(64)
        frame[0x1a] = brakes
        frame[0x1e] = 6 if reverse else 14
        cpu.mem_write(board.buffer, bytes(frame))
        board.call(rx, board.buffer, len(frame), invalid)

    def samples(n, expected, down=True):
        word(cpu, 0x40011c08, 0 if down else 0x8000)
        for _ in range(n):
            board.call(0x08041db0)
            board.call(tx, board.buffer)
            assert ((cpu.mem_read(board.buffer + 14, 1)[0] >> 1) & 3) == expected
            assert (cpu.mem_read(0x20006a46, 1)[0] & 12) == 0  # Wait for controller feedback.

    if board.word(0x08011344) == 0x2000ea48:
        dashboard, store = b'WA'+bytes(4), b'WA'+bytes([1,0,0,0])
        for brakes in (0,1,2,3):
            feedback(brakes)
            samples(1, 0, down=False)
            samples(22, 0)  # No dashboard grant at boot or on communication loss.
            board.configure(dashboard)
            samples(20, 0)  # Cannot use an already-held exit to enter reverse.
            samples(1, 0, down=False)
            samples(4, 0)
            board.configure(store)
            board.configure(b'WA'+bytes([0,1,0,0]))
            samples(20, 0)
            board.configure(dashboard)
            samples(20, 0)
            samples(1, 0, down=False)
            word(cpu, 0x2000e498, board.word(0x2000e498) + 351)
            samples(20, 0)
            samples(1, 0, down=False)
        board.configure(dashboard)
        print('  store BACK inhibit, timeout, malformed messages and re-arm after release: PASS')

    for brakes in (0, 1, 2, 3):
        feedback(brakes)
        samples(1, 0, down=False)
        samples(8 if brakes else 16, 0)
        samples(1, 2)
        feedback(0)
        samples(2, 2)
        samples(1, 0, down=False)
    feedback(1)
    samples(8, 0)
    samples(1, 0, down=False)
    samples(7, 0)
    feedback(0)
    samples(1, 0)
    feedback(2)
    samples(8, 0)
    feedback(2, invalid=True)
    samples(10, 0)
    feedback(2)
    samples(8, 0)
    samples(1, 2)
    feedback(0, invalid=True)
    samples(1, 0)
    feedback(1)
    samples(7, 0)
    feedback(0)
    samples(9, 0)
    samples(1, 2)
    cpu.hook_add(UC_HOOK_CODE, board.skip_board_io, begin=0x080308ac, end=0x080308ac)
    feedback(0, reverse=True)
    board.call(0x08041db0)
    assert (cpu.mem_read(0x20006a46, 1)[0] & 12) == 4
    feedback(0)
    samples(1, 0, down=False)
    print('  brake + BACK 400 ms, BACK alone 800 ms, release and timeout: PASS')


def brake_cruise(records):
    board = BatteryRange(records)
    cpu = board.cpu
    cpu.mem_map(0x40011000, 0x1000)
    cpu.hook_add(UC_HOOK_CODE, board.skip_board_io, begin=0x080308ac, end=0x080308ac)
    rx, tx = board.word(0x0805bf30), board.word(0x0805bea8)
    cpu.mem_write(0x20005550, bytes([9]))

    def sample(expected=0, key=False, brakes=1, mode=1, gear=3, speed=0, wheel=True, invalid=False,
               cancel=None, stand=False, gap=50, ready=True):
        frame = bytearray(64)
        frame[:2] = speed.to_bytes(2, 'big')
        frame[3] = wheel << 5
        frame[0x19] = stand << 5
        frame[0x1a] = brakes | mode << 5
        frame[0x1e] = (gear << 2) | ready << 1
        frame[0x27] = key << 3
        cpu.mem_write(board.buffer, bytes(frame))
        board.call(rx, board.buffer, len(frame), invalid)
        word(cpu, 0x2000e498, board.word(0x2000e498) + gap)
        word(cpu, 0x40011c08, 0 if cancel == 'BACK' else 0x8000)
        word(cpu, 0x40011408, 0 if cancel == 'P' else 16)
        cpu.mem_write(0x200004b5, bytes([cancel != '-', cancel != '+']))
        board.call(0x08041db0)
        board.call(tx, board.buffer)
        assert (cpu.mem_read(board.buffer + 14, 1)[0] >> 1) & 3 == expected
        assert (cpu.mem_read(0x20006a46, 1)[0] & 12) == (4 if gear == 1 and ready and not invalid else 0)

    def enter(brakes=1):
        sample(brakes=brakes)
        sample(key=True, brakes=brakes)
        sample(key=True, brakes=brakes)
        sample(2, brakes=brakes)

    if board.word(0x08011344) == 0x2000ea48:
        # Store and foreground apps share WA1. Refresh it even while R is active.
        store = b'WA' + bytes([1, 0, 0, 0])
        for brakes in (1, 2, 3):
            board.configure(store)
            enter(brakes)
            board.configure(store)
            sample(2, brakes=0, gear=1)
            sample(gear=1, key=True, brakes=0)
            sample(brakes=0)
        print('  store/app brake + cruise, R feedback and cancellation: PASS')

    for bad in (dict(brakes=0), dict(gear=0), dict(speed=1), dict(wheel=False), dict(stand=True),
                dict(invalid=True), dict(ready=False), dict(cancel='P'), dict(mode=3)):
        sample(**bad)
        sample(key=True, **bad)
        sample(**bad)
    sample(brakes=0)
    sample(key=True, brakes=0)
    sample(key=True)
    sample()
    for _ in range(15):
        sample(key=True)
    sample()
    sample(key=True)
    sample(brakes=0)
    sample()
    for cancel in (dict(brakes=2, gear=1), dict(cancel='+', gear=1), dict(cancel='-', gear=1),
                   dict(cancel='P', gear=1), dict(cancel='BACK', gear=1), dict(gear=0),
                   dict(gear=1, mode=2), dict(gear=1, mode=0), dict(gear=1, invalid=True),
                   dict(gear=1, wheel=False), dict(gear=1, gap=200), dict(gear=3)):
        enter(2)
        sample(2, brakes=2, gear=1)
        sample(2, brakes=0, gear=1, speed=12)
        sample(**cancel)
        sample(gear=1)
    for brakes in (0, 1):
        enter()
        sample(2, gear=1, brakes=brakes)
        sample(key=True, gear=1, brakes=brakes)
        sample(key=True, brakes=brakes)
        sample(brakes=brakes)
        sample(brakes=brakes)
    enter()
    sample(key=True)
    sample()
    enter()
    sample(gear=1, brakes=3)
    enter()
    for _ in range(19):
        sample(2, brakes=0)
    sample(brakes=0)
    sample(gear=1, brakes=0)
    enter()
    cpu.mem_write(0x20005550, bytes([8]))
    cpu.emu_start(0x08047d67, 0x08047d6a, count=100)
    assert cpu.reg_read(UC_ARM_REG_R0) == 8 and cpu.mem_read(0x200011cf, 1)[0] == 0
    cpu.mem_write(0x20005550, bytes([9]))
    sample()
    print('  brake + cruise, controller R, brake/+/−/P/cruise re-press, mode, power, timeout and interlocks: PASS')


def seat_messages(cpu):
    messages = []
    word(cpu, ACTIVITY + 0x2122c60, MCU + 0x33119)
    cpu.mem_map(MCU + 0x3f000, 0x1000)

    def send(emu, _address, _size, _data):
        assert emu.reg_read(UC_ARM_REG_R0) == STACK + 0x2000
        vec = emu.reg_read(UC_ARM_REG_R1)
        begin = word(emu, vec)
        assert word(emu, vec + 4) == word(emu, vec + 8) == begin + 6
        messages.append(bytes(emu.mem_read(begin, 6)))
        emu.reg_write(UC_ARM_REG_R0, 1)
        emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_CODE, send, begin=MCU + 0x3f4d4, end=MCU + 0x3f4d4)
    return messages


def seat_latch(records, request):
    board = BatteryRange(records)
    cpu = board.cpu
    assert board.receive and board.word(0x08011344) in (0x2000ea30, 0x2000ea40, 0x2000ea48)
    assert board.word(0x0805be08) == 0x08045665
    outputs = []

    def observe(emu, address, size, data):
        if address == 0x0803c61e:
            value = emu.reg_read(UC_ARM_REG_R0)
            if not outputs or outputs[-1] != value:
                outputs.append(value)
        else:
            assert emu.reg_read(UC_ARM_REG_R0) == 0x43010100
            assert emu.mem_read(emu.reg_read(UC_ARM_REG_R1), 8) == struct.pack('<II', 0xd8, 1)
        board.skip_board_io(emu, address, size, data)

    for address in (0x0803c61e, 0x0802af56):
        cpu.hook_add(UC_HOOK_CODE, observe, begin=address, end=address)

    def put(address, value):
        cpu.mem_write(address, bytes([value]))

    def tick(ms):
        word(cpu, 0x2000e498, ms & 0xffffffff)

    def start(code=3, time=0):
        cpu.mem_write(0x20000000, bytes(0x10000))
        outputs.clear()
        put(0x20007ee8, code << 2)
        put(0x200004ac, 1)
        put(0x20005550, 9)
        put(0x200004a9, 1)
        put(0x200012d8, 1)
        tick(time)
        board.call(board.word(0x080560b8))
        word(cpu, 0x20007674, 0x10)

    def reason():
        return board.call(0x080455bc)

    for code in (0, 3, 7, 8, 31):
        start(code)
        assert reason() == 0
        tick(100)
        assert reason() == 0
        tick(810)
        assert reason() == 0
        board.configure(request)
        for ms in range(810, 3101, 10):
            tick(ms)
            board.call(0x08045664)
        assert outputs == [1, 0, 2, 0], (code, outputs)
        start(code)
        tick(30)
        board.configure(b'WKO1\0\0')
        assert reason() == (5 if code in (0, 3) else 0)

    for address, value in ((0x200004ad, 1), (0x20007674, 0), (0x200012d6, 1),
                           (0x200012d8, 0), (0x2000695c, 1), (0x200004a9, 0),
                           (0x20005550, 0), (0x2000e72a, 1), (0x20007676, 0x10)):
        start()
        tick(810)
        old = bytes(cpu.mem_read(address, 1))
        put(address, value)
        board.configure(request)
        cpu.mem_write(address, old)
        assert reason() == 0, hex(address)
    for ms, packet in ((799, request), (1301, request), (810, request[:-1]),
                       (810, b'WKL5\x20\x03'), (810, b'WKL6\0\0'), (810, b'WKO1\0\0')):
        start()
        tick(ms)
        board.configure(packet)
        assert reason() == 0
    for hold in (400, 800, 4000):
        start(time=0xffffff00)
        tick(hold - 256)
        packet = struct.pack('<4sH', b'WKL6', hold)
        board.configure(packet)
        assert reason() == 5
        board.configure(packet)
        assert reason() == 0
    for change in ('released', 'expired', 'moving', 'next'):
        start()
        tick(810)
        board.configure(request)
        if change == 'released': put(0x200004ad, 1)
        if change == 'expired': tick(861)
        if change == 'moving': put(0x200012d6, 1)
        if change == 'next': board.call(board.word(0x080560b8))
        assert reason() == 0
    for address, expected in ((0x2000132a, 1), (0x2000e808, 2), (0x2000e622, 3)):
        start()
        put(address, 1)
        assert reason() == expected
    start()
    put(0x20007ee7, 3 << 2)
    put(0x200004ac, 0)
    assert reason() == 6
    print('  physical seat key, OEM mode, latch sequence, interlocks and stale requests: PASS')


def custom_key(activity):
    cpu = arm()
    load_elf(cpu, activity, ACTIVITY)
    widget, event, theme = STACK + 0x400, STACK + 0x800, STACK + 0x900
    sentinel = STACK + 0xb00
    word(cpu, widget + 0x44, theme)
    word(cpu, widget + 0x50, STACK + 0xc00)
    messages = seat_messages(cpu)
    fake_qt = STACK + 0x3000
    word(cpu, ACTIVITY + 0x2117188, fake_qt + 1)
    now = 0
    timer_id = 0
    due = None
    action = []
    tone = []
    setting = KEY_VALUE + b'G'
    original = 31
    raw_speed = False

    def syscall(emu, _interrupt, _data):
        call = emu.reg_read(UC_ARM_REG_R7)
        arg0, arg1 = (emu.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        nonlocal raw_speed
        result = 0
        if call == 10:
            assert emu.mem_read(arg0, len(FLAG)) == FLAG
            result = 0 if raw_speed else -2
            raw_speed = False
        elif call == 5:
            if emu.mem_read(arg0, len(FLAG)) == FLAG:
                assert arg1 == 0x80c1 and not raw_speed
                raw_speed = True
            else:
                assert emu.mem_read(arg0, len(KEY_FILE) + 1) == KEY_FILE + b'\0'
            result = 13
        elif call == 3:
            assert arg0 == 13 and emu.reg_read(UC_ARM_REG_R2) == 13
            emu.mem_write(arg1, setting)
            result = len(setting)
        elif call == 263:
            assert arg0 == 1
            emu.mem_write(arg1, struct.pack('<II', (now // 1000), (now % 1000) * 1000000))
        else:
            assert call == 6 and arg0 == 13
        emu.reg_write(UC_ARM_REG_R0, result & 0xffffffff)

    def imported(emu, address, _size, _data):
        nonlocal timer_id, due
        arg0, arg1 = (emu.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        if address == ACTIVITY + 0x93750:
            emu.mem_write(arg0 + 15, bytes([original]))
        elif address == ACTIVITY + 0x94284:
            emu.reg_write(UC_ARM_REG_R0, STACK + 0x2000)
        elif address == ACTIVITY + 0x95f4c:
            assert arg0 == STACK + 0x2000 and arg1 == 0x12
            tone.append((now, arg1))
        elif address == fake_qt + 0x305a:
            assert arg0 == widget and arg1 > 0 and due is None
            due = now + arg1
            timer_id += 1
            emu.reg_write(UC_ARM_REG_R0, timer_id)
        elif address == fake_qt + 0x3164:
            assert arg0 == widget and arg1 == timer_id and due is not None
            due = None
        elif address == ACTIVITY + 0xfa268:
            assert arg0 == widget and emu.reg_read(UC_ARM_REG_R2) == 1
            action.append((now, arg1))
        else:
            return
        emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_INTR, syscall)
    cpu.hook_add(UC_HOOK_CODE, imported)
    stop_at(cpu, {sentinel, ACTIVITY + 0x16c998})

    def emit(time, event_type, repeat=False, consumed=True, button=0x1100236):
        nonlocal now
        now = time
        cpu.mem_write(event, bytes(44))
        word(cpu, event + 8, event_type)
        word(cpu, event + 12, timer_id)
        word(cpu, event + 24, button)
        if repeat: cpu.mem_write(event + 42, b'\x01')
        cpu.reg_write(UC_ARM_REG_SP, STACK + 0x100000)
        cpu.reg_write(UC_ARM_REG_R0, widget)
        cpu.reg_write(UC_ARM_REG_R1, event)
        cpu.reg_write(UC_ARM_REG_LR, sentinel + 1)
        cpu.emu_start(ACTIVITY + 0x16c98d, 0, count=2500)
        assert cpu.reg_read(UC_ARM_REG_PC) == (sentinel if consumed else ACTIVITY + 0x16c998)
        if consumed: assert cpu.reg_read(UC_ARM_REG_R0) == 1

    emit(100, 6)
    emit(150, 7)
    assert not action and due == 500
    emit(499, 1)
    assert not action and due == 500
    emit(500, 1)
    assert action == [(500, 7)] and tone == [(500, 0x12)] and due is None
    emit(600, 6)
    emit(640, 7)
    emit(989, 6)
    assert due == 1789 and len(action) == 1
    emit(1040, 7)
    assert action[-1] == (1040, 10) and len(action) == 2 and len(tone) == 2 and due is None
    emit(1100, 6)
    emit(1140, 7)
    emit(1200, 6)
    emit(1600, 6, repeat=True)
    emit(2000, 1)
    emit(2050, 7)
    assert action[-1] == (2000, 20) and len(action) == 3 and len(tone) == 3 and due is None
    emit(2150, 6)
    emit(2200, 7)
    emit(2250, 9, consumed=False)
    assert due is None and len(action) == 3
    setting = b'012301500800O'
    emit(2600, 6, consumed=False)
    emit(2700, 7, consumed=False)
    assert due is None and len(action) == 3 and len(tone) == 3
    setting = b'112301500400G'
    emit(3000, 6)
    assert due == 3400
    emit(3040, 7)
    assert due == 3190
    emit(3190, 6)
    assert action[-1] == (3190, 7) and len(action) == 4 and due == 3590
    emit(3590, 1)
    emit(3600, 7)
    assert action[-1] == (3590, 20) and len(action) == 5 and len(tone) == 5 and due is None
    assert not raw_speed
    setting = b'144401500400G'
    emit(3800, 6)
    emit(3840, 7)
    assert not raw_speed
    emit(3990, 1)
    assert raw_speed and len(tone) == 6
    emit(4100, 6)
    emit(4140, 7)
    emit(4200, 6)
    emit(4230, 7)
    assert not raw_speed and len(tone) == 7
    emit(4400, 6)
    emit(4800, 1)
    emit(4850, 7)
    assert raw_speed and len(action) == 5 and len(tone) == 8 and due is None
    setting = b'155503500800G'
    emit(5000, 6)
    emit(5040, 7)
    emit(5390, 1)
    assert action[-1] == (5390, 1) and len(tone) == 9
    setting = b'126003500800G'
    emit(5500, 6)
    emit(5540, 7)
    emit(5700, 6)
    emit(5740, 7)
    assert action[-1] == (5390, 1) and len(tone) == 9
    assert messages == [b'WKO1\0\0']

    before = (list(action), list(tone), raw_speed)
    for owner in (b'G', b'O'):
        for code in range(7):
            setting = b'1' + str(code).encode() * 3 + b'03500800' + owner
            word(cpu, widget + 0x198, 3)
            for time, kind in ((6000, 6), (6040, 7), (6100, 6), (6140, 7),
                               (7000, 6), (8000, 6), (8050, 7)):
                emit(time, kind)
                assert due is None
            assert (action, tone, raw_speed) == before
        emit(8100, 6, button=0x1100238)
        emit(8140, 7, button=0x1100238)
        emit(8200, 6, consumed=False, button=0x110022e)
        assert due is None and (action, tone, raw_speed) == before

    setting = b'114603500800G'
    for release_first in (False, True):
        word(cpu, widget + 0x198, 1)
        emit(9000, 6)
        if release_first:
            emit(9040, 7)
        assert due is not None
        word(cpu, widget + 0x198, 3)
        emit(10000, 1)
        assert due is None and (action, tone, raw_speed) == before
        word(cpu, widget + 0x198, 1)
        emit(10040, 7)
        assert due is None and (action, tone, raw_speed) == before
    emit(11000, 6)
    emit(11040, 7)
    emit(11390, 1)
    assert action[-1] == (11390, 7) and len(tone) == len(before[1]) + 1
    emit(12000, 6, consumed=False, button=0x1100238)
    emit(12040, 7, consumed=False, button=0x1100238)
    assert messages == [b'WKO1\0\0']
    emit(13000, 6)
    emit(13900, 7)
    assert messages == [b'WKO1\0\0']  # Late release without a timer.
    emit(14000, 6)
    emit(14800, 1)
    emit(14810, 7)
    assert messages == [b'WKO1\0\0', b'WKL6\x20\x03']
    print('  projection suppresses local custom keys, default/gesture/OEM owners and pending timers: PASS')


def tier3_stock(speed):
    """The stock tier 3 (电轻摩) mapping of refresh_speed (0xe77be-0xe7852), in 0.1 km/h units.

    <=3 -> 0; 4..90 -> /10; 92..100 -> 10; 91 -> 0; above -> /10 clamped at 50.
    """
    if speed <= 3:
        return 0
    if speed - 4 <= 86:
        return speed // 10
    if (speed - 92) & 0xffffffff <= 8: # unsigned compare, so 91 falls through to zero
        return 10
    if speed <= 100:
        return 0
    return min(speed // 10, 50)


def tier3_run(cpu, activity, mcucom, packed, widget, flag, start):
    """Run the tier 3 branch once, returning (value, register name, stop address)."""
    cpu.reg_write(UC_ARM_REG_R0, packed)
    hook = stop_at(cpu, {MCU + 0x36cf2})
    cpu.emu_start(MCU + 0x36cef, 0, count=100)
    cpu.hook_del(hook)
    stops = {ACTIVITY + 0xe77e4: 'r1', ACTIVITY + 0xe7772: 's0'}

    def imported(emu, address, _size, _data):
        if address == ACTIVITY + 0x94284:
            assert not emu.reg_read(UC_ARM_REG_CPSR) & 0x20, 'MCU instance PLT requires ARM mode'
            emu.reg_write(UC_ARM_REG_R0, STACK + 0x800)
            emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))
        elif address == ACTIVITY + 0x97bc0:
            assert not emu.reg_read(UC_ARM_REG_CPSR) & 0x20, 'MCU info PLT requires ARM mode'
            assert emu.reg_read(UC_ARM_REG_R2) == TAG
            emu.reg_write(UC_ARM_REG_PC, MCU + 0x315a5)
        else:
            return
    cpu.hook_add(UC_HOOK_INTR, speed_flag, flag)
    cpu.hook_add(UC_HOOK_CODE, imported)
    stop_at(cpu, set(stops))
    cpu.reg_write(UC_ARM_REG_R4, widget)
    cpu.reg_write(UC_ARM_REG_R5, packed & 0xffff)
    cpu.emu_start(start + 1, 0, count=400) # Thumb entry at the patched site
    pc = cpu.reg_read(UC_ARM_REG_PC)
    if pc not in stops:
        return None, '?', pc
    register = stops[pc]
    value = cpu.reg_read(UC_ARM_REG_S0) if register == 's0' else cpu.reg_read(UC_ARM_REG_R1)
    return value, register, pc


def speed_tiers(mcucom, activity, gd32, version):
    """WS.2.34: the tier 3 clamp honours the marker file, and without it the stock mapping is
    reproduced for every input."""
    widget = STACK + 0x800
    for speed in list(range(0, 120)) + [130, 200, 250, 300, 500, 900, 910, 920, 950, 1000, 1010,
                                        1500, 2000, 2990, 3000, 5000, 65534]:
        cpu = arm()
        load_elf(cpu, mcucom, MCU)
        load_elf(cpu, activity, ACTIVITY)
        word(cpu, widget + 0x1c0, speed)
        word(cpu, widget + 0x284, 0)
        packed = wheel_packet(gd32, speed, 400, True)
        assert packed & 0xffff == speed
        value, register, stop = tier3_run(cpu, activity, mcucom, packed, widget, False, ACTIVITY + 0xe77be)
        assert register == 'r1' and stop == ACTIVITY + 0xe77e4, (speed, register, hex(stop - ACTIVITY))
        assert value == tier3_stock(speed), (speed, value, tier3_stock(speed))
    for speed, raw, valid, expected in [(250, 412, True, 41), (250, 65535, True, 25),
                                        (250, 400, False, 25), (500, 812, True, 81)]:
        cpu = arm()
        load_elf(cpu, mcucom, MCU)
        load_elf(cpu, activity, ACTIVITY)
        word(cpu, widget + 0x1c0, speed)
        word(cpu, widget + 0x284, 0)
        packed = wheel_packet(gd32, speed, raw, valid)
        value, register, _stop = tier3_run(cpu, activity, mcucom, packed, widget, True, ACTIVITY + 0xe77be)
        assert value == expected, (speed, raw, valid, value, expected)
        if expected != tier3_stock(speed):
            assert register == 's0', (speed, register)  # 越界/无样本时回落到原厂档
    print(f'  tier 3 raw speed display ({version.decode()}): PASS')


def default_gestures(activity):
    """Without a stored setting the factory default owns the key: single switches the information
    group, double toggles the raw speed display, long unlocks the seat, and each one rings the
    prompt tone."""
    cpu = arm()
    load_elf(cpu, activity, ACTIVITY)
    widget, event, theme = STACK + 0x400, STACK + 0x800, STACK + 0x900
    sentinel = STACK + 0xb00
    word(cpu, widget + 0x44, theme)
    word(cpu, widget + 0x50, STACK + 0xc00)
    messages = seat_messages(cpu)
    fake_qt = STACK + 0x3000
    word(cpu, ACTIVITY + 0x2117188, fake_qt + 1)
    now = 0
    timer_id = 0
    due = None
    action = []
    tone = []
    raw_speed = False
    cruise = []

    def syscall(emu, _interrupt, _data):
        call = emu.reg_read(UC_ARM_REG_R7)
        arg0, arg1 = (emu.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        nonlocal raw_speed
        result = 0
        if call == 5:
            if emu.mem_read(arg0, len(FLAG)) == FLAG:
                assert arg1 == 0x80c1 and not raw_speed
                raw_speed = True
                result = 13
            else:
                assert emu.mem_read(arg0, len(KEY_FILE) + 1) == KEY_FILE + b'\0'
                result = -2 # ENOENT, so the meter falls back to the factory default
        elif call == 10:
            assert emu.mem_read(arg0, len(FLAG)) == FLAG
            result = 0 if raw_speed else -2
            raw_speed = False
        elif call == 263:
            assert arg0 == 1
            emu.mem_write(arg1, struct.pack('<II', (now // 1000), (now % 1000) * 1000000))
        else:
            assert call == 6
        emu.reg_write(UC_ARM_REG_R0, result & 0xffffffff)

    def imported(emu, address, _size, _data):
        nonlocal timer_id, due
        arg0, arg1 = (emu.reg_read(reg) for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1))
        if address == fake_qt + 0x305a:
            assert arg0 == widget and arg1 > 0 and due is None
            due = now + arg1
            timer_id += 1
            emu.reg_write(UC_ARM_REG_R0, timer_id)
        elif address == fake_qt + 0x3164:
            assert arg0 == widget and arg1 == timer_id and due is not None
            due = None
        elif address == ACTIVITY + 0x94284:
            # No module pointer in the widget during this test, so the payload falls back to
            # MCUCOMModule::getInstance().
            emu.reg_write(UC_ARM_REG_R0, STACK + 0x2000)
        elif address == ACTIVITY + 0x95f4c:
            assert arg0 == STACK + 0x2000 and arg1 == 0x12
            tone.append((now, arg1))
        elif address in (ACTIVITY + 0x96334, ACTIVITY + 0x94008):
            assert arg1 == STACK + 0x2000
            word(emu, arg0, 37 if address == ACTIVITY + 0x96334 else 42 << 24)
        elif address in (ACTIVITY + 0x958a8, ACTIVITY + 0x99a90):
            assert arg0 == widget
            cruise.append((address - ACTIVITY, arg1, raw_speed))
        elif address == ACTIVITY + 0xfa268:
            assert arg0 == widget and emu.reg_read(UC_ARM_REG_R2) == 1
            action.append((now, arg1))
        else:
            return
        emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_INTR, syscall)
    cpu.hook_add(UC_HOOK_CODE, imported)
    stop_at(cpu, {sentinel, ACTIVITY + 0x16c998})

    def emit(time, event_type):
        nonlocal now
        now = time
        cpu.mem_write(event, bytes(44))
        word(cpu, event + 8, event_type)
        word(cpu, event + 12, timer_id)
        word(cpu, event + 24, 0x1100236)
        cpu.reg_write(UC_ARM_REG_SP, STACK + 0x100000)
        cpu.reg_write(UC_ARM_REG_R0, widget)
        cpu.reg_write(UC_ARM_REG_R1, event)
        cpu.reg_write(UC_ARM_REG_LR, sentinel + 1)
        cpu.emu_start(ACTIVITY + 0x16c98d, 0, count=2500)
        # The factory default owns the key, so the gesture layer consumes every event.
        assert cpu.reg_read(UC_ARM_REG_PC) == sentinel
        assert cpu.reg_read(UC_ARM_REG_R0) == 1

    emit(100, 6)
    emit(150, 7)
    assert not action and not tone and due == 500
    emit(500, 1)
    assert action == [(500, 7)] and tone == [(500, 0x12)] and due is None
    word(cpu, widget + 0x54, STACK + 0x2000)
    emit(600, 6)
    emit(640, 7)
    emit(700, 6)
    emit(740, 7)
    assert raw_speed and len(action) == 1 and tone[-1] == (740, 0x12) and len(tone) == 2
    cpu.mem_write(widget + 0x1d8, b'\x01')
    emit(900, 6)
    emit(940, 7)
    emit(1000, 6)
    emit(1040, 7)
    assert not raw_speed and len(action) == 1 and tone[-1] == (1040, 0x12) and len(tone) == 3
    assert cruise == [(0x958a8, 37, True), (0x99a90, 42, False)]
    emit(1200, 6)
    emit(1240, 7)
    emit(1300, 6)
    assert due == 2100
    emit(2100, 1)
    assert action[-1] == (2100, 3) and len(action) == 2 and tone[-1] == (2100, 0x12) and due is None
    emit(2150, 7)
    assert len(action) == 2 and len(tone) == 4
    word(cpu, widget + 0x198, 3)
    for time, kind in ((2200, 6), (2240, 7), (2300, 6), (2340, 7), (2500, 6), (3500, 7)):
        emit(time, kind)
        assert due is None and not raw_speed and len(action) == 2 and len(tone) == 4
    assert messages == [b'WKL6\x20\x03']
    return messages[0]


def verify_network_startup(init):
    _, sdk_boot = init.split(b'on sdk-boot\n', 1)
    sdk_boot = sdk_boot.split(b'\non ', 1)[0]
    assert b'    start nwserver\n' not in sdk_boot
    assert b'    #start nwserver\n' in sdk_boot
    _, sdk_step0 = init.split(b'on property:ro.sdkstep0.start=1\n', 1)
    sdk_step0 = sdk_step0.split(b'\non ', 1)[0]
    assert b'    ifup lo\n' in sdk_step0
    _, launcher = init.split(b'service Launcher /application/bin/Launcher\n', 1)
    launcher = launcher.split(b'\nservice ', 1)[0]
    assert (b'setenv SDK_STEP1_START "init.svc.servicemanager;init.svc.resourcemanager"'
            in launcher)


def mirror_keys(ui, module):
    for offset, key, code in ((0x296dc, 0x1100226, 0x1070),
                              (0x296e4, 0x110022e, 0x2012),
                              (0x296ec, 0x1100236, 0x1030)):
        assert struct.unpack_from('<II', module, offset) == (key, code)
    for entry, resume, pressed in ((0x5a27c, 0x5a280, True), (0x6a1da, 0x6a1de, False)):
        for key, blocked in ((key, blocked) for key in (0x1100226, 0x110022e, 0x1100236, 0x1100238)
                             for blocked in ('none', 'flag', 'first', 'second', 'third', 'state', 'module')):
            cpu = arm()
            load_elf(cpu, ui, ACTIVITY)
            obj, event = STACK + 0x2000, STACK + 0x3000
            first, second, third, target, vtable = [STACK + n for n in (0x4000, 0x5000, 0x6000, 0x7000, 0x8000)]
            callback = STACK + 0x9000
            cpu.mem_write(callback, bytes.fromhex('7047'))
            cpu.mem_write(obj + 0x21c, bytes([blocked == 'flag']))
            for address, value, name in ((obj + 4, first, 'first'), (first + 8, second, 'second'),
                    (second + 0x30, third, 'third'), (third + 0x18, target, 'module')):
                word(cpu, address, 0 if blocked == name else value)
            word(cpu, third + 0x20, 3 if blocked == 'state' else 4)
            word(cpu, target, vtable)
            word(cpu, vtable + 0x44, callback | 1)
            word(cpu, event + 24, key)
            cpu.reg_write(UC_ARM_REG_R0, obj)
            cpu.reg_write(UC_ARM_REG_R1, event)
            cpu.reg_write(UC_ARM_REG_R2, 0x1234)
            cpu.reg_write(UC_ARM_REG_R4, 0x5678)
            sentinel = STACK + 0xa000
            cpu.reg_write(UC_ARM_REG_LR, sentinel | 1)
            original_sp = cpu.reg_read(UC_ARM_REG_SP)
            calls = []

            def forwarded(emu, address, _size, _data):
                if address == callback:
                    calls.append(tuple(emu.reg_read(reg) for reg in
                                       (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2)))
                    for reg in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3):
                        emu.reg_write(reg, 0xdeadbeef)
                    emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

            cpu.hook_add(UC_HOOK_CODE, forwarded)
            consumed = key in (0x1100236, 0x1100238) and blocked in ('none', 'module')
            destination = sentinel if consumed else ACTIVITY + resume
            stop_at(cpu, {sentinel, ACTIVITY + resume})
            cpu.emu_start((ACTIVITY + entry) | 1, 0, count=100)
            assert cpu.reg_read(UC_ARM_REG_PC) == destination, (hex(entry), hex(key), blocked, hex(cpu.reg_read(UC_ARM_REG_PC)), calls)
            assert cpu.reg_read(UC_ARM_REG_CPSR) & 0x20
            assert calls == ([(target, key, int(pressed))] if blocked == 'none' else [])
            assert cpu.reg_read(UC_ARM_REG_R0) == obj and cpu.reg_read(UC_ARM_REG_R1) == event
            assert cpu.reg_read(UC_ARM_REG_R2) == 0x1234 and cpu.reg_read(UC_ARM_REG_R4) == 0x5678
            assert cpu.reg_read(UC_ARM_REG_LR) == sentinel | 1
            assert cpu.reg_read(UC_ARM_REG_SP) == original_sp - (0 if pressed or consumed else 36)
    assert ui[0x3cb86:0x3cb88] == bytes.fromhex('0bd1')
    assert ui[0x3cb90:0x3cb92] == bytes.fromhex('30b9')
    for state, flag in ((0, 0), (1, 0), (3, 0), (3, 1)):
        cpu = arm()
        load_elf(cpu, ui, ACTIVITY)
        cpu.reg_write(UC_ARM_REG_R0, state)
        hidden = []

        def phone(emu, address, _size, _data):
            if address == ACTIVITY + 0x3744c:
                emu.reg_write(UC_ARM_REG_R0, flag)
                emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))
            elif address == ACTIVITY + 0x37700:
                hidden.append(True)
                emu.reg_write(UC_ARM_REG_PC, emu.reg_read(UC_ARM_REG_LR))

        cpu.hook_add(UC_HOOK_CODE, phone)
        stop_at(cpu, {ACTIVITY + 0x3cba0, ACTIVITY + 0x3cba4})
        cpu.emu_start((ACTIVITY + 0x3cb84) | 1, 0, count=30)
        assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + 0x3cba0
        assert bool(hidden) == (state == 3 and flag == 0)
    cpu = arm()
    load_elf(cpu, ui, ACTIVITY)
    stop_at(cpu, {ACTIVITY + 0x41078})
    cpu.emu_start((ACTIVITY + 0x70860) | 1, 0, count=2)
    assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + 0x41078


def mirror_capture_rate(sdk):
    for encoder in (1, 2, 4):
        cpu = arm()
        load_elf(cpu, sdk, ACTIVITY)
        packet = STACK + 0x2000
        cpu.reg_write(UC_ARM_REG_R0, 16)
        cpu.reg_write(UC_ARM_REG_R1, encoder)
        cpu.reg_write(UC_ARM_REG_R2, 0)
        cpu.reg_write(UC_ARM_REG_R4, packet)
        sp = cpu.reg_read(UC_ARM_REG_SP)
        stop_at(cpu, {ACTIVITY + 0xea5c2})
        cpu.emu_start(ACTIVITY + 0xea5bf, 0, count=20)
        assert cpu.reg_read(UC_ARM_REG_PC) == ACTIVITY + 0xea5c2
        assert word(cpu, packet + 12) == 0
        assert word(cpu, packet + 16) == encoder
        assert cpu.reg_read(UC_ARM_REG_R0) == 16 and cpu.reg_read(UC_ARM_REG_R2) == 0
        assert cpu.reg_read(UC_ARM_REG_SP) == sp
    print('  SDK capture configuration leaves FPS unspecified: PASS')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('image', type=Path)
    parser.add_argument('--studio', type=Path, default=Path(__file__).resolve().parent)
    args = parser.parse_args()
    sys.path.insert(0, str(args.studio.resolve()))
    from firmware import Firmware
    srecord_extension_checks()
    raw_image = args.image.read_bytes()
    report = json.loads(Path(str(args.image) + '.report.json').read_text('utf-8'))
    assert report['version'] in (VERSION.decode(), 'WS.2.92', 'WS.2.93', 'WS.2.94', 'WS.2.95', 'WS.2.96', 'WS.2.97', 'WS.2.98', 'WS.2.99', 'WS.3.00', 'WS.3.01', 'WS.3.02', 'WS.3.03', 'WS.3.04')
    display_version = report['version'].encode()
    assert report['sha256'] == hashlib.sha256(raw_image).hexdigest()
    assert report['mirror_bitrate_bps'] == 0x600000
    assert report['mirror_fps'] == 0
    assert report['p2p_interface'] == 'AE5i V2 ZEEHO'
    assert report['p2p_startup'] == {'system_manages_wifi': True,
                                     'direct_receiver_thread': True, 'listen_address_reuse': True}
    assert report['mirror_suppresses_local_custom_keys'] is True
    if report['source_sha256'] == '94fa7b75bfcef2f7cf9a8f314055a05f095cc2913cad279710f67c0cdc50711a':
        assert report['source_version'] == 'WS.2.91' and report['version'] in ('WS.2.92', 'WS.2.93')
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] in ('WS.3.02', 'WS.3.03'):
        if report['version'] == 'WS.3.03':
            assert report['source_version'] == 'WS.3.02'
            assert report['source_sha256'] == '12de4d6b617fa72b6c7136995184f9708b291005bbe18c10062eb0fb56942dce'
            assert report['store_keys']['home_long_back'] == 'ignore'
            assert report['store_keys']['app_brake_back'] == 'normal_back_no_reverse'
        else:
            assert report['source_version'] == 'WS.3.01'
            assert report['source_sha256'] == '7074dab73f4b286c398f6455f808768e4a371812b0cf6a7ba4fdd862574c6c3e'
        assert report['changed_files'] == {'spsdk.': ['/lib/libae5settings.so'],
                                           'spapp.': ['/harukaze/payload.tar.xz']}
        assert report['store_viewport'] == [1024, 600]
        assert report['store_keys']['app_long_back'] == 'close_foreground'
        assert report['store_keys']['app_double_back'] == 'background'
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] in ('WS.3.01', 'WS.3.04'):
        if report['version'] == 'WS.3.04':
            assert report['source_version'] == 'WS.3.03'
            assert report['source_sha256'] == '701bfa35cf1284cadf4094f64030c8f3c10d43a9c16b69eeefa0c7ebc46803dd'
            assert report['store_keys']['home_long_back'] == 'ignore'
            assert report['store_keys']['app_brake_back'] == 'normal_back_no_reverse'
        else:
            assert report['source_version'] == 'WS.3.00'
            assert report['source_sha256'] == 'c22ab6c6921fb22c05200605040e77907a4cfd8a751c6226a348fc20406110c5'
        assert report['changed_files'] == {'spsdk.': ['/lib/libae5settings.so']}
        assert report['store_viewport'] == [1024, 600]
        assert report['store_keys']['app_long_back'] == 'close_foreground'
        assert report['store_keys']['app_double_back'] == 'background'
        expected_partitions = {'spsdk.'}
    elif report['version'] == 'WS.3.00':
        assert report['source_version'] == 'WS.2.99'
        assert report['source_sha256'] == 'f46574758adecc4234377b58817ff6188cc23b17632589882300c4052fdaf4a1'
        assert report['store_viewport'] == [1024, 600]
        assert report['store_keys']['app_long_back'] == 'close_foreground'
        assert report['store_keys']['app_double_back'] == 'background'
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] == 'WS.2.99':
        assert report['source_version'] == 'WS.2.98'
        assert report['source_sha256'] == '6ab25e679cf7a36adba320bdb7a0c62ef54bd4186ce89889896bc351c4b39732'
        assert report['store_keys']['app_long_back'] == 'close_foreground'
        assert report['store_keys']['app_double_back'] == 'background'
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] == 'WS.2.98':
        assert report['source_version'] == 'WS.2.97'
        assert report['source_sha256'] == '915650bba5da7ce006ad7b386b66e1ed28a3326f757295ca2955630438c71e91'
        assert report['brake_flash']['min_off_ticks'] == 40
        expected_partitions = {'spsdk.', 'spapp.', 'GD32_APP'}
    elif report['version'] == 'WS.2.97':
        assert report['source_version'] == 'WS.2.96'
        assert report['source_sha256'] == 'ea8bb1f5ee3ea36d86a8025cf556b8e8325fdc933e47bf6af9a03f514cd1c99b'
        assert report['brake_flash']['min_off_ticks'] == 40
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] == 'WS.2.96':
        assert report['source_version'] == 'WS.2.95'
        assert report['source_sha256'] == '1d3e42472dd285a002d2774dc71d6dc88d0f89fbb6848a454a91b0a9b777839a'
        assert report['brake_flash']['min_off_ticks'] == 40
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['version'] in ('WS.2.94', 'WS.2.95'):
        if report['version'] == 'WS.2.95':
            assert report['source_version'] == 'WS.2.94'
            assert report['source_sha256'] == '6bc8fa7f827febc098b84cd0412c083793dcf973c261d028ae04a17f92f6806a'
            assert report['brake_flash']['min_off_ticks'] == 40
        else:
            assert report['source_version'] == 'WS.2.93'
            assert report['source_sha256'] == '20e452949b431d90eff921271c01bf3ff659d629df5a14a888230e95a0502d85'
        assert report['changed_files'] == {'spsdk.': ['/lib/libae5settings.so']}
        assert report['brake_flash']['default'] is False and report['brake_flash']['levels'] == 10
        expected_partitions = {'spsdk.', 'GD32_APP'}
    elif report['source_sha256'] == 'fa59d58802268fca0d78839111c76b8e153fb03e79f7c80dd2ad3442a3a811f4':
        assert report['mirror_first_data_timeout_s'] == 12
        assert report['mirror_legacy_status_reply'] and report['mirror_wifi_retry_ms'] == 250
        assert report["source_version"] == "WS.2.90"
        assert report["mirror_widget_isolation"] is True
        assert report["windowless_power_display"] is True
        assert report['changed_files'] == {
            'spsdk.': ['/lib/libae5settings.so']}
        assert report['bluetooth_ota'] == {'transport': 'SPP', 'format': 'GEMINI_PACK.BIN',
                                           'protocol': 'WSOTA1', 'ack_bytes': 262144, 'startup': 'Launcher',
                                           'local_confirmation': False, 'install_command': 'INSTALL',
                                           'pairing_recheck': False, 'backend': 'libapis Upgrade'}
        assert 'cruise_press' in report['brake_cruise']['release']
        assert report['brake_cruise']['stationary_only'] and report['brake_cruise']['max_press_samples'] == 10
        assert report['turn_assist']['default'] is False
        assert report['turn_assist']['mode'] == 'observe' and report['turn_assist']['lamp_control'] == 'OEM'
        assert report['raw_speed_displays'] == ['dashboard', 'projection', 'ccs_target', 'acc_target']
        assert report['brake_back']['hold_ms'] == 400 and report['brake_back']['back_only_ms'] == 800
        assert report['seat_long_press']['physical_key_required']
        assert report["ride_analysis"]["sample_interval_ms"] == 1000
        assert report["ride_analysis"]["extra_sensor_reads"] is False
        assert report["ride_analysis"]["oem_interval_ms"] == 1000
        assert report["ride_analysis"]["midpoint_while_moving"] is False
        assert report["ride_analysis"]["background_midpoint_while_moving"] is False
        assert report["ride_analysis"]["background_primary"] is False
        assert report["ride_analysis"]["sample_source"] == report["turn_assist"]["live_lean_source"] == "GD32 road-relative roll / WL"
        assert report["ride_analysis"]["ride_state_at_read_start"] is True
        assert report["ride_analysis"]["flush_interval_s"] == 60
        assert report["ride_analysis"]["background_writes"] and report["ride_analysis"]["flush_on_park"]
        expected_partitions = {'spsdk.', 'GD32_APP'}
    elif report['source_sha256'] == '3dfcbf8c07852efaea1d1d77d7dff1aaf591ff33e2e58fcaa56a0406314fed30':
        expected_partitions = {'spsdk.'}
    elif report['source_sha256'] in ('2960957ecb322a89bd8c83a9affa88c4e5113b4f7d7672d1ccbe24ddd27d502f',
                                      'e864ac9806bafab27b22c6f4c807869119a4ff2285be7cbe66a7137c7ccf2309',
                                      '5213e0f95364fbe4d9dfbaff0257863ca70a28b861000a0d69b41f6f10f31893',
                                      '9ab17bc311ed5351202ad1d35b54113318c5f82e998d7913d9d7059abd99cf83'):
        expected_partitions = {'spsdk.'}
    elif report['source_sha256'] == BASE_HASH:
        expected_partitions = {'spsdk.', 'version_info'}
    elif report['source_sha256'] == 'a4598bba7975f3fe5040a6bd5470c00e84aff5697249adc30dfd6264a82cb7e1':
        expected_partitions = {'rootfs.', 'spsdk.', 'spapp.', 'GD32_APP'}
    elif report['source_sha256'] in ('d2422ba17b6840bcf58560c7c477f26f3d41c9512c61b7ff0a5c557806f80e35',
                                    'd9889d04f9ba48b008dc74abf634e67d0571b89d7d7be02bfb51df6f54437502'):
        expected_partitions = {'spsdk.', 'spapp.'}
    elif report['source_sha256'] == 'c1325286236ed2c6f1788fd53e68a781fda5761957f917f1ffe246296ac601af':
        expected_partitions = {'spsdk.', 'GD32_APP'}
    else:
        raise AssertionError('Unexpected source image')
    assert report['network_startup'] == {
        'nwserver_started_by_sdk_boot': False, 'loopback_configured_in_sdk_step0': True,
        'launcher_waits_for_nwserver': False,
    }
    assert set(report['changed_partitions']) == expected_partitions
    version = raw_image[0x40:0x80].rstrip(b'\0')
    assert raw_image[0x40:0x80] == b'SW.1.01.15'.ljust(64, b'\0')
    assert report['instrument_software_version'] == version.decode()
    firmware = Firmware(raw_image)
    assert firmware.verify(deep=True)['ok']
    unsupported = bytearray(raw_image)
    unsupported[0x40:0x80] = b'WS.9.99'.ljust(64, b'\0')
    assert Firmware(unsupported).info()['outer']['software'] == 'WS.9.99'
    assert b'CustomerVersion="' + version + b'"' in firmware.payload('version_info')
    assert b'CustomerPcode="AE5I"' in firmware.payload('version_info')
    app = SquashFS(io.BytesIO(firmware.payload('spapp.')))
    sdk = SquashFS(io.BytesIO(firmware.payload('spsdk.')))
    assert b'export SP_CONFIG_MODEL_CUSTOMER_VERSION SW.1.01.15\n' in sdk.get('sdkinfo.rc').open().read()
    init = SquashFS(io.BytesIO(firmware.payload('rootfs.'))).get('init.rc').open().read()
    assert init.count(b'setenv LD_PRELOAD /usr/local/lib/libae5settings.so') == 1
    verify_network_startup(init)
    settings = sdk.get('lib/libae5settings.so').open().read()
    assert settings[:7] == b'\x7fELF\x01\x01\x01' and struct.unpack_from('<HH', settings, 16) == (3, 40)
    assert '魔改版本：'.encode() + display_version in settings
    if display_version in (b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
        assert hashlib.sha256(settings).hexdigest() == report['settings_sha256']
        assert 'ae5MenuEntrance'.encode('utf-16-le') in settings
        for symbol in (b'_ZN4Menu15slot_keyPressUpEv', b'_ZN4Menu17slot_keyPressDownEv',
                       b'_ZN4Menu10slot_keyUpEv', b'_ZN4Menu10slot_keyDoEv'):
            assert symbol in settings
    assert '重置平面'.encode('utf-16-le') in settings
    assert '蓝牙 OTA'.encode('utf-16-le') in settings
    assert b'UNPAIRED' not in settings
    assert b'WSOTA1 INSTALL ' in settings and b'INSTALLING ' in settings
    assert 'SET  确认升级'.encode('utf-16-le') not in settings
    assert b'READY AE5I ' + display_version in settings
    assert b'init.svc.bluetooth_server;' in init and b'service bluetooth_server ' in init
    bt = app.get('lib/module/libbluetoothmodule.so').open().read()
    apis = app.get('lib/libapis.so.1.0.0').open().read()
    assert bt[0x3ec48:0x3ec58] == bytes.fromhex('0000110100001000800000805f9b34fb')
    rfcomm = b'_ZThn8_N18btServiceRfcommCbk11BTRfcommCBKEPN4spbt7_BTAddrENS0_17BTRfcommEventTypeEPv'
    assert rfcomm in bt and rfcomm in settings
    for symbol in (b'_ZN7Upgrade16verifyUpdateFileEv', b'_ZN7Upgrade11upgradePackEv'):
        assert symbol in apis and symbol in settings
    assert b'QGraphicsObject' in settings and b'QGraphicsProxyWidget' not in settings
    assert b'_ZN12MCUCOMModule23qmi8658_read_sensordataEv' in settings
    assert b'_ZN12MCUCOMModule12peridic_taskEv' not in settings
    assert b'/qmi8610/sensordata' not in settings and b'persist.sys.qmi8658_angle_offset' not in settings
    menu_source = Path(__file__).with_name('settings-menu.cpp').read_text('utf-8')
    assert 'const int next = current < 0 ? 0 : (current + (up ? count - 1 : 1)) % count;' in menu_source
    vehicle_page = menu_source.split('void open_vehicle(QWidget *menu)', 1)[1].split('void refresh_moto(QWidget *moto)', 1)[0]
    assert 'menu_entry(QString::fromUtf8("速度卡"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert 'menu_entry(QString::fromUtf8("透明度"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert 'menu_entry(QString::fromUtf8("实时功率数字"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert 'menu_entry(QString::fromUtf8("功率单位"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert 'menu_entry(QString::fromUtf8("功率位置"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert 'menu_entry(QStringLiteral("蓝牙 OTA"), QString::fromLatin1(vehicle_route))' in vehicle_page
    refresh = menu_source.split('void refresh() {', 1)[1].split('\n    }', 1)[0]
    assert 'SetTitleData' not in refresh and 'UpdateSelectRow' not in refresh
    assert '电池参数' not in vehicle_page and '精准续航' not in vehicle_page
    assert 'void open_parameters(QWidget *host, bool for_turn)' in menu_source
    assert 'new QWidget(host->parentWidget())' in menu_source
    assert 'battery_page_->setGeometry(host->geometry())' in menu_source
    assert 'battery_host_' in menu_source and 'void refresh_moto(QWidget *moto)' in menu_source
    assert 'void activate_moto(QWidget *moto, int row)' in menu_source
    assert 'auto battery = menu_entry(QString::fromUtf8("电池参数"));' in menu_source
    assert 'auto precise = menu_entry(QString::fromUtf8("精准续航"));' in menu_source
    assert 'list.prepend(battery);\n            list.prepend(precise);' in menu_source
    assert 'battery.style = 2;' in menu_source and 'precise.style = 2;' in menu_source
    assert '_ZN7MotoSet13RightOperatorE14QSharedPointerI14OperatorWidgetE' in menu_source
    assert 'void close_battery_page(bool reset_turn = false)' in menu_source and '保存并返回' in menu_source
    assert 'battery_page_->hide()' in menu_source and '恢复原车数据' in menu_source
    assert 'battery_edit_page_' in menu_source and '上下调整数字' in menu_source
    assert 'new QComboBox' not in menu_source and 'new QLineEdit' not in menu_source
    assert 'battery_input_editing_' not in menu_source
    assert 'class MotoValueDelegate final : public QAbstractItemDelegate' in menu_source
    assert 'QString::fromUtf8("自定义")' in menu_source
    assert 'QString::fromUtf8("默认")' in menu_source
    assert 'QString::fromUtf8("开启")' in menu_source and 'QString::fromUtf8("关闭")' in menu_source
    assert 'ae5PowerBadge' in menu_source
    assert 'QString::fromUtf8("实时功率数字")' in menu_source
    assert 'class CarValueDelegate final : public QAbstractItemDelegate' in menu_source
    assert 'install_car_delegate(vehicle);' in menu_source
    assert 'view->setProperty("ae5CarValue0", count);' in menu_source
    assert 'view->setProperty("ae5CarValue1", percent);' in menu_source
    assert 'view->setProperty("ae5CarValue2", power);' in menu_source
    assert 'ae5CarValue3' in menu_source
    assert 'ae5CarValue4' in menu_source
    assert 'ae5CarValue5' in menu_source
    assert 'menu_entry(QString::fromUtf8("离线壁纸"), QString::fromLatin1(vehicle_route))' in vehicle_page
    assert '.zeehomb-offline-wallpaper' in menu_source
    for symbol in (b'_ZN13platformtheme22slots_Wallpaper_updateEib',
                   b'_ZN12MCUCOMModule33sendCustomWallpaperUsedStatusRespEi'):
        assert symbol in settings
    assert report['offline_wallpaper'] == {
        'default': False, 'persistent': True, 'ignores_mcu_slot_including_boot': True,
        'suppresses_wallpaper_used_status_to_mcu': True}
    assert 'QStringLiteral("kW")' in menu_source
    assert '.zeehomb-power-display' in menu_source
    assert 'update_power_badge' in menu_source
    assert 'range > 999' in menu_source
    assert 'ae5CardRear' in menu_source and 'ae5CardFront' in menu_source
    assert 'power_position_midline_offset = 94' in menu_source
    assert 'ae5MotoBadge' in menu_source
    assert '.ae5delegate' not in menu_source
    assert '_ZN9IpcModule16ipc_set_setItem6E16_tStrInfo_SetIt6' in menu_source
    assert '.zeehomb-precise-range' not in menu_source
    assert '精准续航' in menu_source and 'battery_edit_value_' in menu_source
    assert 'preset_range_for_capacity' in menu_source
    for capacity, preset in (('60', '80'), ('100', '120'), ('140', '180')):
        assert '{%s, %s}' % (capacity, preset) in menu_source
    assert 'ae5BatteryScooter' in menu_source and 'battery_capacity_text_ + QStringLiteral(" Ah")' in menu_source
    assert 'battery_page_lines_' in menu_source
    assert 'value->setFixedSize(180, 40);' in menu_source
    assert 'option.rect.adjusted(352, -4, -8, -4)' in menu_source
    assert 'Qt::AlignCenter, value);' in menu_source
    assert 'QString::fromUtf8("容量")' in menu_source
    for label in ('电压', '容量', '预设续航'):
        assert label.encode() in settings
    for removed in ('观察测试', '仅记录', '转向灯仍由原车控制', '转向灯由原车控制'):
        assert all(removed.encode(enc) not in settings for enc in ('utf-8', 'utf-16-le'))
    assert '上键增加，下键减少'.encode('utf-16-le') in settings
    assert 'LongMotoPic/ESS开启.png'.encode('utf-16-le') in settings
    gd32 = firmware.payload('GD32_APP')
    if display_version in (b'WS.2.96', b'WS.2.97', b'WS.2.98', b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
        import tarfile
        dash = app.get('lib/activity/default/libdashclustoractivity.so').open().read()
        assert dash.count('SET  应用商店'.encode()) == 2
        assert b'HaruKaze' not in dash[0x21069c0:0x2106ad4]
        assert '应用商店'.encode('utf-16-le') in settings
        art = Path(__file__).parent / 'harukaze/art'
        if display_version in (b'WS.2.97', b'WS.2.98', b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
            assert app.get('res/AE4i/store_wave.png').open().read() == (art / 'store_wave.png').read_bytes()
        for icon in ('store_tools.png', 'store_hero.png', 'tabbar_harukaze_nor.png', 'tabbar_harukaze_sel.png'):
            src = (icon.replace('store_hero', 'store_relief') if display_version in (b'WS.2.97', b'WS.2.98', b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04')
                   else icon.replace('tabbar_harukaze_', 'store_tab_'))
            assert app.get('res/AE4i/' + icon).open().read() == (art / src).read_bytes()
        with tarfile.open(fileobj=io.BytesIO(app.get('harukaze/payload.tar.xz').open().read()), mode='r:xz') as tar:
            shell = tar.extractfile('hk-install').read()
            if display_version in (b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
                assert b'HK_SAFE_H=600' in shell and b'HK_SAFE_H=456' in shell
                assert b'store_scene%1.jpg' in shell
                for i in range(4):
                    name = f'store_scene{i}.jpg'
                    assert app.get('res/AE4i/' + name).open().read() == (art / name).read_bytes()
                assert sorted(tar.getnames()) == ['hk-install', 'hkd', 'libharukaze.so']
                assert all(b'rig.demo' not in tar.extractfile(name).read() for name in tar.getnames())
            elif display_version in (b'WS.2.97', b'WS.2.98', b'WS.2.99'):
                assert b'store_wave.png' in shell
            if display_version in (b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
                assert '长按 BACK 关闭应用'.encode() in shell
            if display_version in (b'WS.2.98', b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
                assert '双击 BACK 返回'.encode() in shell
                if display_version in (b'WS.3.02', b'WS.3.03', b'WS.3.04'):
                    for label in ('返回主页', '自定义键', '可用 %1  /  %2'):
                        assert label.encode() in shell
                    for label in ('长按 BACK 退出', 'BACK / 上', 'SET / 下', '台架展示样例'):
                        assert label.encode() not in shell
                else:
                    assert '长按 BACK 退出'.encode() in shell
                assert b'ae5StorePage' in tar.extractfile('libharukaze.so').read()
                assert '按 SET 进入应用商店'.encode('utf-16-le') in settings
                assert hashlib.sha256(dash).hexdigest() == 'f8ccc4d69981b6492b83ffbf08e1b74f59d757301b5567bd0428471f0eeb5d07'
                assert 0x2106cb2 + struct.unpack_from('<I', dash, 0x2106cb8)[0] == 0x21276dc
            assert '应用安装'.encode() in shell and '应用商店'.encode() in shell
            assert b'HaruKaze' not in shell and b'HaruKaze' not in tar.extractfile('libharukaze.so').read()
    if display_version in (b'WS.2.94', b'WS.2.95', b'WS.2.96', b'WS.2.97', b'WS.2.98', b'WS.2.99', b'WS.3.00', b'WS.3.01', b'WS.3.02', b'WS.3.03', b'WS.3.04'):
        for label in ('刹车灯调整', '双闪同步', '双闪频率'):
            assert label.encode('utf-16-le') in settings
        assert hashlib.sha256(gd32).hexdigest() == {
            b'WS.2.94': 'dd3f7b93c93b5d17cef94db3c47fd09ad11af423185a7a5f2d1d4b0c22feca3d',
            b'WS.3.04': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.3.03': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.3.02': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.3.01': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.3.00': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.2.99': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.2.98': '2e60c502efe5402a34042678151bf2e160d6facad80292ad440ff38cc6332fa6',
            b'WS.2.97': '8419983a3c4ea28fbf2c0dccfb4e3af39e7bf796971723a6a046698c52ec7e88',
            b'WS.2.96': '8419983a3c4ea28fbf2c0dccfb4e3af39e7bf796971723a6a046698c52ec7e88',
            b'WS.2.95': '8419983a3c4ea28fbf2c0dccfb4e3af39e7bf796971723a6a046698c52ec7e88',
        }[display_version]
    else:
        assert hashlib.sha256(gd32).hexdigest() == '61fa9f8f5e529b57d15a16999e7eb42aa453bf31ecd32cc9911706f077278c5b'
    assert '极限压弯'.encode() in settings and '机械压弯'.encode() not in settings
    assert 'midpoint' not in menu_source
    for name in ('GD32_APP', 'FLASH_DRIVER'):
        records = firmware.payload(name).rstrip(b'\0')
        assert records.endswith(b'\r\n'), name
        assert max(map(len, records.splitlines())) + 2 <= 496, name
        assert b'\n' not in records.replace(b'\r\n', b''), name
        assert b'\r' not in records.replace(b'\r\n', b''), name
    mcucom = app.get('lib/module/default/libmcucommodule.so').open().read()
    # The roll reader ABI, periodic call site and calibration offsets are specific to this module.
    assert hashlib.sha256(mcucom).hexdigest() == '73e32cd165343ff1cc5846ab0c90cb0f4df6e30b78591f70d6e82a143cafc2f6'
    activity = app.get('lib/activity/default/libdashclustoractivity.so').open().read()
    mirror = app.get('lib/activity/libcfeasyconnect.so').open().read()
    assert report['base_speed_refresh_ms'] == 150
    speed_refresh(activity)
    energy_limits(activity)
    for limited, raw, valid, actual, expected in [(230, 230, True, True, 23), (250, 412, True, False, 25),
            (249, 412, True, True, 24), (250, 412, True, True, 41), (250, 65535, True, True, 25),
            (250, 400, False, True, 25), (65535, 412, True, True, None)]:
        packet = wheel_packet(gd32, limited, raw, valid)
        assert packet & 0xffff == limited
        display(mcucom, activity, packet, actual, expected)
        display(mcucom, mirror, packet, actual, expected, mirror=True)
    for enabled, expected in ((False, 50), (True, 63)):
        display(mcucom, mirror, wheel_packet(gd32, 500, 637), enabled, expected, mirror=True, tier=3)
    cruise_display(activity, 0xf5e9a, 0xf95e6)
    cruise_display(mirror, 0x624aa, 0x65bf6)
    print('  dashboard and projection wheel speed, CCS and ACC targets: PASS')
    server = sdk.get('bin/cfmoto_P2p_server').open().read()
    p2p_startup(server)
    assert hashlib.sha256(server).hexdigest() == report['p2p_server_sha256'] == \
        '0fc13d046c74a9acd9acc06d8ad4cf98b2baa547e5f85ef20bcdff6132cd84eb'
    assert b'/zeehomb-display/' not in server and b'AE5I WS.' not in server
    speed_tiers(mcucom, activity, gd32, display_version)
    battery_range(gd32)
    brake_back(gd32)
    brake_cruise(gd32)
    card_paint(activity)
    seat_latch(gd32, default_gestures(activity))
    custom_key(activity)
    mirror_keys(mirror, app.get('lib/module/libeasyconnectmodule.so').open().read())
    mirror_capture_rate(sdk.get('lib/libECSDK.so').open().read())
    print('GEMINI, speed tiers, MCU/GD32 battery priority and restore, Wi-Fi, cards, '
          'default gestures, energy limits, custom-key toggles and projection keys: PASS')


if __name__ == '__main__':
    main()
