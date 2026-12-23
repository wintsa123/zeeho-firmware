#!/usr/bin/env python3
"""Drive the SW15 sample and lamp call sites, including OEM conversion and log formatting."""
import argparse
import math
from pathlib import Path
import re
import struct

from unicorn import UC_HOOK_CODE
from unicorn.arm_const import (UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_R0, UC_ARM_REG_R1,
                               UC_ARM_REG_R2, UC_ARM_REG_R3, UC_ARM_REG_SP)
from firmware import read_source
from gd32_range import load_gd32, STACK


class Bench:
    def __init__(self, records, flash=None):
        cpu = self.cpu = load_gd32(records)
        if flash is not None:
            assert len(flash) == 0x55000
            for row in records.rstrip(b'\0').splitlines():
                if not row.startswith(b'S3'):
                    continue
                record = bytes.fromhex(row[2:].decode())
                offset = int.from_bytes(record[1:5], 'big') - 0x08010000
                if offset == 0x54930:  # SW15 skips the isolated factory trailer.
                    assert record[5:-1] == b'\x7f\x05' + b'\xff'*14
                else:
                    assert flash[offset:offset+len(record)-6] == record[5:-1], hex(offset)
            cpu.mem_write(0x08010000, flash)
            print('PASS U-Boot flash matches all GD32 application records except the unchanged OEM trailer')
        self.log = []
        self.outputs = []
        self.time = 0
        self.cm = 0
        self.raw = bytes(12)
        self.status = 3
        self.fail = 0
        self.write(0x20005550, 9)
        self.write(0x20007724, 2)
        self.write(0x20007892, 1)
        cpu.mem_write(0x200077e8, struct.pack('<HH', 4096, 32))
        cpu.mem_write(0x20000190, struct.pack('<7I', *([STACK + 64] * 7)))
        for address in (0x08034884, 0x080209e8, 0x0803bfb4, 0x0803d850, 0x080308ac, 0x08030bf0,
                        0x0802b8d0, 0x0802b890, 0x08018c4c, 0x08018be4):
            cpu.hook_add(UC_HOOK_CODE, self.io, begin=address, end=address)
        self.inputs()

    def io(self, cpu, addr, size, data):
        a, b, c = [cpu.reg_read(r) for r in (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2)]
        if addr == 0x08034884:
            assert b in (0x2e, 0x35)
            if b != self.fail:
                cpu.mem_write(c, self.raw if b == 0x35 else bytes([self.status]))
            cpu.reg_write(UC_ARM_REG_R0, int(b != self.fail))
        elif addr == 0x080209e8:
            line = bytes(cpu.mem_read(b, c)).split(b'\x1b[0m')[0]
            if b'WT ' in line:
                self.log.append(line[line.index(b'WT '):].decode())
        elif addr == 0x0803bfb4:
            self.outputs.append((a, b))
        cpu.reg_write(UC_ARM_REG_PC, cpu.reg_read(UC_ARM_REG_LR))

    def write(self, addr, value):
        self.cpu.mem_write(addr, bytes([value]))

    def word(self, addr, value=None):
        if value is not None:
            self.cpu.mem_write(addr, struct.pack('<I', value))
        return int.from_bytes(self.cpu.mem_read(addr, 4), 'little')

    def call(self, site, *args, indirect=False):
        cpu = self.cpu
        for reg, value in zip((UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2, UC_ARM_REG_R3), args):
            cpu.reg_write(reg, value)
        stop = STACK + 0x200 if indirect else site + 4
        cpu.reg_write(UC_ARM_REG_LR, stop | 1)
        cpu.emu_start(site | 1, stop, count=150000)
        assert cpu.reg_read(UC_ARM_REG_PC) == stop and cpu.reg_read(UC_ARM_REG_SP) == STACK + 4096
        return cpu.reg_read(UC_ARM_REG_R0)

    def configure(self, data=b'WT\x05\x28\x03\x0a'):
        packet = struct.pack('<HII', len(data)+8, 0x21709703, 0) + data
        self.cpu.mem_write(STACK, packet)
        self.call(0x080281c8, len(packet), STACK, indirect=True)

    def inputs(self, key=None):
        for i, addr in enumerate((0x200004b4, 0x200004b9, 0x200004ba, 0x200004b3)):
            self.write(addr, int(key != ('L', 'R', 'cancel', 'hazard')[i]))

    def tick(self, yaw=0, roll=0, pitch=0, lean=0, slope=0, speed=100, dt=400,
             cm=100, key=None, valid=True, sample=True, freeze=False, lateral=0):
        self.time = (self.time + dt) & 0xffffffff
        self.word(0x2000e498, self.time)
        self.cm = (self.cm + (cm if speed else 0)) & 0x7fffffff
        self.word(0x2000023c, self.cm)
        self.cpu.mem_write(0x200012d6, struct.pack('<HB', speed, valid))
        self.inputs(key)
        if sample:
            r, p = map(math.radians, (lean, slope))
            # Body-frame gravity and angular velocity for a Z-Y-X trajectory.
            ax, ay, az = -math.sin(p), math.sin(r)*math.cos(p), math.cos(r)*math.cos(p)
            gx = roll + yaw*ax
            gy = pitch*math.cos(r) + yaw*ay
            gz = -pitch*math.sin(r) + yaw*az
            if not freeze:
                # One LSB of accelerometer noise distinguishes motion from a stuck 12-byte burst.
                self.raw = struct.pack('<6h', round(-4096*(ay+lateral)), round(-4096*ax),
                                       round(-4096*az) + (self.time % 13), round(-32*gy),
                                       round(-32*gx), round(-32*gz))
            self.call(0x08033fda, 0x20007754, 0x20007770)
        self.outputs.clear()
        return self.call(0x08047faa, 0, STACK + 64, STACK + 68, STACK + 72)

    def vehicle_info2(self):
        assert self.word(0x08053568) == 0x2170951d
        assert self.call(self.word(0x08053570), STACK + 128, indirect=True) == 24
        return bytes(self.cpu.mem_read(self.word(STACK + 128), 24))

    def start(self, key='L', lean=0, slope=0):
        self.tick(speed=0, lean=lean, slope=slope)
        self.tick(speed=0, lean=lean, slope=slope, key=key)

    def events(self):
        return [line.split()[1] for line in self.log if not line.startswith('WT imu')]


def brake_lights(b):
    dark = [(0, 0), (1, 0), (2, 0), (3, 0)]
    rear = [(0, 0), (1, 1), (2, 0), (3, 1)]

    def scan(tick, expected, **kw):
        b.cpu.mem_write(0x20006c28, struct.pack('<H', tick % 40000))
        b.tick(sample=False, dt=10, **kw)
        assert b.outputs == expected, (tick, b.outputs, expected)

    def configure(level):
        b.configure(b'WF' + bytes([level, 0, 0, 0]))

    b.write(0x20001438, 16)
    b.write(0x2000128c, 1)
    scan(0, dark)
    for level in (0, 11, 255):
        configure(level)
        scan(0, dark)
    for level in range(1, 11):
        configure(level)
        half = 40 if level == 10 else 150 - level * 10
        start = 39970
        for elapsed in range(0, 4 * half, 2):
            lit = elapsed % (2 * half) < min(half, 80)
            if level == 10:
                # Align the factory fast-blink rising edge with the first brake pulse.
                b.cpu.mem_write(0x20006c28, struct.pack('<H', 40 + elapsed))
                b.call(0x0802ff60, indirect=True)
                assert b.cpu.mem_read(0x20006c23, 1)[0] == lit
            scan(start + elapsed, rear if lit else dark)
            assert not any(b.cpu.mem_read(0x2000e6d4, 2)) and not any(b.cpu.mem_read(0x2000e658, 5))
        b.write(0x2000128c, 0)
        scan(start + 4 * half, dark)
        b.write(0x2000128c, 1)
    b.write(0x2000128c, 0)
    b.write(0x200012ad, 1)
    configure(10)
    b.write(0x20001438, 0)
    scan(600, dark)
    b.write(0x20001438, 16)
    scan(602, rear)
    b.write(0x200012ad, 0)
    scan(604, dark)
    b.write(0x200012ad, 1)
    scan(606, dark)
    scan(642, dark)
    scan(644, rear)
    b.time += 5000
    scan(656, dark)
    configure(7)
    scan(720, rear)
    configure(0)
    scan(722, dark)
    configure(7)
    scan(810, rear)
    b.configure(b'WF\x07\x01\0\0')
    scan(812, dark)
    configure(7)
    scan(900, rear)
    b.write(0x20009b1d, 1)
    b.word(0x20009b28, 700)
    for _ in range(82):
        b.call(0x08032efe)
    assert b.cpu.mem_read(0x2000e654, 4) == bytes([0, 1, 0, 1])
    scan(902, dark)
    b.call(0x08032efe)
    scan(1000, dark)
    b.write(0x200012ad, 0)
    scan(1002, dark)
    b.write(0x200012ad, 1)
    scan(1004, rear)
    b.write(0x20006c20, 1)
    scan(1006, [(0, 1), (1, 1), (2, 0), (3, 0)], key='L')
    b.write(0x20006c20, 0)
    scan(1100, dark)
    scan(1102, rear, key='cancel')
    b.write(0x20006c20, 1)
    scan(1104, [(i, 1) for i in range(4)], key='hazard')
    for warning in ('emergency', 'rcw'):
        b.call(0x08047e72, 1, STACK + 64)
        b.write(0x2000e56e, int(warning == 'emergency'))
        b.write(0x20007ed4, int(warning == 'rcw'))
        b.write(0x20001019, int(warning == 'rcw'))
        for state in (0, 1, 0):
            b.write(0x20006c25, state)
            scan(1200, [(i, state) for i in range(4)])
    print('PASS WF levels 1-10, level 10 matches OEM fast blink, rear only, timer wrap, repeated braking, timeout, ADC fault, OEM priority')


def tests(b, stock=None):
    def reset(flags=5, angle=40, ticks=3, metres=10, time=0, cm=0, trigger=6, upright=3, **start):
        b.cpu.mem_write(0x2000e8c8, bytes(368))
        b.call(0x08047e72, 1, STACK + 64)
        b.write(0x20007892, 1)
        b.time, b.cm = time, cm
        b.status, b.fail = 3, 0
        b.log.clear()
        b.configure(b'WT' + bytes([flags | trigger << 3, angle, ticks | upright << 4, metres]))
        b.start(**start)

    def run(n, **kw):
        for _ in range(n):
            b.tick(**kw)

    def expect(*events):
        assert b.events() == ['start', *events], b.log

    def last(field):
        line = next(s for s in reversed(b.log) if s.startswith('WT imu'))
        return int(re.search(rf' {field}=(-?\d+)', line)[1]) / 1000

    # Exercise the actual six-byte settings receiver, including all possible byte values.
    for i, allowed in enumerate((range(8), range(20, 91, 5), range(2, 11), range(5, 51, 5))):
        for value in range(256):
            data = bytearray([5, 40, 3, 10])
            data[i] = value
            b.word(0x2000e8c8, 0)
            b.configure(b'WT' + data)
            assert b.word(0x2000e8c8) == (int.from_bytes(data, 'little') if value in allowed else 0)
    for bad in (b'WT', b'WT\x05\x28\x03', b'WT\x05\x28\x03\x0a\0'):
        b.configure(bad)
        assert b.word(0x2000e8c8) == 0
    for trigger in range(32):
        for upright in range(16):
            raw = bytes([5 | trigger << 3, 40, 3 | upright << 4, 10])
            valid = (4 <= trigger <= 30 and 1 <= upright <= 10 and upright < trigger) or trigger == upright == 0
            b.word(0x2000e8c8, 0)
            b.configure(b'WT' + raw)
            assert b.word(0x2000e8c8) == (int.from_bytes(raw, 'little') if valid else 0)
    print('PASS all 512 threshold pairs and WS.2.82 compatibility')
    reset(flags=4)
    run(6, yaw=30)
    assert not b.log
    print('PASS WT validation 4 x 256 values, bad lengths, disabled')

    # OEM change detection compares bytes 0..19. Keep every other vehicle field intact.
    reset(flags=4)
    original = b.vehicle_info2()
    assert original[16:18] == b'WL' and original[19] == 0
    b.tick(speed=0, lean=-27)
    parked = b.vehicle_info2()
    assert parked[:16] == original[:16] and parked[20:] == original[20:]
    assert parked[16:18] == b'WL' and not parked[18] & 1 and parked[19] == 256 - 27
    b.tick(speed=0, lean=-27)
    assert b.vehicle_info2()[18] != parked[18]
    b.tick(speed=0, lean=0)
    b.tick(roll=60, dt=400)
    riding = b.vehicle_info2()
    assert riding[18] & 1 and riding[19] == 24
    b.cpu.mem_write(0x20007f5c, parked[:20])
    b.write(0x200058ec, 1)
    b.cpu.emu_start(0x0803a9eb, 0x0803aa18, count=1500)
    assert b.cpu.reg_read(UC_ARM_REG_PC) == 0x0803aa18 and b.cpu.reg_read(UC_ARM_REG_R0) == 6
    assert b.cpu.mem_read(0x20007f5c, 20) == riding[:20]
    b.cpu.emu_start(0x0803a9eb, 0x0803a510, count=1500)
    assert b.cpu.reg_read(UC_ARM_REG_PC) == 0x0803a510
    b.write(0x200058ec, 0)
    b.tick(sample=False, dt=501)
    assert b.vehicle_info2()[16:20] == bytes(4)
    b.tick(speed=0, valid=False)
    assert b.vehicle_info2()[16:20] == bytes(4)
    b.write(0x20006974, 1)
    b.tick(speed=0, valid=False, lean=19)
    assert b.vehicle_info2()[19] == 19 and not b.vehicle_info2()[18] & 1
    b.write(0x20006974, 0)
    b.fail = 0x35
    b.tick()
    assert b.vehicle_info2()[16:20] == bytes(4) and not b.log
    print('PASS CFCP vehicle_info2 WL roll, independent of switch, stationary/forward, stale and invalid')

    for key, sign in (('L', -1), ('R', 1)):
        reset(key=key)
        b.tick(roll=sign*15)  # Six degrees, no heading change.
        expect('lean')
        b.tick(roll=-sign*7.5)  # Exactly three degrees.
        run(2, cm=500)
        expect('lean', 'straight')
        b.tick(roll=-sign*20)  # Cross upright into a five-degree correction.
        run(3, cm=500)
        expect('lean', 'straight')
        b.tick(roll=sign*12.5)
        run(3, cm=500)
        expect('lean', 'straight', 'straight')
        b.tick()
        expect('lean', 'straight', 'straight', 'predict')
        reset(key=key)
        b.tick(roll=-sign*30)
        b.tick(roll=sign*30)
        run(6, cm=500)
        expect()
        reset(key=key)
        b.tick(roll=sign*20, speed=0)
        b.tick(roll=-sign*20)
        run(6, cm=500)
        expect()
        print(f'PASS {key} lane change, 6/3 deg edges, counter-lean restart, opposite and parked lean ignored')
    for trigger, upright in ((4, 1), (30, 10), (11, 10), (6, 3)):
        reset(trigger=trigger, upright=upright)
        b.tick(roll=-2*(trigger-1), dt=500)
        expect()
        b.tick(roll=-2, dt=500)
        run(5, cm=400)
        expect('lean')
        b.tick(roll=2*(trigger-upright), dt=500)
        expect('lean', 'straight')
    reset()
    b.tick(roll=25)
    run(4, yaw=30, lean=10)
    run(5, cm=400)
    expect('turn')
    b.tick(roll=-25)
    expect('turn', 'straight')
    reset(trigger=0, upright=0)
    b.tick(roll=-20)
    expect('lean')
    print('PASS custom lean/return edges, heading trigger waits for upright, legacy 6/3 defaults')

    def reported():
        packet = b.vehicle_info2()
        assert packet[16:18] == b'WL', packet
        return int.from_bytes(packet[19:20], 'little', signed=True)

    reset(flags=4)
    run(60, dt=100)
    assert reported() == 0
    for bank in (-8, 8):
        reset(flags=4, lean=bank, time=0xfffff000)
        run(12, dt=250, speed=49, lean=bank)
        assert reported() == bank
        run(13, dt=250, speed=50, lean=bank)
        assert reported() == bank
        for second in range(1, 9):
            run(4, dt=250, speed=50, lean=bank)
            assert abs(reported()) == 8 - second
        b.tick(roll=50, dt=500)
        for yaw in (20, -20):
            run(14, yaw=yaw, lean=bank + 25, lateral=0.45)
            assert reported() == 25
        b.tick(roll=-42, dt=500)
        run(13, dt=250, lean=bank + 4)
        assert reported() == 4
        run(4, dt=250, lean=bank + 4)
        assert reported() == 3
        b.fail = 0x35
        b.tick()
        assert b.vehicle_info2()[16:20] == bytes(4)
        b.fail = 0
        b.tick(speed=0, lean=bank + 4)
        run(13, dt=250, lean=bank + 4)
        assert reported() == 3
        b.call(0x08047e72, 1, STACK + 64)
        b.tick(speed=0, lean=bank)
        assert reported() == bank
    print('PASS level, signed banks, speed threshold, 3 s warmup, 1 deg/s, consecutive bends, failure and reset')

    reset(flags=4)
    run(110, dt=50)
    b.tick(roll=3, dt=500, lateral=0.7)
    run(3, dt=250)
    assert reported() == 2  # A short bump cannot pull the five-second median.
    b.tick(roll=-3, dt=500)
    assert reported() == 0
    run(4, roll=2, dt=500)
    assert reported() == 4
    run(12, dt=500)
    assert reported() == 0
    reset(key='R', lean=4)
    run(16, dt=500)
    assert reported() == 0 and abs(last('r') - 4) < 0.1
    b.tick(roll=6, dt=500)
    expect('lean')
    assert reported() == 3
    b.tick(roll=-6, dt=500)
    assert reported() == 0 and abs(last('r') - 4) < 0.1
    expect('lean')
    b.tick(roll=-4, dt=500)
    assert reported() == -2
    expect('lean', 'straight')
    print('PASS transient bump, sliding median, raw lamp trigger and upright thresholds with corrected WL')

    for mode, distance_first, count in ((0, True, 4), (1, False, 5), (2, True, 4),
                                        (2, False, 5), (3, True, 2), (3, False, 4)):
        reset(flags=1 + mode*2)
        run(4, yaw=30)
        b.tick()
        run(count-1, cm=500 if distance_first else 200)
        expect('turn', 'straight')
        b.tick(cm=500 if distance_first else 200)
        run(2)
        expect('turn', 'straight', 'predict')
        b.tick(key='cancel')
        expect('turn', 'straight', 'predict', 'oem-off')
    for angle, ticks, metres in ((20, 2, 5), (90, 10, 50)):
        reset(angle=angle, ticks=ticks, metres=metres)
        run(angle//10 - 1, yaw=20, dt=500)
        expect()
        b.tick(yaw=20.25, dt=500)
        b.tick(dt=500)
        run(ticks-1, cm=0, dt=500)
        b.tick(cm=metres*100-1, dt=500)
        expect('turn', 'straight')
        b.tick(cm=1, dt=500)
        expect('turn', 'straight', 'predict')
    print('PASS four modes, time/distance order, 20/90 deg, 1/5 s, 5/50 m')

    reset()
    run(4, dt=50, key='L', speed=0, sample=False)
    b.tick(speed=0, dt=200)
    run(4, yaw=30)
    run(6, yaw=4)
    expect('turn')
    run(2, yaw=3.96875)
    expect('turn', 'straight')
    b.tick(yaw=-4)
    b.tick(yaw=-3.96875)
    expect('turn', 'straight', 'straight')
    print('PASS held switch, straight strictly below 4 deg/s in both directions')

    for direction, sign in [('L', 1), ('R', -1)]:
        for lean, slope in ((0, 0), (2, 0), (30, 0), (-45, 10), (55, -12)):
            reset(key=direction, lean=lean, slope=slope, angle=90)
            run(9, yaw=sign*22.5, lean=lean, slope=slope, speed=1, lateral=0.45)
            measured = last('sum')
            assert abs(measured - 81) < 0.3, b.log
            run(2, yaw=sign*22.5, lean=lean, slope=slope, speed=1)
            expect('turn')
            assert abs(last('r')-lean) < 0.45 and abs(last('p')-slope) < 0.45, b.log
            print(f'PASS {direction} lean={lean} pitch={slope} target=81 deg measured={measured:.3f} deg')
    reset()
    b.cpu.mem_write(0x200078b0, struct.pack('<f', 32.0))  # OEM bias of one degree per second.
    for dt in (315, 487, 352, 499, 344):
        b.tick(yaw=16, dt=dt)
    assert abs(last('sum') - 15*1.997) < 0.01, b.log
    b.word(0x200078b0, 0)
    b.tick(yaw=30, dt=400)
    expect('turn')
    print('PASS OEM gyro bias, irregular sampling 315-499 ms')

    reset()
    run(20, yaw=25, speed=1)
    assert abs(last('dh')-10) < 0.01
    expect('turn')
    run(5, cm=250)
    expect('turn', 'straight', 'predict')
    reset()
    run(3, roll=25)
    assert abs(last('r')-30) < 0.01 and abs(last('sum')) < 0.01
    run(3, yaw=12.5, lean=30)
    assert abs(last('sum')-15) < 0.05
    run(3, roll=-25)
    run(3, yaw=-12.5)
    assert abs(last('sum')) < 0.1
    run(8, yaw=40, speed=0)
    run(3, roll=-25, speed=0)
    run(3, roll=25, speed=0)
    expect()
    print('PASS U-turn and heading wrap, pure lean, 30 deg lean + 15 deg yaw, lane change, parked steering')

    reset()
    run(2, yaw=30)
    b.configure(bytes.fromhex('57543528330a'))
    run(2, yaw=30)
    run(4, cm=500)
    b.tick(yaw=-30)
    run(4, cm=500)
    b.tick(speed=0, sample=False, dt=50)
    run(4, cm=500)
    expect('turn', 'straight', 'straight', 'straight')
    b.tick()
    expect('turn', 'straight', 'straight', 'straight', 'predict')
    reset()
    run(3, yaw=30)
    b.tick(key='L')
    run(2, yaw=30)
    b.tick(key='R')
    run(4, yaw=30)
    b.tick(key='cancel')
    expect('start', 'start', 'oem-off')
    print('PASS duplicate config, consecutive bends, stop/restart, repeat, reverse, manual cancellation')

    for failure, reason in [('status', 1), ('partial', 1), ('read', 1), ('calibration', 2),
                            ('missing', 3), ('gap', 3), ('stuck', 4), ('speed', 5)]:
        reset()
        b.tick(yaw=30)
        if failure == 'status': b.status = 0
        if failure == 'partial': b.status = 1
        if failure == 'read': b.fail = 0x35
        if failure == 'calibration':
            b.word(0x200055a0, 0xffffffff)  # No stored OEM offset to restore.
            b.write(0x20007892, 0)
        if failure == 'stuck': b.tick(freeze=True)
        b.tick(freeze=failure=='stuck', sample=failure!='missing',
               dt=501 if failure in ('gap','missing') else 400, valid=failure!='speed')
        expect('fallback')
        assert b.log[-1].endswith(f'why={reason}'), b.log
        b.status, b.fail = 3, 0
        b.write(0x20007892, 1)
        b.tick(speed=0)
        run(5, yaw=30)
        run(6, cm=250)
        expect('fallback')
        b.tick(key='cancel')
        expect('fallback', 'oem-off')
    reset()
    b.call(0x08047e72, 1, STACK + 64)
    b.log.clear()
    b.tick(yaw=30, key='L')
    expect('fallback')
    assert b.log[-1].endswith('why=6')
    reset(time=0xfffff000, cm=0x7ffffc18)
    run(4, yaw=30)
    run(5, cm=250)
    expect('turn', 'straight', 'predict')
    print('PASS read failure, uncalibrated, missing, >500 ms, frozen, invalid speed, tick/odometer wrap')

    for warning in ('hazard', 'brake', 'rcw'):
        reset()
        run(4, yaw=30)
        if warning == 'brake': b.write(0x2000e56e, 1)
        if warning == 'rcw':
            b.write(0x20007ed4, 1)
            b.write(0x20001019, 1)
        b.tick(key='hazard' if warning == 'hazard' else None)
        run(6, cm=500)
        expect('turn', 'warning')
        for addr in (0x2000e56e, 0x20007ed4, 0x20001019, 0x2000e626):
            b.write(addr, 0)
    print('PASS hazard, emergency brake, rear collision priority')

    reset()
    run(24, yaw=20, cm=625)
    expect('turn')
    b.tick(yaw=20, cm=0)
    expect('turn', 'oem-off', 'defer')
    b.tick(yaw=20)
    b.tick()
    expect('turn', 'oem-off', 'defer', 'predict-limit')
    reset()
    run(25, cm=599)
    expect()
    b.tick(cm=25)
    expect('oem-off', 'predict-limit')
    print('PASS 10 s AND 150 m, prediction delayed through continuing bend, OEM cancel untouched')

    if stock:
        reset()
        stock.start()
        for i in range(48):
            key = {27: 'R', 31:'cancel', 33:'L', 36:'hazard', 40:'hazard', 44:'cancel'}.get(i)
            results = []
            for board in (b, stock):
                board.write(0x20006c20, (i//2)%2)
                board.write(0x20006c23, i%2)
                board.write(0x2000e655, 2 if i > 32 else 0)
                result = board.tick(key=key, yaw=25 if i < 6 else 0, cm=600)
                results.append((result, board.outputs[:], board.cpu.mem_read(0x2000e6d4,2)))
            assert results[0] == results[1], (i, results)
        print('PASS baseline vs observer: 48 lamp cycles including fault suppression, all four outputs match')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('image', type=Path)
    parser.add_argument('--flash', type=Path)
    parser.add_argument('--baseline', type=Path)
    args = parser.parse_args()
    b = Bench(read_source(args.image).payload('GD32_APP'), args.flash.read_bytes() if args.flash else None)
    if b.word(0x08011344) in (0x2000ea40, 0x2000ea48):
        brake_lights(Bench(read_source(args.image).payload('GD32_APP')))
    tests(b, Bench(read_source(args.baseline).payload('GD32_APP')) if args.baseline else None)
