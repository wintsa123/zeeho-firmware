// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080d11e0
// address: 0xffffff80080d11e0
// body: available
// range: 0xffffff80080d11e0-0xffffff80080d131b inclusive
// range: 0xffffff80080d1320-0xffffff80080d140b inclusive
// range: 0xffffff80080d1410-0xffffff80080d14af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080d14a8) */

ulong FUN_ffffff80080d11e0(char *param_1,byte *param_2,long param_3,long *param_4)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  
  if (*param_4 == 0) {
    *param_1 = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
  }
  lVar3 = sp_el0;
  bVar4 = (byte *)0xfffffffffffffffe < param_2;
  pbVar9 = param_2 + 1;
  uVar8 = 0;
  if (!bVar4 || pbVar9 == (byte *)0x0) {
    uVar8 = *(ulong *)(lVar3 + 8);
  }
  if (bVar4) {
    pbVar9 = (byte *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)pbVar9,~uVar8) || CARRY8((ulong)(pbVar9 + ~uVar8),(ulong)bVar4)) &&
      pbVar9 != (byte *)(uVar8 + !bVar4)) {
LAB_ffffff80080d1310:
    uVar7 = 0xfffffff2;
LAB_ffffff80080d1314:
    return (ulong)uVar7;
  }
  pbVar9 = param_2;
  if (((ulong)param_2 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
    pbVar9 = (byte *)0x0;
  }
  uVar7 = (uint)*pbVar9;
  pbVar9 = param_2 + 1;
  param_3 = param_3 + -1;
  if (*param_1 == '\0') {
    if (param_3 != 0) {
      if (((byte)(&DAT_ffffff80086be430)[(int)uVar7] >> 5 & 1) == 0) {
        uVar8 = 1;
LAB_ffffff80080d1400:
        uVar6 = 0;
        param_1[0x10] = '\0';
        param_1[0x11] = '\0';
        param_1[0x12] = '\0';
        param_1[0x13] = '\0';
        goto LAB_ffffff80080d1268;
      }
      bVar4 = (byte *)0xfffffffffffffffe < pbVar9;
      pbVar9 = param_2 + 2;
      uVar8 = 0;
      if (!bVar4 || pbVar9 == (byte *)0x0) {
        uVar8 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        pbVar9 = (byte *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)pbVar9,~uVar8) && !CARRY8((ulong)(pbVar9 + ~uVar8),(ulong)bVar4) ||
          pbVar9 == (byte *)(uVar8 + !bVar4)) {
        pbVar9 = param_2 + 2;
        uVar8 = 1;
        do {
          pbVar1 = param_2 + uVar8;
          if (((ulong)pbVar1 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
            pbVar1 = (byte *)0x0;
          }
          param_3 = param_3 + -1;
          uVar7 = (uint)*pbVar1;
          uVar8 = uVar8 + 1;
          if (param_3 == 0) goto LAB_ffffff80080d13dc;
          if (((byte)(&DAT_ffffff80086be430)[(int)uVar7] >> 5 & 1) == 0) goto LAB_ffffff80080d1400;
          bVar4 = (byte *)0xfffffffffffffffe < pbVar9;
          pbVar1 = pbVar9 + 1;
          uVar5 = 0;
          if (!bVar4 || pbVar1 == (byte *)0x0) {
            uVar5 = *(ulong *)(lVar3 + 8);
          }
          if (bVar4) {
            pbVar1 = (byte *)0xffffffffffffffff;
          }
          pbVar9 = pbVar9 + 1;
        } while (!CARRY8((ulong)pbVar1,~uVar5) && !CARRY8((ulong)(pbVar1 + ~uVar5),(ulong)bVar4) ||
                 pbVar1 == (byte *)(uVar5 + !bVar4));
      }
      goto LAB_ffffff80080d1310;
    }
    uVar8 = 1;
LAB_ffffff80080d13dc:
    if (((byte)(&DAT_ffffff80086be430)[(int)uVar7] >> 5 & 1) != 0) {
      uVar7 = (uint)uVar8;
      *param_4 = *param_4 + uVar8;
      goto LAB_ffffff80080d1314;
    }
    uVar6 = 0;
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
LAB_ffffff80080d1414:
    if (((byte)(&DAT_ffffff80086be430)[(int)uVar7] >> 5 & 1) == 0) {
      if (*(int *)(param_1 + 0x14) - 1U <= uVar6) {
        return 0xffffffea;
      }
      uVar5 = uVar8 & 0xffffffff;
      *param_1 = '\x01';
      *(uint *)(param_1 + 0x10) = uVar6 + 1;
      *(char *)(*(long *)(param_1 + 8) + (ulong)uVar6) = (char)uVar7;
      goto LAB_ffffff80080d144c;
    }
    uVar5 = uVar8 & 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      uVar8 = 1;
      uVar6 = *(uint *)(param_1 + 0x10);
      goto LAB_ffffff80080d1414;
    }
    if (((byte)(&DAT_ffffff80086be430)[(int)uVar7] >> 5 & 1) == 0) {
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar8 = 1;
LAB_ffffff80080d1268:
      if (*(int *)(param_1 + 0x14) - 1U <= uVar6) {
        return 0xffffffea;
      }
      uVar5 = uVar8 + param_3;
      lVar3 = sp_el0;
      while( true ) {
        uVar8 = uVar8 + 1;
        *(uint *)(param_1 + 0x10) = uVar6 + 1;
        *(char *)(*(long *)(param_1 + 8) + (ulong)uVar6) = (char)uVar7;
        bVar4 = (byte *)0xfffffffffffffffe < pbVar9;
        pbVar1 = pbVar9 + 1;
        uVar2 = 0;
        if (!bVar4 || pbVar1 == (byte *)0x0) {
          uVar2 = *(ulong *)(lVar3 + 8);
        }
        if (bVar4) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar4)) &&
            pbVar1 != (byte *)(uVar2 + !bVar4)) goto LAB_ffffff80080d1310;
        pbVar1 = pbVar9;
        if (((ulong)pbVar9 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
          pbVar1 = (byte *)0x0;
        }
        uVar7 = (uint)*pbVar1;
        pbVar9 = pbVar9 + 1;
        if (uVar8 == uVar5) break;
        if (((byte)(&DAT_ffffff80086be430)[(int)(uint)*pbVar1] >> 5 & 1) != 0) {
          uVar5 = uVar8 & 0xffffffff;
          goto LAB_ffffff80080d1464;
        }
        uVar6 = *(uint *)(param_1 + 0x10);
        if (*(int *)(param_1 + 0x14) - 1U <= uVar6) {
          return 0xffffffea;
        }
      }
      uVar6 = *(uint *)(param_1 + 0x10);
      goto LAB_ffffff80080d1414;
    }
    uVar5 = 1;
    uVar8 = 1;
LAB_ffffff80080d1464:
    uVar6 = *(uint *)(param_1 + 0x10);
  }
  *(undefined1 *)(*(long *)(param_1 + 8) + (ulong)uVar6) = 0;
  *param_1 = '\0';
LAB_ffffff80080d144c:
  *param_4 = *param_4 + uVar8;
  return uVar5;
}

