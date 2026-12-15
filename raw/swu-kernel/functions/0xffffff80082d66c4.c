// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80082d66c4
// address: 0xffffff80082d66c4
// body: available
// range: 0xffffff80082d66c4-0xffffff80082d66c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082d66c4(int *param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  FUN_ffffff8008014090();
  *(char *)(param_1 + 0x34) = (char)param_2[0x4c];
  param_1[0x35] = param_2[0x4d];
  param_1[0x36] = param_2[0x4e];
  iVar2 = *param_2;
  *param_1 = iVar2;
  *(char *)(param_1 + 1) = (char)param_2[1];
  *(undefined1 *)((long)param_1 + 5) = *(undefined1 *)((long)param_2 + 5);
  *(undefined1 *)((long)param_1 + 6) = *(undefined1 *)((long)param_2 + 6);
  uVar1 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(char *)(param_1 + 6) = (char)param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 9) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0xb) = uVar1;
  *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0xf) = *(undefined8 *)(param_2 + 0x18);
  param_1[0x11] = param_2[0x1a];
  param_1[0x12] = param_2[0x1b];
  param_1[0x13] = param_2[0x1c];
  param_1[0x14] = param_2[0x1d];
  *(char *)(param_1 + 0x15) = (char)param_2[0x21];
  uVar1 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  param_1[0x1e] = param_2[0x2a];
  param_1[0x1f] = param_2[0x2b];
  param_1[0x21] = param_2[0x2d];
  param_1[0x20] = param_2[0x2c];
  param_1[0x22] = param_2[0x2e];
  param_1[0x23] = param_2[0x2f];
  param_1[0x24] = param_2[0x32];
  param_1[0x25] = param_2[0x33];
  param_1[0x26] = param_2[0x3a];
  *(char *)(param_1 + 0x27) = (char)param_2[0x3c];
  param_1[0x28] = param_2[0x3d];
  param_1[0x29] = param_2[0x3e];
  param_1[0x2a] = param_2[0x3f];
  param_1[0x2b] = param_2[0x40];
  if (iVar2 == 1) {
    param_1[8] = param_2[8];
  }
  param_1[0x2c] = param_2[0x44];
  uVar1 = *(undefined8 *)(param_2 + 0x47);
  *(undefined8 *)(param_1 + 0x2d) = *(undefined8 *)(param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x2f) = uVar1;
  *(undefined8 *)(param_1 + 0x31) = *(undefined8 *)(param_2 + 0x49);
  param_1[0x33] = param_2[0x4b];
  return 0;
}

