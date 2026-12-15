// 功能：功能未能确认；可见将 0xffffffff 写入 param_4 偏移 0x84 处的操作。
// rea decompile_all
// name: FUN_ffffff800850c638
// address: 0xffffff800850c638
// body: available
// range: 0xffffff800850c638-0xffffff800850c6d3 inclusive
// range: 0xffffff800850c6d8-0xffffff800850c70b inclusive
// range: 0xffffff800850c710-0xffffff800850c76b inclusive
// range: 0xffffff800850c770-0xffffff800850c7c3 inclusive
// range: 0xffffff800850c7c8-0xffffff800850c7eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800850c638
              (long param_1,long param_2,long param_3,long param_4,undefined8 param_5,char param_6)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0x10;
  FUN_ffffff8008683fb8(param_5);
  if (param_6 != '\0') {
    param_1 = FUN_ffffff80084e38f8(param_1,param_3);
  }
  if (param_1 == 0) {
    FUN_ffffff8008683b40(param_5);
    return *(int *)(param_2 + 0x98);
  }
  if (((uint)*(undefined8 *)(param_3 + 0xf0) >> 0xc & 1) == 0) {
    lVar2 = tpidr_el1;
    uVar1 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar2);
    FUN_ffffff8008683b40(param_4 + 0x80);
    *(undefined4 *)(param_4 + 0x84) = uVar1;
    if ((*(ulong *)(param_4 + 0x90) & 7) == 0) goto LAB_ffffff800850c738;
  }
  else {
    if ((*(ulong *)(param_4 + 0x90) & 7) != 0) goto LAB_ffffff800850c698;
LAB_ffffff800850c738:
    param_1 = FUN_ffffff80084e3970(param_1,param_3,param_4,&local_4);
  }
  if (((uint)*(undefined8 *)(param_3 + 0xf0) >> 0xc & 1) == 0) {
    *(undefined4 *)(param_4 + 0x84) = 0xffffffff;
    FUN_ffffff8008683fb8(param_4 + 0x80);
  }
LAB_ffffff800850c698:
  FUN_ffffff8008683b40(param_5);
  if (local_4 < 0xf) {
    iVar3 = *(int *)(param_2 + 0x98);
    if ((iVar3 != 0) && ((*(ulong *)(param_4 + 0x90) & 7) != 0)) {
      iVar3 = 0;
    }
    return iVar3;
  }
  if ((local_4 != 0x10) && (iVar3 = FUN_ffffff80084f9280(), iVar3 != 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e57f0,param_3,local_4,*(undefined4 *)(param_2 + 0x98));
  }
  *(long *)(param_2 + 0x80) = param_1;
  *(int *)(param_2 + 0xbc) = *(int *)(param_2 + 0xbc) + 1;
  iVar3 = *(int *)(param_1 + 0x28);
  *(int *)(param_2 + 0x98) = *(int *)(param_2 + 0x98) + 1;
  *(int *)(param_2 + 0xb4) = *(int *)(param_2 + 0xb4) + iVar3;
  FUN_ffffff80084dc640(param_2);
  return 0;
}

