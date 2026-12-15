// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e43b0
// address: 0xffffff80085e43b0
// body: available
// range: 0xffffff80085e43b0-0xffffff80085e44ab inclusive
// range: 0xffffff80085e44b0-0xffffff80085e44eb inclusive
// range: 0xffffff80085e44f0-0xffffff80085e4573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085e43b0(long param_1,long param_2,ulong param_3,char param_4,uint param_5)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar10;
  int *piVar9;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  
  param_3 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + param_3 * 8 + 0x28);
  if (param_4 == '\0') {
    iVar7 = 0;
    lVar14 = 0;
  }
  else {
    iVar7 = FUN_ffffff80085e4008(lVar13,param_2);
    if (iVar7 == 2) {
      return param_3;
    }
    lVar14 = lVar13;
    if (iVar7 == 1) {
      if ((*(byte *)(param_2 + 0x89) & 0x18) == 0) {
        FUN_ffffff80084d7820(param_2);
      }
      lVar8 = *(long *)(lVar13 + 0x498);
      iVar6 = 0;
      iVar3 = *(int *)(param_2 + 0x98);
      piVar9 = (int *)(lVar8 + 0x80);
      do {
        piVar10 = piVar9 + 1;
        if (*piVar9 == iVar3) {
          iVar6 = iVar6 + 1;
        }
        piVar9 = piVar10;
      } while ((int *)(lVar8 + 0x100) != piVar10);
      uVar11 = FUN_ffffff800827e210();
      *(int *)(lVar8 + ((uVar11 & 0x1f) + 0x20) * 4) = iVar3;
      if (iVar6 < 0x11) {
        return param_3;
      }
    }
  }
  uVar2 = **(uint **)(lVar13 + 0x498);
  if ((int)(param_5 - 1) < (int)**(uint **)(lVar13 + 0x498)) {
    uVar2 = param_5 - 1;
  }
  uVar12 = uVar2;
  while (((lVar8 = *(long *)(param_1 + (ulong)uVar12 * 8 + 0x28), lVar14 == lVar8 ||
          (*(int *)(lVar8 + 0x488) != 0)) ||
         (iVar6 = FUN_ffffff80085e4008(lVar8,param_2), iVar6 != 2))) {
    uVar12 = uVar12 + 1;
    if (param_5 == uVar12) {
      uVar12 = 0;
    }
    if (uVar12 == uVar2) {
      plVar1 = (long *)(*(long *)(lVar13 + 0x498) + 0x18);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      return param_3;
    }
  }
  if (uVar12 != uVar2) {
    **(uint **)(lVar13 + 0x498) = uVar12;
  }
  plVar1 = (long *)(*(long *)(lVar13 + 0x498) + 8);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar7 != 1) {
    return (ulong)uVar12;
  }
  plVar1 = (long *)(*(long *)(lVar13 + 0x498) + 0x10);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  return (ulong)uVar12;
}

