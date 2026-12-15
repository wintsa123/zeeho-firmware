// 功能：功能未能确认；函数体调用了 FUN_ffffff800823bc50。
// rea decompile_all
// name: FUN_ffffff800823a5fc
// address: 0xffffff800823a5fc
// body: available
// range: 0xffffff800823a5fc-0xffffff800823a663 inclusive
// range: 0xffffff800823a668-0xffffff800823a6db inclusive
// range: 0xffffff800823a6e0-0xffffff800823a6fb inclusive
// range: 0xffffff800823a700-0xffffff800823a707 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800823a5fc(uint *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0x10);
  *(code **)(param_1 + -0x16) = FUN_ffffff800823ac58;
  *(code **)(param_1 + -0x14) = FUN_ffffff8008239e98;
  *(code **)(param_1 + -0x12) = FUN_ffffff8008239e78;
  if (*(undefined **)(lVar1 + 0xb8) == &DAT_ffffff80086bdae0) {
    *(undefined8 *)(param_1 + -0x20) = *(undefined8 *)(lVar1 + -0x100);
    *(undefined8 *)(param_1 + -0x1e) = *(undefined8 *)(lVar1 + -0xf8);
    *(undefined8 *)(param_1 + -0x1c) = *(undefined8 *)(lVar1 + -0xf0);
    lVar3 = *(long *)(lVar1 + -0xe8);
    if (lVar3 == 0) {
      lVar3 = -0x7ff7dc5ca8;
    }
    *(long *)(param_1 + -0x1a) = lVar3;
    *(undefined8 *)(param_1 + -0x18) = *(undefined8 *)(lVar1 + -0xe0);
    pcVar4 = *(code **)(lVar1 + -200);
    if (((pcVar4 != (code *)0x0) &&
        (*(code **)(param_1 + -0x12) = pcVar4, pcVar4 != FUN_ffffff8008239e78)) &&
       ((*(uint *)(lVar1 + 0x20) >> 0xe & 1) == 0)) {
      *param_1 = *param_1 | 1;
    }
    if (*(long *)(lVar1 + -0xd8) != 0) {
      *(long *)(param_1 + -0x16) = *(long *)(lVar1 + -0xd8);
    }
    if (*(long *)(lVar1 + -0xd0) != 0) {
      *(long *)(param_1 + -0x14) = *(long *)(lVar1 + -0xd0);
      return 0;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_ffffff800823bc50(param_1);
  }
  return uVar2;
}

