// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a7790
// address: 0xffffff80085a7790
// body: available
// range: 0xffffff80085a7790-0xffffff80085a7953 inclusive
// range: 0xffffff80085a7958-0xffffff80085a799b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085a7790
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  code *pcVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x7c) != 0) {
    return 0xffffffa6;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x18) {
    return 0xffffffa6;
  }
  piVar7 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,param_5,8,param_6);
  if (piVar7 == (int *)0x0) {
    return 0xffffffa6;
  }
  uVar3 = *(ushort *)(param_2 + 0x2e);
  uVar5 = 0xfe;
  uVar2 = *(undefined1 *)(param_2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  if ((((uVar3 >> 4 & 1) == 0) && (uVar5 = 0xfd, (uVar3 >> 5 & 1) == 0)) &&
     (uVar5 = 0, (uVar3 & 0x40) != 0)) {
    uVar5 = 200;
  }
  iVar6 = *(int *)(**(long **)(param_2 + 0xa0) + 0x128);
  *(undefined1 *)(piVar7 + 4) = 10;
  *(undefined1 *)((long)piVar7 + 0x11) = uVar2;
  *(char *)((long)piVar7 + 0x12) = (char)uVar1;
  *(undefined1 *)((long)piVar7 + 0x13) = uVar5;
  piVar7[5] = iVar6;
  uVar10 = *(uint *)(param_2 + 0x18);
  if ((*(uint *)(param_2 + 0x28) >> 7 & 1) == 0) {
    uVar12 = *(uint *)(param_2 + 0x14);
    uVar11 = uVar12;
    if (uVar10 != 0xffffffff) goto LAB_ffffff80085a7868;
  }
  else {
    uVar12 = uVar10;
    if (uVar10 != 0xffffffff) {
      uVar11 = *(uint *)(param_2 + 0x14);
LAB_ffffff80085a7868:
      uVar8 = (ulong)(DAT_ffffff80089b6a80 - *(long *)(param_2 + 0x38)) / 0xfa;
      uVar12 = uVar10 - (int)uVar8;
      if (uVar10 <= uVar8) {
        uVar12 = 0;
      }
      uVar10 = uVar12;
      uVar12 = uVar11;
      if ((uVar11 != 0xffffffff) && (uVar12 = uVar11 - (int)uVar8, uVar11 <= uVar8)) {
        uVar12 = 0;
      }
    }
  }
  lVar9 = param_2;
  if (*(long *)(param_2 + 0x100) != 0 || *(long *)(param_2 + 0x108) != 0) {
    iVar6 = FUN_ffffff8008298b38(param_1,2,0x10,param_2);
    if (iVar6 < 0) goto LAB_ffffff80085a7958;
    lVar9 = param_2 + 0x100;
  }
  iVar6 = FUN_ffffff8008298b38(param_1,1,0x10,lVar9);
  if (((-1 < iVar6) &&
      (iVar6 = FUN_ffffff80085a76e0
                         (param_1,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38),
                          uVar10,uVar12), -1 < iVar6)) &&
     (iVar6 = FUN_ffffff8008298b38(param_1,8,4), -1 < iVar6)) {
    *piVar7 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - (int)piVar7;
    return 0;
  }
LAB_ffffff80085a7958:
  if (piVar7 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a799c);
    (*pcVar4)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar7 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

