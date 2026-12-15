// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c0fb0
// address: 0xffffff80081c0fb0
// body: available
// range: 0xffffff80081c0fb0-0xffffff80081c10ab inclusive
// range: 0xffffff80081c10b0-0xffffff80081c10cb inclusive
// range: 0xffffff80081c10d0-0xffffff80081c114b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_ffffff80081c0fb0(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  piVar5 = (int *)FUN_ffffff80081c0d40(param_1,param_2);
  if (((ulong)piVar5 & 1) == 0) {
    return piVar5;
  }
  if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x50) >> 0x10 & 1) == 0) {
    return (int *)0x0;
  }
  lVar1 = sp_el0;
  if (param_2 != 0x4000) {
    plVar8 = (long *)(param_1 + 0x10);
    if (param_2 == 0x8000) goto LAB_ffffff80081c1008;
    FUN_ffffff80081c0d28();
  }
  plVar8 = (long *)(param_1 + 0x18);
LAB_ffffff80081c1008:
  lVar1 = lVar1 + 1;
  Hint_Prefetch(plVar8,2,0,1);
  do {
    if (*plVar8 != -1) goto LAB_ffffff80081c1030;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar4) {
      *plVar8 = lVar1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
LAB_ffffff80081c1030:
  pcVar7 = *(code **)(*(long *)(param_1 + 0x20) + 0x20);
  if (pcVar7 == (code *)0x0) {
    FUN_ffffff80081c0e88(param_1,param_2);
    return (int *)0x0;
  }
  piVar5 = (int *)(*pcVar7)();
  if ((int *)0xfffffffffffff000 < piVar5) {
    Hint_Prefetch(plVar8,2,0,1);
    do {
      if (*plVar8 != lVar1) {
        return piVar5;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *plVar8 = -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    return piVar5;
  }
  if (piVar5 != (int *)0x0) {
    Hint_Prefetch(piVar5,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar4) {
        *piVar5 = *piVar5 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  Hint_Prefetch(plVar8,2,0,1);
  do {
    lVar6 = *plVar8;
    if (*plVar8 != lVar1) goto LAB_ffffff80081c1088;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar4) {
      *plVar8 = (long)piVar5;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  lVar6 = lVar1;
LAB_ffffff80081c1088:
  if (lVar1 == lVar6) {
    return piVar5;
  }
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  Hint_Prefetch(piVar5,2,0,1);
  do {
    iVar2 = *piVar5;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar4) {
      *piVar5 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar2 + -1 == 0) {
    FUN_ffffff800808c418(piVar5 + 2,8);
    return piVar5;
  }
  return piVar5;
}

