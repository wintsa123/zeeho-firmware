// 功能：功能未能确认；可见返回表达式 uVar4 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80082c80b8
// address: 0xffffff80082c80b8
// body: available
// range: 0xffffff80082c80b8-0xffffff80082c8257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082c80b8(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff800827cc18(auStack_20,s_allwinner_sunxi__s_ffffff80087ac718,param_1);
  if (0x20 < uVar1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_pin_set_state_ffffff80086cbac0,0x1b1);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac730);
  }
  lVar3 = FUN_ffffff800846d2a0(0,0,auStack_20);
  if (lVar3 == 0) {
    uVar4 = 0xffffffff;
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_pin_set_state_ffffff80086cbac0,0x1b5);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac758,auStack_20);
  }
  else {
    lVar3 = FUN_ffffff800846f130();
    uVar4 = FUN_ffffff800829fd40(lVar3 + 0x10);
    if (uVar4 < 0xfffffffffffff001) {
      uVar5 = FUN_ffffff800829fa88(uVar4,param_2);
      if (uVar5 < 0xfffffffffffff001) {
        uVar5 = FUN_ffffff800829ed30(uVar4,uVar5);
        uVar4 = uVar5 & 0xffffffff;
        if ((int)uVar5 < 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087aa470,s_disp_sys_pin_set_state_ffffff80086cbac0,0x1d0);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ac8f8,param_2,auStack_20);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = uVar5 & 0xffffffff;
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_pin_set_state_ffffff80086cbac0,0x1c9);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ac8d0,auStack_20);
      }
    }
    else {
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_pin_set_state_ffffff80086cbac0,0x1c2);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ac8b0,auStack_20);
      }
    }
  }
  return uVar4 & 0xffffffff;
}

