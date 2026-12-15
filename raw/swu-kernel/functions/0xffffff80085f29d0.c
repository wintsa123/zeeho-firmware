// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f4f0、FUN_ffffff800803d568。
// rea decompile_all
// name: FUN_ffffff80085f29d0
// address: 0xffffff80085f29d0
// body: available
// range: 0xffffff80085f29d0-0xffffff80085f2a6b inclusive
// range: 0xffffff80085f2a70-0xffffff80085f2b13 inclusive
// range: 0xffffff80085f2b18-0xffffff80085f2b8b inclusive
// range: 0xffffff80085f2b90-0xffffff80085f2bb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f29d0(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  lVar3 = param_1 + -0x660;
  FUN_ffffff8008014090();
  if ((((*(ulong *)(param_1 + -0x620) & 1) != 0) &&
      (((uint)*(undefined8 *)(param_1 + 0x8a8) >> 4 & 1) != 0)) &&
     (iVar1 = FUN_ffffff800826f4f0(2,param_1 + 0x8a8), iVar1 != 0)) {
    FUN_ffffff800803d568(param_1 + 0x20);
    FUN_ffffff8008681820(param_1 + 0x3d8);
    uVar2 = FUN_ffffff8008626df0(lVar3);
    FUN_ffffff8008681908(param_1 + 0x3d8);
    FUN_ffffff800860adc0(lVar3,uVar2);
    return;
  }
  iVar1 = FUN_ffffff80085efa70(lVar3);
  if (iVar1 < 0) {
    FUN_ffffff8008681820(param_1 + -0x650);
    FUN_ffffff800860b010(lVar3,iVar1);
    FUN_ffffff8008681908(param_1 + -0x650);
    return;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x8a8) >> 3 & 1) == 0) &&
     (((uint)*(undefined8 *)(param_1 + 0x8a8) >> 10 & 1) == 0)) {
    if (*(char *)(param_1 + -0x615) == '\0') {
      local_10 = 0;
      local_f = 0;
      local_e = 0;
      local_d = 0;
      local_c = 0;
      local_b = 0;
      iVar1 = FUN_ffffff8008270110(param_1 + -0x614,&local_10,6);
      if (iVar1 == 0) {
        local_8 = 0;
        local_7 = 0;
        local_6 = 0;
        local_5 = 0;
        local_4 = 0;
        local_3 = 0;
        iVar1 = FUN_ffffff8008270110(param_1 + -0x5fc,&local_8,6);
        if (iVar1 == 0) goto LAB_ffffff80085f2a24;
      }
    }
    if (((uint)*(undefined8 *)(param_1 + 0x8a8) >> 2 & 1) == 0) {
      iVar1 = FUN_ffffff800826f4f0(0,param_1 + 0x8a8);
      goto joined_r0xffffff80085f2a48;
    }
    FUN_ffffff800803c1d0(4,*(undefined8 *)(param_1 + -8),param_1 + 0x20,500);
  }
  else {
LAB_ffffff80085f2a24:
    FUN_ffffff800826f450(2,param_1 + 0x8a8);
    FUN_ffffff80085f2510(lVar3);
  }
  iVar1 = FUN_ffffff800826f4f0(0,param_1 + 0x8a8);
joined_r0xffffff80085f2a48:
  if (iVar1 == 0) {
    iVar1 = FUN_ffffff800826f4f0(1,param_1 + 0x8a8);
    if (iVar1 == 0) {
      return;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x8a8) >> 10 & 1) == 0) {
      FUN_ffffff800826f450(8,param_1 + -0x620);
    }
  }
  else if (((uint)*(undefined8 *)(param_1 + 0x8a8) >> 10 & 1) != 0) {
    FUN_ffffff800826f480(8,param_1 + -0x620);
  }
  FUN_ffffff800860a850(lVar3);
  return;
}

