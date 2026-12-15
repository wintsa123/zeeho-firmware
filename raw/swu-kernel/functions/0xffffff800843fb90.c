// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff800843fb90
// address: 0xffffff800843fb90
// body: available
// range: 0xffffff800843fb90-0xffffff800843fc8b inclusive
// range: 0xffffff800843fc90-0xffffff800843fc9b inclusive
// range: 0xffffff800843fca0-0xffffff800843fcab inclusive
// range: 0xffffff800843fcb0-0xffffff800843fcbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800843fb90(long param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined2 *unaff_x20;
  undefined2 *unaff_x22;
  
  FUN_ffffff8008014090();
  if (param_3 == 1) {
    unaff_x22 = (undefined2 *)0x0;
    unaff_x20 = param_2;
  }
  else if (param_3 == 2) {
    unaff_x20 = param_2 + 8;
    unaff_x22 = param_2;
  }
  *(undefined2 **)(param_1 + 0x418) = unaff_x20;
  FUN_ffffff800843eaa8(param_1 + 0x450,*unaff_x20,unaff_x20[1]);
  FUN_ffffff800843cae8(unaff_x20[2],*(undefined8 *)(param_1 + 0x450));
  FUN_ffffff800843cb78(1,*(undefined8 *)(param_1 + 0x450));
  FUN_ffffff800843cc90(0x10,*(undefined8 *)(param_1 + 0x450));
  iVar1 = FUN_ffffff800843c8c8(*(undefined8 *)(param_1 + 0x450));
  if (iVar1 != 0) {
    FUN_ffffff800843cd20(*(undefined8 *)(param_1 + 0x450));
  }
  FUN_ffffff800843ca68(*(undefined8 *)(param_1 + 0x450));
  FUN_ffffff800843fb08(*(undefined8 *)(param_1 + 0x450));
  FUN_ffffff800843cc08(0x1000000,*(undefined8 *)(param_1 + 0x450));
  FUN_ffffff800843c850(*(undefined8 *)(param_1 + 0x450));
  if (unaff_x22 != (undefined2 *)0x0) {
    FUN_ffffff800843ebb0(param_1 + 8,param_1 + 0x450,unaff_x22);
  }
  *(long *)(param_1 + 0x480) = *(long *)(param_1 + 0x478);
  *(undefined4 *)(*(long *)(param_1 + 0x478) + 0x14) = 2;
  *(undefined4 *)(*(long *)(param_1 + 0x480) + 0x18) = 2;
  *(uint *)(*(long *)(param_1 + 0x480) + 0x10) = (uint)(ushort)unaff_x20[2];
  FUN_ffffff800843d858(param_1,*(undefined8 *)(unaff_x20 + 4));
  return;
}

