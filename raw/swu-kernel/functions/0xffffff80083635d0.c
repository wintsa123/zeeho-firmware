// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083635d0
// address: 0xffffff80083635d0
// body: available
// range: 0xffffff80083635d0-0xffffff8008363603 inclusive
// range: 0xffffff8008363608-0xffffff80083636db inclusive
// range: 0xffffff80083636e0-0xffffff8008363717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083635d0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_ffffff8008014090();
  switch(param_1) {
  case 0:
    iVar1 = 0;
    break;
  case 1:
    iVar1 = 3;
    break;
  case 2:
    iVar1 = 1;
    break;
  case 3:
    iVar1 = 2;
    break;
  case 4:
    iVar1 = 4;
    break;
  case 5:
    iVar1 = 7;
    break;
  case 6:
    iVar1 = 5;
    break;
  case 7:
    iVar1 = 6;
    break;
  case 8:
    iVar1 = 0xc;
    break;
  case 9:
    iVar1 = 0xd;
    break;
  case 10:
    iVar1 = 0xe;
    break;
  case 0xb:
    iVar1 = 0xf;
    break;
  case 0xc:
    iVar1 = 0x10;
    break;
  case 0xd:
    iVar1 = 0x11;
    break;
  case 0xe:
    iVar1 = 0x12;
    break;
  case 0xf:
    iVar1 = 0x13;
    break;
  case 0x10:
    iVar1 = 10;
    break;
  case 0x11:
    iVar1 = 0xb;
    break;
  case 0x12:
    iVar1 = 0x20;
    if ((param_2 != 1) && (iVar1 = 0x21, param_2 != 2)) {
      iVar1 = -1;
    }
    break;
  default:
    iVar1 = -1;
    break;
  case 0x17:
    iVar1 = (param_2 != 3) + 0x24;
    break;
  case 0x18:
    iVar1 = (param_2 != 3) + 0x28;
    break;
  case 0x19:
    iVar1 = (param_2 != 3) + 0x2c;
    break;
  case 0x1a:
    iVar1 = 0x26;
    break;
  case 0x1b:
    iVar1 = 0x2a;
    break;
  case 0x1c:
    iVar1 = 0x2e;
  }
  return iVar1;
}

