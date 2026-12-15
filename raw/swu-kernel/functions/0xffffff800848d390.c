// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_ffffff800848d390
// address: 0xffffff800848d390
// body: available
// range: 0xffffff800848d390-0xffffff800848d4a3 inclusive
// range: 0xffffff800848d4a8-0xffffff800848d4e3 inclusive
// range: 0xffffff800848d4e8-0xffffff800848d4ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800848d390(long *param_1,char param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *param_1;
  if (lVar6 == 0) {
    return 0xffffffea;
  }
  uVar3 = FUN_ffffff8008683c10(lVar6 + 0x130);
  if (((*(long *)(lVar6 + 8) != 0) &&
      (uVar7 = 0xffffffed, *(int *)(*(long *)(lVar6 + 8) + 0x51c) != 0)) ||
     (uVar7 = 0xfffffff0, (*(uint *)(param_1 + 2) & 6) != 0)) goto LAB_ffffff800848d3e8;
  if (param_2 == '\0') {
    if (param_1[10] == 0) {
      param_1[10] = 1;
    }
  }
  else {
    param_1[9] = param_3;
    param_1[10] = param_3;
  }
  lVar1 = param_1[0x11];
  plVar5 = (long *)param_1[0x12];
  param_1[0xb] = 0;
  *(long **)(lVar1 + 8) = plVar5;
  *plVar5 = lVar1;
  plVar5 = *(long **)(lVar6 + 0x160);
  *(long **)(lVar6 + 0x160) = param_1 + 0x11;
  param_1[0x11] = lVar6 + 0x158;
  param_1[0x12] = (long)plVar5;
  *plVar5 = (long)(param_1 + 0x11);
  iVar2 = *(int *)(lVar6 + 0xb4);
  if (iVar2 == 0) {
    if (param_2 != '\0') {
      *(long *)(lVar6 + 0xb8) = param_3;
    }
    (**(code **)(lVar6 + 0x110))(lVar6);
    iVar2 = *(int *)(lVar6 + 0xb4);
LAB_ffffff800848d4c8:
    uVar7 = 0;
    *(int *)(lVar6 + 0xb4) = iVar2 + 1;
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 2;
  }
  else {
    if ((*(uint *)(lVar6 + 0xd0) >> 2 & 1) != 0) goto LAB_ffffff800848d4c8;
    uVar7 = 1;
    *(uint *)(lVar6 + 0xb0) = *(uint *)(lVar6 + 0xb0) | 2;
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 4;
  }
  uVar4 = 4;
  if (param_2 != '\0') {
    uVar4 = 2;
  }
  FUN_ffffff800848d190(param_1,uVar4);
LAB_ffffff800848d3e8:
  FUN_ffffff8008684008(lVar6 + 0x130,uVar3);
  return uVar7;
}

