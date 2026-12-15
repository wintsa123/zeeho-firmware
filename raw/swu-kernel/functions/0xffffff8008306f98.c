// 功能：功能未能确认；可见将 0x1010000 写入 lVar1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008306f98
// address: 0xffffff8008306f98
// body: available
// range: 0xffffff8008306f98-0xffffff8008307073 inclusive
// range: 0xffffff8008307078-0xffffff80083070b3 inclusive
// range: 0xffffff80083070b8-0xffffff80083070f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008306f98(uint param_1,int param_2)

{
  long lVar1;
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  *(uint *)(lVar1 + 0x14) = *(uint *)(lVar1 + 0x14) & 0xffffe000 | 1;
  *(uint *)(lVar1 + 0x18) = *(uint *)(lVar1 + 0x18) & 0xffffe000 | 3;
  *(uint *)(lVar1 + 0x1c) = *(uint *)(lVar1 + 0x1c) & 0xffffe000 | 5;
  *(uint *)(lVar1 + 0x20) = *(uint *)(lVar1 + 0x20) & 0xffffe000 | 7;
  *(uint *)(lVar1 + 0x24) = *(uint *)(lVar1 + 0x24) & 0xffffe000 | 0xb;
  *(uint *)(lVar1 + 0x28) = *(uint *)(lVar1 + 0x28) & 0xffffe000 | 0xd;
  *(undefined4 *)(lVar1 + 0x2c) = 0x1010000;
  *(undefined4 *)(lVar1 + 0x30) = 0x15151111;
  *(undefined4 *)(lVar1 + 0x34) = 0x57575555;
  *(undefined4 *)(lVar1 + 0x38) = 0x7f7f7777;
  if (param_2 == 1) {
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) & 0xffffffbf;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) & 0xffffffdf;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) & 0xffffffef;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x80000000;
    return;
  }
  if (param_2 == 2) {
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x40;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) & 0xffffffdf;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x10;
    *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x80000000;
    return;
  }
  *(uint *)(lVar1 + 0x10) = *(uint *)(lVar1 + 0x10) | 0x80000000;
  return;
}

