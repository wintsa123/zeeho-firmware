// 功能：功能未能确认；可见将 0xfffffffe0 写入 param_1 偏移 0x888 处的操作。
// rea decompile_all
// name: FUN_ffffff8008626e38
// address: 0xffffff8008626e38
// body: available
// range: 0xffffff8008626e38-0xffffff8008626feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008626e38(long param_1)

{
  FUN_ffffff8008014090();
  *(undefined8 *)(param_1 + 0x888) = 0xfffffffe0;
  *(long *)(param_1 + 0x890) = param_1 + 0x890;
  *(code **)(param_1 + 0x8a0) = FUN_ffffff80086243a0;
  *(long *)(param_1 + 0x898) = param_1 + 0x890;
  *(code **)(param_1 + 0x8c0) = FUN_ffffff80086242c8;
  *(long *)(param_1 + 0x8b0) = param_1 + 0x8b0;
  *(long *)(param_1 + 0x8b8) = param_1 + 0x8b0;
  *(long *)(param_1 + 0x8d0) = param_1 + 0x8d0;
  *(long *)(param_1 + 0x8d8) = param_1 + 0x8d0;
  *(code **)(param_1 + 0x8e0) = FUN_ffffff8008624288;
  *(long *)(param_1 + 0x8f0) = param_1 + 0x8f0;
  *(long *)(param_1 + 0x910) = param_1 + 0x910;
  *(long *)(param_1 + 0x8f8) = param_1 + 0x8f0;
  *(code **)(param_1 + 0x900) = FUN_ffffff8008624238;
  *(undefined8 *)(param_1 + 0x8a8) = 0xfffffffe0;
  *(undefined8 *)(param_1 + 0x8c8) = 0xfffffffe0;
  *(undefined8 *)(param_1 + 0x8e8) = 0xfffffffe0;
  *(undefined8 *)(param_1 + 0x908) = 0xfffffffe0;
  *(long *)(param_1 + 0x918) = param_1 + 0x910;
  *(long *)(param_1 + 0x710) = param_1 + 0x710;
  *(long *)(param_1 + 0x718) = param_1 + 0x710;
  *(code **)(param_1 + 0x720) = FUN_ffffff8008624160;
  *(code **)(param_1 + 0x920) = FUN_ffffff80086241e8;
  *(undefined8 *)(param_1 + 0x708) = 0xfffffffe0;
  FUN_ffffff80080921b8(param_1 + 0x728,0x200000,0,0);
  *(code **)(param_1 + 0x740) = FUN_ffffff800803c040;
  *(long *)(param_1 + 0x748) = param_1 + 0x708;
  *(long *)(param_1 + 0x930) = param_1 + 0x930;
  *(undefined8 *)(param_1 + 0x928) = 0xfffffffe0;
  *(long *)(param_1 + 0x938) = param_1 + 0x930;
  *(code **)(param_1 + 0x940) = FUN_ffffff8008624058;
  FUN_ffffff80080921b8(param_1 + 0x948,0x200000,0,0);
  *(code **)(param_1 + 0x960) = FUN_ffffff800803c040;
  *(long *)(param_1 + 0x968) = param_1 + 0x928;
  *(long *)(param_1 + 0x990) = param_1 + 0x990;
  *(undefined8 *)(param_1 + 0x988) = 0xfffffffe0;
  *(long *)(param_1 + 0x998) = param_1 + 0x990;
  *(code **)(param_1 + 0x9a0) = FUN_ffffff8008623f60;
  FUN_ffffff80080921b8(param_1 + 0x9a8,0x200000,0,0);
  *(code **)(param_1 + 0x9c0) = FUN_ffffff800803c040;
  *(long *)(param_1 + 0x9c8) = param_1 + 0x988;
  *(long *)(param_1 + 0xf78) = param_1 + 0xf78;
  *(undefined8 *)(param_1 + 0xf70) = 0xfffffffe0;
  *(long *)(param_1 + 0xf80) = param_1 + 0xf78;
  *(code **)(param_1 + 0xf88) = FUN_ffffff8008626060;
  FUN_ffffff80080921b8(param_1 + 0xf90,0x200000,0,0);
  *(code **)(param_1 + 0xfa8) = FUN_ffffff800803c040;
  *(long *)(param_1 + 0xfb0) = param_1 + 0xf70;
  return;
}

