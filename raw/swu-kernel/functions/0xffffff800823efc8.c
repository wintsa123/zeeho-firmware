// 功能：功能未能确认；可见将 4 写入 uVar4 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff800823efc8
// address: 0xffffff800823efc8
// body: available
// range: 0xffffff800823efc8-0xffffff800823f0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800823efc8(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff8008234b50(param_1,4);
  if (iVar2 == 0) {
    uVar3 = FUN_ffffff80082363d8(*(undefined8 *)(param_1 + 8),0,1,0xf);
    if (uVar3 < 0xfffffffffffff001) {
      uVar4 = FUN_ffffff8008235558(&DAT_ffffff80087a35f8,uVar3);
      if (uVar4 < 0xfffffffffffff001) {
        *(undefined4 *)(uVar4 + 0x20) = 4;
        *(undefined4 *)(uVar4 + 0x30) = *(undefined4 *)(uVar3 + 0x30);
        *(undefined4 *)(uVar4 + 0x24) = *(undefined4 *)(uVar3 + 0x24);
        uVar1 = *(undefined4 *)(uVar3 + 0x2c);
        *(undefined **)(uVar4 + 0xb8) = &DAT_ffffff80086bda40;
        *(undefined4 *)(uVar4 + 0x2c) = uVar1;
        *(undefined4 *)(uVar4 + 0xe0) = *(undefined4 *)(uVar3 + 0xc0);
        uVar1 = *(undefined4 *)(uVar3 + 0xc4);
        *(undefined4 *)(uVar4 + 0x28) = 8;
        *(code **)(uVar4 + 0xc0) = FUN_ffffff800823ed00;
        *(code **)(uVar4 + 200) = FUN_ffffff800823eee8;
        *(code **)(uVar4 + 0xd0) = FUN_ffffff800823ee80;
        *(undefined4 *)(uVar4 + 0xe4) = uVar1;
        *(code **)(uVar4 + 0x100) = FUN_ffffff800823ef80;
        *(code **)(uVar4 + 0x108) = FUN_ffffff800823ef50;
      }
      FUN_ffffff80082335c8(uVar3);
      return uVar4;
    }
  }
  else {
    uVar3 = (ulong)iVar2;
  }
  return uVar3;
}

