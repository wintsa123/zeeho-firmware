// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800851e5f0
// address: 0xffffff800851e5f0
// body: available
// range: 0xffffff800851e5f0-0xffffff800851e747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800851e5f0(ushort *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  if (0x2a < *param_1) {
    return 0xfffffff0;
  }
  if (((*(long *)(param_1 + 0x28) != 0) && (*(long *)(param_1 + 0x2c) == 0)) ||
     ((*(long *)(param_1 + 0x34) != 0 && (*(long *)(param_1 + 0x38) == 0)))) {
    return 0xffffffea;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a6f628);
  if ((&DAT_ffffff80089c0c60)[*param_1] == 0) {
    puVar2 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x800);
    if (puVar2 == (undefined8 *)0x0) {
      uVar5 = 0xfffffff4;
      goto LAB_ffffff800851e674;
    }
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = &DAT_ffffff80089c0f80;
      puVar3 = puVar4;
    } while (puVar2 + 0x100 != puVar4);
    DataMemoryBarrier(2,2);
    (&DAT_ffffff80089c0c60)[*param_1] = puVar2;
  }
  else {
    uVar5 = 0xfffffff0;
    if (*(undefined2 **)((&DAT_ffffff80089c0c60)[*param_1] + (ulong)(byte)param_1[1] * 8) !=
        &DAT_ffffff80089c0f80) goto LAB_ffffff800851e674;
  }
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x2c))();
    *(long *)(param_1 + 0x44) = *(long *)(param_1 + 0x44) + (long)iVar1;
  }
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x38))();
    *(long *)(param_1 + 0x44) = *(long *)(param_1 + 0x44) + (long)(iVar1 * 3);
  }
  *(ushort **)((&DAT_ffffff80089c0c60)[*param_1] + (ulong)(byte)param_1[1] * 8) = param_1;
  uVar5 = 0;
LAB_ffffff800851e674:
  FUN_ffffff8008681908(&DAT_ffffff8008a6f628);
  return uVar5;
}

