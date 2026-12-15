// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: FUN_ffffff80085d8380
// address: 0xffffff80085d8380
// body: available
// range: 0xffffff80085d8380-0xffffff80085d84ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d8380(long param_1,long param_2,int param_3,code *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uStack_84;
  int local_18 [6];
  
  FUN_ffffff8008014090();
  lVar1 = -((-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2) + 0x12 &
           0xfffffffffffffff0);
  FUN_ffffff8008270600((long)local_18 + lVar1 + -0x68,0);
  if (param_3 < 1) {
    if ((int)param_5 < 3) {
      return 0;
    }
  }
  else {
    lVar6 = 0;
    do {
      iVar3 = (*param_4)(*(undefined8 *)(param_2 + lVar6 * 8));
      local_18[lVar6] = iVar3;
      lVar6 = lVar6 + 1;
      *(int *)((long)local_18 + (long)iVar3 * 4 + lVar1 + -0x68) =
           *(int *)((long)local_18 + (long)iVar3 * 4 + lVar1 + -0x68) + 1;
    } while ((ulong)(param_3 - 1) + 1 != lVar6);
    if ((int)param_5 < 3) goto LAB_ffffff80085d844c;
  }
  iVar3 = 2;
  piVar4 = (int *)((long)local_18 + lVar1 + -0x60);
  do {
    iVar3 = iVar3 + 1;
    *piVar4 = *piVar4 + piVar4[-1];
    piVar4 = piVar4 + 1;
  } while (iVar3 < (int)param_5);
  if (param_3 < 1) {
    return 0;
  }
LAB_ffffff80085d844c:
  lVar6 = 0;
  do {
    uVar5 = *(undefined8 *)(param_2 + lVar6 * 8);
    lVar2 = (long)local_18[lVar6] * 4 + lVar1 + -0x80;
    iVar3 = *(int *)((long)local_18 + lVar2 + 0x14);
    *(int *)((long)local_18 + lVar2 + 0x14) = iVar3 + 1;
    *(undefined8 *)(param_1 + (long)iVar3 * 8) = uVar5;
    *(undefined8 *)(param_2 + lVar6 * 8) = 0;
    lVar6 = lVar6 + 1;
  } while ((int)lVar6 < param_3);
  return 0;
}

