// 功能：功能未能确认；通过 lVar9 + 0x118 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800848d5d4
// address: 0xffffff800848d5d4
// body: available
// range: 0xffffff800848d5d4-0xffffff800848d5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800848d5d4(long *param_1,char param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *param_1;
  if (lVar9 == 0) {
    return 0xffffffea;
  }
  uVar8 = 0xfffffff0;
  uVar5 = FUN_ffffff8008683c10(lVar9 + 0x130);
  if ((*(uint *)(param_1 + 2) & 6) == 0) goto LAB_ffffff800848d624;
  lVar1 = param_1[0x13];
  plVar2 = (long *)param_1[0x14];
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  param_1[0x13] = (long)(param_1 + 0x13);
  param_1[0x14] = (long)(param_1 + 0x13);
  lVar1 = param_1[0x11];
  plVar2 = (long *)param_1[0x12];
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  param_1[0x11] = (long)(param_1 + 0x11);
  param_1[0x12] = (long)(param_1 + 0x11);
  if ((*(long *)(lVar9 + 8) != 0) && (uVar8 = 0, *(int *)(*(long *)(lVar9 + 8) + 0x51c) != 0))
  goto LAB_ffffff800848d624;
  if (param_2 == '\0') {
    if ((*(uint *)(param_1 + 2) >> 1 & 1) != 0) goto LAB_ffffff800848d6a0;
    uVar4 = *(uint *)(param_1 + 2) & 0xfffffff9;
LAB_ffffff800848d6e4:
    uVar6 = 5;
    *(uint *)(param_1 + 2) = uVar4 | 0x10000;
  }
  else {
    uVar7 = *(uint *)(param_1 + 2);
    param_1[10] = param_1[9];
    param_1[0xb] = 0;
    if ((uVar7 >> 1 & 1) != 0) {
LAB_ffffff800848d6a0:
      iVar3 = *(int *)(lVar9 + 0xb4) + -1;
      *(int *)(lVar9 + 0xb4) = iVar3;
      if (iVar3 == 0) {
        (**(code **)(lVar9 + 0x118))(lVar9);
        if ((*(uint *)(lVar9 + 0xb0) >> 1 & 1) != 0) {
          *(uint *)(lVar9 + 0xb0) = *(uint *)(lVar9 + 0xb0) & 0xfffffffd;
          FUN_ffffff800848c758(lVar9,0);
          if ((*(uint *)(lVar9 + 0xb0) & 1) != 0) {
            *(uint *)(lVar9 + 0xb0) = *(uint *)(lVar9 + 0xb0) & 0xfffffffe;
            (**(code **)(lVar9 + 0x110))(lVar9);
          }
        }
      }
      uVar7 = *(uint *)(param_1 + 2);
      uVar4 = uVar7 & 0xfffffff9;
      *(uint *)(param_1 + 2) = uVar4;
      if (param_2 == '\0') goto LAB_ffffff800848d6e4;
    }
    uVar6 = 3;
    *(uint *)(param_1 + 2) = uVar7 & 0xfffefff9;
  }
  uVar8 = 0;
  FUN_ffffff800848d190(param_1,uVar6);
LAB_ffffff800848d624:
  FUN_ffffff8008684008(lVar9 + 0x130,uVar5);
  return uVar8;
}

