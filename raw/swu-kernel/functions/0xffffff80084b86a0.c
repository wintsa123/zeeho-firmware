// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff80084b86a0
// address: 0xffffff80084b86a0
// body: available
// range: 0xffffff80084b86a0-0xffffff80084b8753 inclusive
// range: 0xffffff80084b8758-0xffffff80084b879b inclusive
// range: 0xffffff80084b87a0-0xffffff80084b8953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80084b86a0(undefined8 param_1,uint param_2,undefined8 param_3,ulong param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  ulong uVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(s____>_s_ffffff80087e0d40,s_ac107_set_pll_ffffff80086ff4d0);
  if (param_5 == 0) {
    return 0;
  }
  uVar4 = (param_4 & 0xffffffff) >> 1;
  iVar9 = (int)uVar4;
  if (0x1750c00 < iVar9 - 0x1f400U) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e0de8,uVar4);
    return 0xffffffea;
  }
  if (iVar9 == 0xbb8000 || iVar9 == 0xac4400) {
    if (param_2 < 2) {
      if (param_2 == 0) {
        puVar7 = &LAB_ffffff80087e0de0;
      }
      else {
        puVar7 = &LAB_ffffff80087e0dd8;
      }
      FUN_ffffff80080fcfec(s_AC107_don_t_need_to_use_PLL__SYS_ffffff80087e0e30,puVar7);
      FUN_ffffff80084b7f40(0x20,0xd,param_2 << 2 | 1,_DAT_ffffff8008ad5c50);
      return 0;
    }
  }
  else if (param_2 == 1) {
    FUN_ffffff80080fcfec(s_AC107_PLLCLK_input_source_select_ffffff80087e0e90);
    FUN_ffffff80084b7f40(0x20,0x30,0x10,_DAT_ffffff8008ad5c50);
    goto LAB_ffffff80084b8784;
  }
  if (param_2 == 2) {
    FUN_ffffff80080fcfec(s_AC107_PLLCLK_input_source_select_ffffff80087e0eb8);
    FUN_ffffff80084b7f40(0x20,0x30,0x20,_DAT_ffffff8008ad5c50);
  }
  else {
    if (param_2 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e0ee8,param_2);
      return 0xffffffea;
    }
    FUN_ffffff80080fcfec(s_AC107_PLLCLK_input_source_select_ffffff80087e0e68);
    FUN_ffffff80084b7f40(0x20,0x30,0,_DAT_ffffff8008ad5c50);
  }
LAB_ffffff80084b8784:
  iVar3 = 400000;
  uVar5 = 0;
  piVar6 = &DAT_ffffff80086ff4e4;
  while ((iVar9 != iVar3 || (param_5 != *piVar6))) {
    uVar5 = uVar5 + 1;
    if (uVar5 == 0x3b) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e0f40);
      return 0xffffffea;
    }
    iVar3 = piVar6[6];
    piVar6 = piVar6 + 7;
  }
  uVar8 = (ulong)uVar5;
  uVar5 = (&DAT_ffffff80086ff4e8)[uVar8 * 7];
  iVar9 = (&DAT_ffffff80086ff4ec)[uVar8 * 7];
  uVar1 = (&DAT_ffffff80086ff4f0)[uVar8 * 7];
  uVar2 = (&DAT_ffffff80086ff4f4)[uVar8 * 7];
  iVar3 = (&DAT_ffffff80086ff4f8)[uVar8 * 7];
  FUN_ffffff80080fcfec(s_AC107_PLL_freq_in_match__u__freq_ffffff80087e0f10,uVar4,param_5);
  FUN_ffffff80084b7f40(0x11,0x3f,uVar5 | iVar9 << 5,_DAT_ffffff8008ad5c50);
  FUN_ffffff80084b7f40(0x12,3,uVar1 >> 8,_DAT_ffffff8008ad5c50);
  FUN_ffffff80084b7f40(0x13,0xffffffff,uVar1,_DAT_ffffff8008ad5c50);
  FUN_ffffff80084b7f40(0x14,0x3f,uVar2 | iVar3 << 5,_DAT_ffffff8008ad5c50);
  FUN_ffffff80084b7f40(0x18,1,1,_DAT_ffffff8008ad5c50);
  FUN_ffffff80084b7f40(0x20,0xffffff81,0xffffff81,_DAT_ffffff8008ad5c50);
  return 0;
}

