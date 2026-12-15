// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ed6a0
// address: 0xffffff80084ed6a0
// body: available
// range: 0xffffff80084ed6a0-0xffffff80084ed887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084ed6a0(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar5 = tpidr_el1;
  plVar11 = (long *)(*(long *)(param_1 + 0x1c0) + 0x20 + lVar5);
  do {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
    if (bVar6) {
      *plVar11 = *plVar11 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar10 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
  plVar11 = *(long **)(param_1 + 0x1c8);
  pcVar3 = *(code **)(param_1 + 0x18);
  uVar8 = (**(code **)(param_1 + 0x10))(param_2,param_3,(long)plVar11 + 0xc);
  for (plVar11 = *(long **)(*plVar11 + (ulong)(uVar8 >> (ulong)(0x20U - (int)plVar11[1] & 0x1f)) * 8
                           ); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
    if ((param_3 == plVar11[0x29]) && (cVar7 = (*pcVar3)(plVar11,param_2), cVar7 != '\0')) {
      iVar10 = *(int *)((long)plVar11 + 0x2c);
      if (iVar10 == 0) goto LAB_ffffff80084ed800;
      piVar1 = (int *)((long)plVar11 + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      goto LAB_ffffff80084ed79c;
    }
  }
  plVar11 = (long *)0x0;
  goto LAB_ffffff80084ed850;
LAB_ffffff80084ed800:
  plVar11 = (long *)0x0;
  goto LAB_ffffff80084ed804;
  while( true ) {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = iVar10 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
    if (cVar7 == '\0') break;
LAB_ffffff80084ed79c:
    iVar9 = *piVar1;
    if (*piVar1 != iVar10) goto LAB_ffffff80084ed7b8;
  }
  DataMemoryBarrier(2,3);
  iVar9 = iVar10;
LAB_ffffff80084ed7b8:
  if (iVar9 != iVar10) {
    do {
      if (iVar9 == 0) goto LAB_ffffff80084ed800;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        if (*piVar1 != iVar9) goto LAB_ffffff80084ed7f0;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar9 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar9;
LAB_ffffff80084ed7f0:
      bVar6 = iVar10 != iVar9;
      iVar9 = iVar10;
    } while (bVar6);
  }
LAB_ffffff80084ed804:
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar5 = tpidr_el1;
  plVar2 = (long *)(*(long *)(param_1 + 0x1c0) + 0x28 + lVar5);
  do {
    cVar7 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar6) {
      *plVar2 = *plVar2 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar10 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff80084ed850:
  FUN_ffffff8008026538(0xffffff80084ed850,0x200);
  return (long)plVar11;
}

