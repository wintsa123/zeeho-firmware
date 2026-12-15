// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080bc340
// address: 0xffffff80080bc340
// body: available
// range: 0xffffff80080bc340-0xffffff80080bc44b inclusive
// range: 0xffffff80080bc450-0xffffff80080bc507 inclusive
// range: 0xffffff80080bc510-0xffffff80080bc52b inclusive
// range: 0xffffff80080bc530-0xffffff80080bc54b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080bc340(long param_1,long param_2,long param_3,char param_4)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (((param_3 != 0) && ((long *)(param_3 + 0x18) == *(long **)(param_3 + 0x18))) &&
     ((long *)(param_3 + 0x28) == *(long **)(param_3 + 0x28))) {
    for (plVar4 = *(long **)(param_3 + 0x38); (long *)(param_3 + 0x38) != plVar4;
        plVar4 = (long *)*plVar4) {
      FUN_ffffff80080bc2c8(plVar4[-4],1);
    }
  }
  if (param_2 == 0) {
    if ((param_1 + 0x6f0 != *(long *)(param_1 + 0x6f0)) && (DAT_ffffff8008a8b572 == '\0')) {
      DAT_ffffff8008a8b572 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bc508);
      (*pcVar3)();
    }
  }
  else {
    lVar1 = param_1 + 0x6f0;
    if ((lVar1 == *(long *)(param_1 + 0x6f0)) && (DAT_ffffff8008a8b571 == '\0')) {
      DAT_ffffff8008a8b571 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bc54c);
      (*pcVar3)();
    }
    plVar4 = *(long **)(param_2 + 0xa0);
    plVar2 = (long *)*plVar4;
    while ((long *)(param_2 + 0xa0) != plVar4) {
      if (lVar1 == plVar4[-5]) {
        FUN_ffffff80080b79c0();
      }
      plVar4 = plVar2;
      plVar2 = (long *)*plVar2;
    }
    lVar5 = *(long *)(param_1 + 0x6f0);
    plVar4 = *(long **)(param_1 + 0x6f8);
    *(long **)(lVar5 + 8) = plVar4;
    *plVar4 = lVar5;
    *(long *)(param_1 + 0x6f0) = lVar1;
    *(long *)(param_1 + 0x6f8) = lVar1;
    if (((long *)(param_2 + 0x18) == *(long **)(param_2 + 0x18)) &&
       ((long *)(param_2 + 0x28) == *(long **)(param_2 + 0x28))) {
      for (plVar4 = *(long **)(param_2 + 0x38); (long *)(param_2 + 0x38) != plVar4;
          plVar4 = (long *)*plVar4) {
        FUN_ffffff80080bc2c8(plVar4[-4],0);
      }
    }
  }
  if (param_3 != 0) {
    if (((*(uint *)(param_1 + 0x2c) >> 2 & 1) != 0) && (DAT_ffffff8008a8b573 == '\0')) {
      DAT_ffffff8008a8b573 = 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bc52c);
      (*pcVar3)();
    }
    *(long *)(param_1 + 0x6e8) = param_3;
    lVar1 = param_3 + 0x18;
    if (param_4 != '\0') {
      lVar1 = param_3 + 0x28;
    }
    plVar4 = *(long **)(lVar1 + 8);
    *(long *)(lVar1 + 8) = param_1 + 0x6f0;
    *(long *)(param_1 + 0x6f0) = lVar1;
    *(long **)(param_1 + 0x6f8) = plVar4;
    *plVar4 = param_1 + 0x6f0;
  }
  return;
}

