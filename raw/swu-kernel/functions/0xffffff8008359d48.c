// 功能：功能未能确认；根据 param_2 >> 4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008359d48
// address: 0xffffff8008359d48
// body: available
// range: 0xffffff8008359d48-0xffffff8008359dc3 inclusive
// range: 0xffffff8008359dc8-0xffffff8008359e0b inclusive
// range: 0xffffff8008359e10-0xffffff8008359e23 inclusive
// range: 0xffffff8008359e28-0xffffff8008359e3b inclusive
// range: 0xffffff8008359e40-0xffffff8008359e53 inclusive
// range: 0xffffff8008359e58-0xffffff8008359e6b inclusive
// range: 0xffffff8008359e70-0xffffff8008359e83 inclusive
// range: 0xffffff8008359e88-0xffffff8008359e9b inclusive
// range: 0xffffff8008359ea0-0xffffff8008359eb3 inclusive
// range: 0xffffff8008359eb8-0xffffff8008359ecb inclusive
// range: 0xffffff8008359ed0-0xffffff8008359ee3 inclusive
// range: 0xffffff8008359ee8-0xffffff8008359efb inclusive
// range: 0xffffff8008359f00-0xffffff8008359f13 inclusive
// range: 0xffffff8008359f18-0xffffff8008359f2b inclusive
// range: 0xffffff8008359f30-0xffffff8008359f43 inclusive
// range: 0xffffff8008359f48-0xffffff8008359f5b inclusive
// range: 0xffffff8008359f60-0xffffff8008359f73 inclusive
// range: 0xffffff8008359f78-0xffffff8008359f8b inclusive
// range: 0xffffff8008359f90-0xffffff8008359fa3 inclusive
// range: 0xffffff8008359fa8-0xffffff8008359fbb inclusive
// range: 0xffffff8008359fc0-0xffffff8008359fd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008359d48(long param_1,byte param_2)

{
  FUN_ffffff8008014090();
  switch(param_2 >> 4) {
  case 0:
    *(undefined1 *)(param_1 + 0x12) = 4;
    *(undefined4 *)(param_1 + 0x14) = 0x174;
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x12) = 5;
    *(undefined4 *)(param_1 + 0x14) = 0x174;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x12) = 6;
    *(undefined4 *)(param_1 + 0x14) = 0x22e;
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x12) = 8;
    *(undefined4 *)(param_1 + 0x14) = 0x2e8;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x12) = 0xc;
    *(undefined4 *)(param_1 + 0x14) = 0x45c;
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x12) = 0x10;
    *(undefined4 *)(param_1 + 0x14) = 0x5d0;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x12) = 0x14;
    *(undefined4 *)(param_1 + 0x14) = 0x744;
    break;
  default:
    *(undefined1 *)(param_1 + 0x12) = 4;
    *(undefined4 *)(param_1 + 0x14) = 0x174;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5678,param_2);
    break;
  case 9:
    *(undefined1 *)(param_1 + 0x12) = 5;
    *(undefined4 *)(param_1 + 0x14) = 0x200;
    break;
  case 10:
    *(undefined1 *)(param_1 + 0x12) = 7;
    *(undefined4 *)(param_1 + 0x14) = 0x300;
    break;
  case 0xb:
    *(undefined1 *)(param_1 + 0x12) = 10;
    *(undefined4 *)(param_1 + 0x14) = 0x400;
    break;
  case 0xc:
    *(undefined1 *)(param_1 + 0x12) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0x600;
    break;
  case 0xd:
    *(undefined1 *)(param_1 + 0x12) = 0x14;
    *(undefined4 *)(param_1 + 0x14) = 0x800;
  }
  switch(param_2 & 0xf) {
  case 1:
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x18) = 2;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x18) = 4;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x18) = 8;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x18) = 0x10;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x18) = 0x20;
    return;
  default:
    *(undefined4 *)(param_1 + 0x18) = 1;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b5678,param_2);
    return;
  case 8:
    *(undefined4 *)(param_1 + 0x18) = 0xc;
    return;
  case 9:
    *(undefined4 *)(param_1 + 0x18) = 0x14;
    return;
  }
}

