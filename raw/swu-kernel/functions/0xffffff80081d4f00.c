// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081d4f00
// address: 0xffffff80081d4f00
// body: available
// range: 0xffffff80081d4f00-0xffffff80081d4f73 inclusive
// range: 0xffffff80081d4f78-0xffffff80081d4feb inclusive
// range: 0xffffff80081d4ff0-0xffffff80081d4ff3 inclusive
// range: 0xffffff80081d5008-0xffffff80081d502f inclusive
// range: 0xffffff80081d5044-0xffffff80081d505b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081d4f00(long param_1,long param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (*(undefined **)(param_2 + 0x30) != &DAT_ffffff80086b2580) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d5020);
    (*pcVar1)();
  }
  uVar9 = *(ulong *)(param_2 + 0x68);
  if (uVar9 != 0) {
    FUN_ffffff800827d1b8(uVar9 + 0x58);
  }
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    lVar6 = lVar3;
    if (param_1 == 0) {
      if (DAT_ffffff80089bea61 == '\0') {
        DAT_ffffff80089bea61 = '\x01';
        FUN_ffffff80080fcfec(&DAT_ffffff800879b810);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d5030);
      (*pcVar1)();
    }
    while (*(long *)(lVar6 + 8) != 0) {
      lVar6 = *(long *)(lVar6 + 8);
    }
    if (param_1 != lVar6) {
      while( true ) {
        lVar7 = param_1;
        while (lVar4 = lVar3, lVar4 != lVar6) {
          if (lVar4 == 0) goto LAB_ffffff80081d4ff0;
          lVar7 = lVar4;
          lVar3 = *(long *)(lVar4 + 8);
        }
        if (lVar7 == 0) break;
        uVar8 = *(undefined8 *)(lVar7 + 0x10);
        uVar2 = FUN_ffffff8008270990(uVar8);
        uVar5 = FUN_ffffff8008168940(uVar8,uVar9,uVar2);
        FUN_ffffff8008173cd8(uVar9);
        if ((0xfffffffffffff000 < uVar5) || (param_1 == lVar7)) {
          return uVar5;
        }
        lVar3 = *(long *)(param_1 + 8);
        lVar6 = lVar7;
        uVar9 = uVar5;
      }
LAB_ffffff80081d4ff0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d4ff4);
      (*pcVar1)();
    }
  }
  return uVar9;
}

