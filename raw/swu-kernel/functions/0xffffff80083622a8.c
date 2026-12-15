// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80083622a8
// address: 0xffffff80083622a8
// body: available
// range: 0xffffff80083622a8-0xffffff8008362363 inclusive
// range: 0xffffff8008362368-0xffffff80083623b3 inclusive
// range: 0xffffff80083623b8-0xffffff80083623db inclusive
// range: 0xffffff80083623e0-0xffffff80083623fb inclusive
// range: 0xffffff8008362400-0xffffff800836241b inclusive
// range: 0xffffff8008362420-0xffffff800836243b inclusive
// range: 0xffffff8008362440-0xffffff800836245b inclusive
// range: 0xffffff8008362460-0xffffff800836247b inclusive
// range: 0xffffff8008362480-0xffffff800836249b inclusive
// range: 0xffffff80083624a0-0xffffff80083624bb inclusive
// range: 0xffffff80083624c0-0xffffff80083624db inclusive
// range: 0xffffff80083624e0-0xffffff80083624fb inclusive
// range: 0xffffff8008362500-0xffffff8008362533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083622a8(int param_1,int param_2)

{
  long lVar1;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    lVar1 = 0x484;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffff;
    }
    lVar1 = 0x488;
  }
  if (param_2 == 0) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x40000;
    return 0;
  }
  if (param_2 == 0x11) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41018;
    return 0;
  }
  if (param_2 == 0x33) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x51090;
    return 0;
  }
  if (param_2 == 0x44) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41008;
    return 0;
  }
  if (param_2 == 0x55) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x61088;
    return 0;
  }
  if (param_2 == 0x5a) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x21080;
    return 0;
  }
  if (param_2 == 0x66) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41080;
    return 0;
  }
  if (param_2 == 0x88) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41000;
    return 0;
  }
  if (param_2 == 0xbb) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41050;
    return 0;
  }
  if (param_2 == 0xc0) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x10080;
    return 0;
  }
  if (param_2 == 0xcc) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x51080;
    return 0;
  }
  if (param_2 == 0xee) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x41040;
    return 0;
  }
  if (param_2 == 0xf0) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x31000;
    return 0;
  }
  if (param_2 == 0xfb) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x848;
    return 0;
  }
  if (param_2 == 0xff) {
    *(undefined4 *)(_DAT_ffffff8008acfd68 + lVar1) = 0x48000;
    return 0;
  }
  return 0xffffffff;
}

