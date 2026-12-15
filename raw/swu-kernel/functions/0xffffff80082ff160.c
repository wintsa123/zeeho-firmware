// 功能：功能未能确认；函数体调用了 FUN_ffffff80082ff080、FUN_ffffff80082ca668。
// rea decompile_all
// name: FUN_ffffff80082ff160
// address: 0xffffff80082ff160
// body: available
// range: 0xffffff80082ff160-0xffffff80082ff46b inclusive
// range: 0xffffff80082ff470-0xffffff80082ff4eb inclusive
// range: 0xffffff80082ff4f0-0xffffff80082ff503 inclusive
// range: 0xffffff80082ff508-0xffffff80082ff533 inclusive
// range: 0xffffff80082ff538-0xffffff80082ff5db inclusive
// range: 0xffffff80082ff5e0-0xffffff80082ff5fb inclusive
// range: 0xffffff80082ff600-0xffffff80082ff613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80082ff26c) */
/* WARNING: Removing unreachable block (ram,0xffffff80082ff370) */
/* WARNING: Removing unreachable block (ram,0xffffff80082ff56c) */

void FUN_ffffff80082ff160(uint *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  uVar9 = *param_1;
  uVar4 = param_1[1];
  if ((int)uVar9 < 0x20 || (int)uVar4 < 0x20) {
    return;
  }
  param_1[0x10] = 0x40;
  param_1[0xe] = 0x80;
  param_1[0xf] = 0xc0;
  local_10 = DAT_ffffff80086db7d8;
  param_1[0xc] = 0xff;
  param_1[0x11] = 100;
  iVar3 = *(int *)(param_2 + 0x40);
  iVar5 = *(int *)(param_2 + 0x44);
  local_8 = DAT_ffffff80086db7e0;
  uVar7 = param_1[8];
  iVar8 = 0;
  if (uVar9 * uVar4 != 0) {
    iVar8 = *(int *)(param_2 + 4) / (int)(uVar9 * uVar4);
  }
  local_30 = DAT_ffffff80086db7b8;
  uStack_28 = DAT_ffffff80086db7c0;
  local_20 = DAT_ffffff80086db7c8;
  uStack_18 = DAT_ffffff80086db7d0;
  if (iVar5 == 0) {
    iVar11 = 100;
    iVar5 = 1;
  }
  else {
    iVar11 = iVar5 * 100;
  }
  iVar2 = FUN_ffffff80082ff080(uVar9,uVar4,param_1[0x14],param_1[0x15]);
  iVar1 = uVar9 - 0x500;
  iVar6 = -iVar1;
  if (-1 < iVar1) {
    iVar6 = iVar1;
  }
  if (iVar6 < 0xc0) {
LAB_ffffff80082ff240:
    uVar4 = 0x19;
    uVar10 = 0;
  }
  else {
    iVar1 = uVar9 - 0x780;
    iVar6 = -iVar1;
    if (-1 < iVar1) {
      iVar6 = iVar1;
    }
    if (iVar6 < 0x120) goto LAB_ffffff80082ff240;
    iVar1 = uVar9 - 0xf00;
    iVar6 = -iVar1;
    if (-1 < iVar1) {
      iVar6 = iVar1;
    }
    if (iVar6 < 0x240) goto LAB_ffffff80082ff240;
    if (((uVar9 & 0xffffffbf) == 0x280 || uVar9 == 0x2d0) && (uVar4 == 0x240 || uVar4 == 0x1e0)) {
      uVar4 = 0x4b;
      uVar10 = 1;
    }
    else {
      uVar4 = 0x28;
      if (0x1df < (int)uVar9) {
        uVar4 = 0x1e;
      }
      uVar10 = 2;
      if (0x1df < (int)uVar9) {
        uVar10 = 1;
      }
    }
  }
  if (iVar8 < 0x23) {
    iVar8 = 0x78;
    uVar4 = (int)(uVar4 * 3) >> 1;
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
LAB_ffffff80082ff270:
    iVar6 = 0x10;
    if (0x800 < (int)uVar9) goto LAB_ffffff80082ff27c;
  }
  else {
    if (0x4b < iVar8 - 0x41U) {
      iVar8 = 100;
      goto LAB_ffffff80082ff270;
    }
    if (0x4ff < (int)uVar9) {
      uVar10 = uVar10 - 1;
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      iVar8 = 0x50;
      uVar4 = (uVar4 << 1) / 3;
      if (0xff < uVar4) {
        uVar4 = 0xff;
      }
      goto LAB_ffffff80082ff270;
    }
    iVar8 = 0x50;
    uVar4 = (int)(uVar4 * 3) >> 2;
    if (0xff < uVar4) {
      uVar4 = 0xff;
    }
  }
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = (iVar3 * 100) / iVar5;
  }
  if ((0x13 < iVar6) && (iVar8 = ((iVar6 + -0x14) * iVar8) / 0x14, 0xff < iVar8)) {
    iVar8 = 0xff;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = iVar11 / iVar2;
  }
  if (iVar3 < 5) {
    iVar6 = (iVar3 * 6) / 5 + 10;
  }
  else {
    iVar5 = uVar4 + (iVar3 + -5) * 8;
    if (0x1e < iVar5) {
      iVar5 = 0x1e;
    }
    if (iVar5 < 0xf) {
      iVar5 = 0xf;
    }
    if ((iVar6 < 0x1e) || (uVar4 = iVar5 << 1, iVar6 < 0x3c)) {
      uVar4 = ((iVar6 + 0xf) * iVar5) / 0x1e;
    }
    if (100 < (int)uVar4) {
      uVar4 = 100;
    }
    if (iVar3 < 10) {
      iVar6 = ((iVar3 + -10) * 0x10) / 5 + 0x10;
    }
    else if (iVar3 < 0xf) {
      iVar6 = ((iVar3 + -0xf) * 4) / 0xf + 0x20;
    }
    else if (iVar3 < 0x1e) {
      iVar6 = ((iVar3 + -0x1e) * 4) / 0x1e + 0x24;
    }
    else {
      iVar6 = 0x32;
      if (iVar3 < 0x3c) {
        iVar6 = 0x28;
      }
    }
  }
LAB_ffffff80082ff27c:
  if (10 < (int)uVar7) {
    uVar7 = 10;
  }
  if ((int)uVar7 < 0) {
    uVar7 = 0;
  }
  param_1[0xd] = 0xff;
  iVar3 = *(int *)((long)&local_30 + (long)(int)uVar7 * 4);
  uVar9 = (int)(uVar4 * iVar3 + 5) / 10;
  uVar4 = (iVar8 * iVar3 + 5) / 10;
  if (0xff < (int)uVar9) {
    uVar9 = 0xff;
  }
  uVar7 = (iVar6 * iVar3 + 5) / 10;
  param_1[10] = uVar10;
  param_1[0xb] = uVar9;
  if (0x7f < (int)uVar7) {
    uVar7 = 0x7f;
  }
  if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  param_1[0x13] = uVar7;
  param_1[0x11] = uVar4;
  param_1[0x12] = 0;
  iVar3 = FUN_ffffff80082ca668();
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_dns_para_adapt_ffffff80086db7e8,0x1c8);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af858,uVar10,uVar9,uVar7);
  }
  if (uVar9 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_dns_para_adapt_ffffff80086db7e8,0x1cc);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af880,s_dns_para_adapt_ffffff80086db7e8);
  }
  return;
}

