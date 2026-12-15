// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082e18c8
// address: 0xffffff80082e18c8
// body: available
// range: 0xffffff80082e18c8-0xffffff80082e19a3 inclusive
// range: 0xffffff80082e19a8-0xffffff80082e1a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082e18c8(long param_1)

{
  undefined8 uVar1;
  int *piVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082e03b0();
  }
  else {
    piVar2 = *(int **)(param_1 + 0xd0);
    if (piVar2 != (int *)0x0) {
      lVar3 = *(long *)(param_1 + 0x40);
      if (lVar3 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_disable_ffffff80086ce0b0,0x199);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aec80,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*piVar2 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_disable_ffffff80086ce0b0,0x19e);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aed70,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*(long *)(piVar2 + 6) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_disable_ffffff80086ce0b0,0x1a2);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aed90);
        return 0xffffffff;
      }
      uVar1 = FUN_ffffff8008683c10(&DAT_ffffff8008ac5df8);
      *piVar2 = 0;
      FUN_ffffff8008684008(&DAT_ffffff8008ac5df8,uVar1);
      FUN_ffffff80082e1840(param_1,0);
      (**(code **)(piVar2 + 6))(*(undefined4 *)(param_1 + 0x30));
      FUN_ffffff80083061b0(*(undefined4 *)(param_1 + 0x34));
      if (*(code **)(lVar3 + 0x70) != (code *)0x0) {
        (**(code **)(lVar3 + 0x70))(lVar3);
      }
      if (*(long *)(param_1 + 0xd0) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_tv_clk_disable_ffffff80086ce0c0,0x87);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aeb50);
      }
      else {
        FUN_ffffff800830e768(*(undefined8 *)(*(long *)(param_1 + 0xd0) + 0xd8));
      }
      piVar2[0x26] = 0;
      piVar2[0x27] = 0;
      FUN_ffffff80082c8618(piVar2[0x3a]);
      FUN_ffffff80082c85c8(piVar2[0x3a],FUN_ffffff80082e0fd8,param_1);
      FUN_ffffff80082d8348(1000);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_tv_disable_ffffff80086ce0b0,0x193);
  FUN_ffffff80080fcfec(&DAT_ffffff80087aeaf0);
  return 0xffffffff;
}

