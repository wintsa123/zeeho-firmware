// 功能：功能未能确认；检查条件 param_3 == 2。
// rea decompile_all
// name: FUN_ffffff8008590cf0
// address: 0xffffff8008590cf0
// body: available
// range: 0xffffff8008590cf0-0xffffff8008590d43 inclusive
// range: 0xffffff8008590d48-0xffffff8008590eb3 inclusive
// range: 0xffffff8008590eb8-0xffffff8008590f03 inclusive
// range: 0xffffff8008590f08-0xffffff8008590f3b inclusive
// range: 0xffffff8008590f40-0xffffff800859103b inclusive
// range: 0xffffff8008591040-0xffffff8008591063 inclusive
// range: 0xffffff8008591068-0xffffff80085910b3 inclusive
// range: 0xffffff80085910b8-0xffffff800859111b inclusive
// range: 0xffffff8008591120-0xffffff800859119f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008590cf0(uint *param_1,uint *param_2,short param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  
  FUN_ffffff8008014090();
  if (param_3 == 2) {
    if (*(byte *)((long)param_1 + 0x2a) == 0) {
      uVar5 = (uint)*(byte *)((long)param_1 + 0x2b);
      if (uVar5 != 0) {
        uVar4 = param_2[10] ^ param_1[4];
LAB_ffffff8008591004:
        uVar5 = -1 << (ulong)(0x20 - uVar5 & 0x1f);
        uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
        if ((uVar4 & (uVar5 >> 0x10 | uVar5 << 0x10)) != 0) {
          return false;
        }
      }
    }
    else {
      uVar5 = -1 << (ulong)(0x20 - *(byte *)((long)param_1 + 0x2a) & 0x1f);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      if (((*param_1 ^ param_2[0xb]) & (uVar5 >> 0x10 | uVar5 << 0x10)) != 0) {
        return false;
      }
      uVar5 = (uint)*(byte *)((long)param_1 + 0x2b);
      if (uVar5 != 0) {
        uVar4 = param_2[10] ^ param_1[4];
        goto LAB_ffffff8008591004;
      }
    }
    bVar2 = *(byte *)((long)param_2 + 0xe);
    if (bVar2 == 0x2f) {
      uVar4 = param_2[0xc] & 0xff00ff;
      uVar5 = (param_2[0xc] & 0xff00ff00) >> 8 | uVar4 << 8;
      if (((((uVar5 >> 0x10) << 8 | uVar4 >> 0x10) ^ (uint)(ushort)param_1[8]) &
          (uint)*(ushort *)((long)param_1 + 0x22)) != 0) {
        return false;
      }
LAB_ffffff800859109c:
      bVar2 = 0x2f;
      uVar5 = (uVar5 & 0xffff) >> 8 | (uVar5 & 0xff) << 8;
    }
    else {
      if (bVar2 < 0x30) {
        if ((bVar2 == 6) || (bVar2 == 0x11)) goto LAB_ffffff8008591068;
        if (bVar2 != 1) goto LAB_ffffff8008590e20;
LAB_ffffff8008591030:
        uVar6 = (ushort)*(byte *)((long)param_2 + 0x31) << 8;
      }
      else if ((bVar2 == 0x84) || (bVar2 == 0x88)) {
LAB_ffffff8008591068:
        uVar6 = (ushort)param_2[0xc];
      }
      else {
        if (bVar2 == 0x3a) goto LAB_ffffff8008591030;
LAB_ffffff8008590e20:
        uVar6 = 0;
      }
      if (((uVar6 ^ (ushort)param_1[8]) & *(ushort *)((long)param_1 + 0x22)) != 0) {
        return false;
      }
      if (bVar2 == 0x2f) {
        uVar5 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
        goto LAB_ffffff800859109c;
      }
      if (bVar2 < 0x30) {
        if ((bVar2 == 6) || (bVar2 == 0x11)) goto LAB_ffffff8008591130;
        if (bVar2 == 1) goto LAB_ffffff8008590e5c;
LAB_ffffff80085910d0:
        uVar5 = 0;
      }
      else if (bVar2 == 0x84) {
LAB_ffffff8008591130:
        uVar5 = (uint)*(ushort *)((long)param_2 + 0x32);
      }
      else {
        if (bVar2 < 0x85) {
          if (bVar2 != 0x3a) {
            uVar5 = 0;
            goto LAB_ffffff8008590e64;
          }
        }
        else if (bVar2 != 0x87) {
          if (bVar2 != 0x88) goto LAB_ffffff80085910d0;
          goto LAB_ffffff8008591130;
        }
LAB_ffffff8008590e5c:
        uVar5 = (uint)(byte)param_2[0xc] << 8;
      }
    }
LAB_ffffff8008590e64:
    if (((uVar5 ^ (ushort)param_1[9]) & (uint)*(ushort *)((long)param_1 + 0x26)) != 0) {
      return false;
    }
    bVar1 = (byte)param_1[0xb];
    if (bVar1 != 0 && bVar1 != bVar2) {
      return bVar1 == 0 || bVar1 == bVar2;
    }
    goto LAB_ffffff8008590e9c;
  }
  if (param_3 != 10) {
    return false;
  }
  bVar2 = *(byte *)((long)param_1 + 0x2a);
  uVar5 = (int)(uint)bVar2 >> 5;
  if ((uVar5 != 0) &&
     (iVar3 = FUN_ffffff8008270110(param_2 + 10,param_1,(ulong)uVar5 << 2), iVar3 != 0)) {
    return false;
  }
  if (((bVar2 & 0x1f) != 0) &&
     (uVar4 = -1 << (ulong)(0x20 - (bVar2 & 0x1f) & 0x1f),
     uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8,
     (((param_2 + 10)[(int)uVar5] ^ param_1[(int)uVar5]) & (uVar4 >> 0x10 | uVar4 << 0x10)) != 0)) {
    return false;
  }
  bVar2 = *(byte *)((long)param_1 + 0x2b);
  uVar5 = (int)(uint)bVar2 >> 5;
  if ((uVar5 != 0) &&
     (iVar3 = FUN_ffffff8008270110(param_2 + 0xe,param_1 + 4,(ulong)uVar5 << 2), iVar3 != 0)) {
    return false;
  }
  if (((bVar2 & 0x1f) != 0) &&
     (uVar4 = -1 << (ulong)(0x20 - (bVar2 & 0x1f) & 0x1f),
     uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8,
     (((param_2 + 0xe)[(int)uVar5] ^ (param_1 + 4)[(int)uVar5]) & (uVar4 >> 0x10 | uVar4 << 0x10))
     != 0)) {
    return false;
  }
  bVar2 = *(byte *)((long)param_2 + 0xe);
  if (bVar2 == 0x2f) {
    uVar4 = param_2[0x13] & 0xff00ff;
    uVar5 = (param_2[0x13] & 0xff00ff00) >> 8 | uVar4 << 8;
    if (((((uVar5 >> 0x10) << 8 | uVar4 >> 0x10) ^ (uint)(ushort)param_1[8]) &
        (uint)*(ushort *)((long)param_1 + 0x22)) != 0) {
      return false;
    }
LAB_ffffff8008591104:
    bVar2 = 0x2f;
    uVar5 = (uVar5 & 0xffff) >> 8 | (uVar5 & 0xff) << 8;
  }
  else {
    if (bVar2 < 0x30) {
      if ((bVar2 == 6) || (bVar2 == 0x11)) goto LAB_ffffff8008591120;
      if (bVar2 != 1) goto LAB_ffffff8008590f6c;
LAB_ffffff8008591058:
      uVar6 = (ushort)*(byte *)((long)param_2 + 0x4d) << 8;
    }
    else if ((bVar2 == 0x84) || (bVar2 == 0x88)) {
LAB_ffffff8008591120:
      uVar6 = (ushort)param_2[0x13];
    }
    else {
      if (bVar2 == 0x3a) goto LAB_ffffff8008591058;
LAB_ffffff8008590f6c:
      uVar6 = 0;
    }
    if (((uVar6 ^ (ushort)param_1[8]) & *(ushort *)((long)param_1 + 0x22)) != 0) {
      return false;
    }
    if (bVar2 == 0x2f) {
      uVar5 = (param_2[0x13] & 0xff00ff00) >> 8 | (param_2[0x13] & 0xff00ff) << 8;
      goto LAB_ffffff8008591104;
    }
    if (bVar2 < 0x30) {
      if ((bVar2 == 6) || (bVar2 == 0x11)) goto LAB_ffffff8008591170;
      if (bVar2 == 1) goto LAB_ffffff8008590fac;
LAB_ffffff8008591150:
      uVar5 = 0;
    }
    else if (bVar2 == 0x84) {
LAB_ffffff8008591170:
      uVar5 = (uint)*(ushort *)((long)param_2 + 0x4e);
    }
    else {
      if (bVar2 < 0x85) {
        if (bVar2 != 0x3a) {
          uVar5 = 0;
          goto LAB_ffffff8008590fb4;
        }
      }
      else if (bVar2 != 0x87) {
        if (bVar2 != 0x88) goto LAB_ffffff8008591150;
        goto LAB_ffffff8008591170;
      }
LAB_ffffff8008590fac:
      uVar5 = (uint)(byte)param_2[0x13] << 8;
    }
  }
LAB_ffffff8008590fb4:
  if (((uVar5 ^ (ushort)param_1[9]) & (uint)*(ushort *)((long)param_1 + 0x26)) != 0) {
    return false;
  }
  bVar1 = (byte)param_1[0xb];
  if (bVar1 != 0 && bVar2 != bVar1) {
    return bVar1 == 0 || bVar2 == bVar1;
  }
LAB_ffffff8008590e9c:
  return *param_2 == param_1[0xc] || param_1[0xc] == 0;
}

