// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_ffffff80082125b8
// address: 0xffffff80082125b8
// body: available
// range: 0xffffff80082125b8-0xffffff8008212723 inclusive
// range: 0xffffff8008212728-0xffffff80082127b3 inclusive
// range: 0xffffff80082127b8-0xffffff8008212833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80082125b8(long param_1,long *param_2,long param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  
  lVar1 = param_3 + (long)(int)param_4 * 0x10;
  FUN_ffffff8008014090();
  plVar8 = *(long **)(lVar1 + 0x30);
  if (plVar8 != (long *)0x0) {
    param_2[0x16] = (long)plVar8;
    *(undefined4 *)(param_2 + 0x15) = 1;
    return plVar8;
  }
  uVar13 = *(undefined8 *)(param_1 + 0xcd0);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x16] = (long)param_2;
  iVar7 = *(int *)(lVar1 + 0x28);
  if (iVar7 == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
      uVar10 = *(uint *)(param_3 + 0x20);
      iVar7 = *(int *)(param_1 + 0xc74) + -1;
      uVar9 = 0;
      if (0 < iVar7) {
        iVar12 = 0;
        uVar9 = 0;
        do {
          iVar12 = iVar12 + 1;
          uVar4 = uVar10 & 3;
          uVar10 = (int)uVar10 >> 2;
          uVar9 = uVar4 | uVar9 << 2;
        } while (iVar12 != iVar7);
        uVar9 = uVar9 << 2;
      }
      *(uint *)(param_2 + 4) = param_4 | uVar9;
    }
    plVar8 = param_2 + 5;
    do {
      plVar3 = plVar8 + 4;
      *(undefined4 *)plVar8 = *(undefined4 *)(param_1 + 0x984);
      uVar6 = FUN_ffffff80082152d8(param_1,plVar8);
      *(undefined4 *)(plVar8 + 1) = uVar6;
      plVar8 = plVar3;
    } while (param_2 + 0x15 != plVar3);
  }
  else {
    if ((iVar7 < *(int *)(param_1 + 0x930)) || (*(int *)(param_1 + 0x934) < iVar7)) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_scan_get_pnode_ffffff80086b9d80,0x760,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar7 = *(int *)(lVar1 + 0x2c);
    if ((iVar7 < 0) || (*(int *)(param_1 + 0x984) <= iVar7)) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_scan_get_pnode_ffffff80086b9d80,0x761,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
      iVar7 = *(int *)(lVar1 + 0x2c);
    }
    iVar7 = FUN_ffffff80081ffc08
                      (param_1,*(undefined4 *)(lVar1 + 0x28),uVar13,iVar7,
                       *(undefined4 *)(param_1 + 0xc60),1);
    if ((iVar7 != 0) || (iVar7 = FUN_ffffff8008212200(param_1,uVar13,param_2), iVar7 != 0))
    goto LAB_ffffff8008212784;
  }
  iVar7 = FUN_ffffff80082115d8(param_1,param_2,param_3,param_4);
  if (iVar7 == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
      uVar10 = *(uint *)(param_3 + 0x20);
      iVar7 = *(int *)(param_1 + 0xc74) + -1;
      if (iVar7 < 1) {
        uVar9 = 0;
      }
      else {
        iVar12 = 0;
        uVar9 = 0;
        do {
          iVar12 = iVar12 + 1;
          uVar4 = uVar10 & 3;
          uVar10 = (int)uVar10 >> 2;
          uVar9 = uVar4 | uVar9 << 2;
        } while (iVar12 != iVar7);
        uVar9 = uVar9 << 2;
      }
      uVar9 = param_4 | uVar9;
      *(uint *)(param_2 + 4) = uVar9;
    }
    else {
      uVar9 = *(uint *)(param_2 + 4);
    }
    *param_2 = param_3;
    *(uint *)(param_2 + 3) = param_4;
    iVar7 = *(int *)(param_1 + 0x948) + uVar9 * 4;
    piVar11 = (int *)((long)param_2 + 0x34);
    iVar12 = iVar7;
    do {
      iVar2 = iVar12 + 1;
      if (*(int *)(param_1 + 0x994) <= iVar12) {
        return param_2;
      }
      *piVar11 = iVar12;
      piVar11 = piVar11 + 8;
      iVar12 = iVar2;
    } while (iVar7 + 4 != iVar2);
    return param_2;
  }
LAB_ffffff8008212784:
  return (long *)(long)iVar7;
}

