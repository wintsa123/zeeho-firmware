// 功能：功能未能确认；检查 param_1[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800813dfe8
// address: 0xffffff800813dfe8
// body: available
// range: 0xffffff800813dfe8-0xffffff800813e083 inclusive
// range: 0xffffff800813e088-0xffffff800813e0eb inclusive
// range: 0xffffff800813e0f0-0xffffff800813e163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800813dfe8(undefined8 *param_1,int param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  undefined8 *puStack_28;
  code *local_20;
  undefined8 local_18;
  code *local_10;
  code *local_8;
  
  FUN_ffffff8008014090();
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  if ((((uint)*param_1 >> 0x10 & 1) == 0) && ((param_1[4] & 1) == 0)) {
    iVar4 = *(int *)(param_1 + 3) + 1;
  }
  else {
    iVar4 = FUN_ffffff800811ea50(param_1);
  }
  local_18 = 0;
  puStack_28 = &local_40;
  *param_4 = 0;
  local_20 = FUN_ffffff800813ca78;
  local_10 = FUN_ffffff800813ddc8;
  local_8 = (code *)0x0;
  local_30 = param_3;
  local_40._0_4_ = iVar4;
  cVar3 = FUN_ffffff800811ee38(param_1);
  if ((cVar3 == '\0') || (lVar5 = FUN_ffffff800811f120(param_1), lVar5 == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    puVar1 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar1 = (undefined8 *)(param_1[4] - 1);
    }
    if ((puVar1[1] & 1) != 0) goto LAB_ffffff800813e0f0;
    puVar1 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar1 = (undefined8 *)(param_1[4] - 1);
    }
    iVar4 = FUN_ffffff800826f530(0,puVar1);
    if (iVar4 != 0) {
      return 1;
    }
    bVar2 = true;
    if (param_3 == 0) goto LAB_ffffff800813e104;
  }
  else {
LAB_ffffff800813e0f0:
    bVar2 = false;
    if (param_3 == 0) {
      FUN_ffffff800813df80(param_1,&puStack_28);
      *param_4 = local_38;
      return local_40._4_4_;
    }
  }
  local_8 = FUN_ffffff800813c2c0;
LAB_ffffff800813e104:
  FUN_ffffff800813df80(param_1,&puStack_28);
  *param_4 = local_38;
  if (bVar2) {
    FUN_ffffff80080fe170(param_1);
  }
  return local_40._4_4_;
}

