#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""AE5i 仪表固件（GEMINI / Gemini_ISP_image）快速体检。

只做只读解析，不修改文件。用于在推送前确认：
  1. 是不是 AE5i 仪表固件（魔数 / 长度自校验）
  2. 固件版本是不是 SW.1.01.15 这一代（AE5i-Firmware-Studio 只认这个）
  3. 外层 MD5、19 个分区 MD5、uImage 头/数据 CRC 是否自洽

结构与 kiora/AE5i-Firmware-Studio 的 app/firmware.py 一致（偏移全部来自该实现）：
  0x00  'GEMINI'
  0x06  LE32 文件总长度
  0x40  version 字符串（'\0' 结尾）
  0xd8  LE32 (len-0x400), LE32 0x400
  0xea  外层 MD5（对 [0x400:] 求 MD5 的十六进制串，32 字节）
  0x400 'Gemini_ISP_image'
  0xc80 分区表，每项 0x80：name[32] | md5hex[32] | LE32 off, len, flash, cap, flags
        off 为相对 0x400 的偏移，实际文件偏移 = off + 0x400
        name 的 '\0' 之后紧跟 32 字节 MD5 字符串 —— 所以按 32 字节切

用法：python3 gemini_check.py <固件.bin>
"""
import hashlib
import struct
import sys
import zlib

UIMAGE_MAGIC = bytes.fromhex("27051956")
KNOWN_NAMES = [
    "uboot2", "ecos", "kernel", "rootfs.", "opt.", "spsdk.", "spapp.", "pq",
    "tcon", "runtime_cfg", "vi", "isp_logo", "pat_logo", "version_info",
    "anm_logo", "anm_logo1", "anm_logo2", "FLASH_DRIVER", "GD32_APP",
]


def cstr(b):
    return b.split(b"\0", 1)[0].decode("ascii", "replace")


def md5hex(data):
    return hashlib.md5(data).hexdigest()


def main(path):
    with open(path, "rb") as f:
        b = f.read()
    print(f"文件: {path}\n大小: {len(b):,} 字节 ({len(b)/1048576:.2f} MB)\n")

    if len(b) < 0x4400:
        print("✗ 文件太小，不可能是 GEMINI 镜像")
        return 1
    if b[:6] != b"GEMINI":
        print(f"✗ 0x00 魔数不是 'GEMINI'，实际 {b[:6]!r} —— 不是 AE5i 仪表固件")
        return 1
    if b[0x400:0x410] != b"Gemini_ISP_image":
        print(f"✗ 0x400 不是 'Gemini_ISP_image'，实际 {b[0x400:0x410]!r}")
        return 1
    print("✓ 魔数 OK: 'GEMINI' + 'Gemini_ISP_image'")

    total = struct.unpack_from("<I", b, 6)[0]
    if total != len(b):
        print(f"✗ 头部声明长度 {total:,} != 实际 {len(b):,}")
        return 1
    p1, p2 = struct.unpack_from("<II", b, 0xD8)
    if (p1, p2) != (len(b) - 0x400, 0x400):
        print(f"✗ 0xd8 长度字段异常: {(p1, p2)}，期望 {(len(b)-0x400, 0x400)}")
        return 1
    print("✓ 长度自校验 OK")

    ver = cstr(b[0x40:0x80])
    flag = "✓" if ver == "SW.1.01.15" else "⚠"
    print(f"{flag} 版本: {ver}" + ("" if ver == "SW.1.01.15" else "（Firmware Studio 只支持 SW.1.01.15）"))

    outer_stored = b[0xEA:0x10A].decode("ascii", "replace").strip("\0")
    outer_calc = md5hex(b[0x400:])
    print(f"{'✓' if outer_stored == outer_calc else '✗'} 外层 MD5: 记录 {outer_stored} / 实算 {outer_calc}")

    parts = []
    for pos in range(0xC80, 0x1600, 0x80):
        name = cstr(b[pos:pos + 32])
        if not name:
            break
        off, length, flash, cap, flags = struct.unpack_from("<5I", b, pos + 68)
        parts.append((name, off + 0x400, length, cap, b[pos + 32:pos + 64].decode("ascii", "replace")))

    if [p[0] for p in parts] != KNOWN_NAMES:
        print(f"⚠ 分区表与已验证的 19 项不一致: {[p[0] for p in parts]}")
    else:
        print("✓ 分区表 OK（19 项，顺序与已验证配置一致）")

    bad = 0
    print("\n分区:")
    for name, off, length, cap, stored in parts:
        if length == 0:
            print(f"  {name:<13} 空")
            continue
        payload = b[off:off + length]
        calc = md5hex(payload)
        ok = calc == stored
        bad += 0 if ok else 1
        kind = ("SquashFS" if payload[:4] == b"hsqs" else
                "uImage" if payload[:4] == UIMAGE_MAGIC else
                "S-record" if name in ("FLASH_DRIVER", "GD32_APP") else
                "PART" if payload[:4] == b"PART" else "raw")
        print(f"  {'✓' if ok else '✗'} {name:<13} off=0x{off:<8x} len={length:<9,} {kind:<8} md5 {calc if not ok else 'PASS'}")

    if bad:
        print(f"\n✗ {bad} 个分区 MD5 不匹配 —— 包已损坏或被改过（Firmware Studio 的 build 会重算）")
    else:
        print("\n✓ 全部分区 MD5 自洽")

    # uImage 头/数据 CRC（仅打印第一个，定位 0x420 引导脚本）
    for off in [0x420]:
        if b[off:off + 4] == UIMAGE_MAGIC:
            h = bytearray(b[off:off + 64])
            hc = struct.unpack_from(">I", h, 4)[0]
            size = struct.unpack_from(">I", h, 12)[0]
            dc = struct.unpack_from(">I", h, 24)[0]
            h[4:8] = b"\0\0\0\0"
            print(f"uImage@0x420 header_crc {'✓' if hc == zlib.crc32(h) else '✗'} "
                  f"data_crc {'✓' if dc == zlib.crc32(b[off+64:off+64+size]) else '✗'} "
                  f"name={cstr(h[32:])!r} size={size:,}")
    return 0 if not bad else 2


if __name__ == "__main__":
    if len(sys.argv) != 2:
        print(__doc__)
        sys.exit(64)
    sys.exit(main(sys.argv[1]))
