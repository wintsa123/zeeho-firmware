// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008363994
// address: 0xffffff8008363994
// body: available
// range: 0xffffff8008363994-0xffffff8008363997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008363994(undefined8 *param_1)

{
  undefined4 *puVar1;
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = _DAT_ffffff8008acfd68;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)param_1 = puVar1[0xa000];
  *(undefined4 *)((long)param_1 + 4) = puVar1[0xa001];
  *(undefined4 *)(param_1 + 1) = puVar1[0xa002];
  *(undefined4 *)((long)param_1 + 0xc) = puVar1[0xa008];
  *(undefined4 *)(param_1 + 2) = puVar1[0xa009];
  *(undefined4 *)((long)param_1 + 0x14) = puVar1[0xa00c];
  *(undefined4 *)(param_1 + 3) = puVar1[0xa00d];
  *(undefined4 *)((long)param_1 + 0x1c) = puVar1[0xa00e];
  *(undefined4 *)(param_1 + 4) = puVar1[0xa010];
  *(undefined4 *)((long)param_1 + 0x24) = puVar1[0xa011];
  *(undefined4 *)(param_1 + 5) = puVar1[0xa012];
  *(undefined4 *)((long)param_1 + 0x2c) = puVar1[0xa013];
  *(undefined4 *)(param_1 + 6) = puVar1[0xa014];
  *(undefined4 *)((long)param_1 + 0x34) = puVar1[0xa015];
  *(undefined4 *)(param_1 + 7) = puVar1[0xa021];
  *(undefined4 *)((long)param_1 + 0x3c) = puVar1[0xa024];
  *(undefined4 *)(param_1 + 8) = puVar1[0xa025];
  *(undefined4 *)((long)param_1 + 0x44) = puVar1[0xa026];
  *(undefined4 *)(param_1 + 9) = puVar1[41000];
  *(undefined4 *)((long)param_1 + 0x4c) = puVar1[0xa029];
  *(undefined4 *)(param_1 + 10) = puVar1[0xa02a];
  *(undefined4 *)((long)param_1 + 0x54) = puVar1[0xa02b];
  *(undefined4 *)(param_1 + 0xb) = puVar1[0xa02c];
  *(undefined4 *)((long)param_1 + 0x5c) = puVar1[0xa02d];
  *(undefined4 *)(param_1 + 0xc) = puVar1[0xa02e];
  *(undefined4 *)((long)param_1 + 100) = puVar1[0xa02f];
  *(undefined4 *)(param_1 + 0xd) = puVar1[0xa030];
  *(undefined4 *)((long)param_1 + 0x6c) = puVar1[0xa031];
  *(undefined4 *)(param_1 + 0xe) = *puVar1;
  *(undefined4 *)((long)param_1 + 0x74) = puVar1[1];
  *(undefined4 *)(param_1 + 0xf) = puVar1[2];
  *(undefined4 *)((long)param_1 + 0x7c) = puVar1[3];
  return;
}

