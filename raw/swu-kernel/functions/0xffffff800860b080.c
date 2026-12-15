// 功能：功能未能确认；函数体调用了 FUN_ffffff8008627188。
// rea decompile_all
// name: FUN_ffffff800860b080
// address: 0xffffff800860b080
// body: available
// range: 0xffffff800860b080-0xffffff800860b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860b080(undefined8 param_1,long param_2,undefined1 param_3)

{
  undefined1 local_20 [8];
  undefined1 local_18;
  undefined7 local_17;
  undefined1 uStack_10;
  undefined8 uStack_f;
  undefined1 local_7;
  
  FUN_ffffff8008014090();
  local_18 = *(undefined1 *)(param_2 + 0x26);
  local_7 = *(undefined1 *)(param_2 + 0x37);
  local_20._0_3_ = (int3)*(undefined4 *)(param_2 + 0x20) << 8;
  uStack_f = *(undefined8 *)(param_2 + 0x2f);
  local_20._3_4_ = *(undefined4 *)(param_2 + 0x22);
  local_17 = (undefined7)*(undefined8 *)(param_2 + 0x27);
  uStack_10 = (undefined1)((ulong)*(undefined8 *)(param_2 + 0x27) >> 0x38);
  local_20 = (undefined1  [8])CONCAT71((uint7)local_20._0_7_ >> 8,param_3);
  FUN_ffffff8008627188(9,param_1,3,local_20,0x1a,0,0);
  return;
}

