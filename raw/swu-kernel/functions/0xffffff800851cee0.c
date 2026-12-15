// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800851cee0
// address: 0xffffff800851cee0
// body: available
// range: 0xffffff800851cee0-0xffffff800851cf2b inclusive
// range: 0xffffff800851cf30-0xffffff800851cf73 inclusive
// range: 0xffffff800851cf78-0xffffff800851cfcb inclusive
// range: 0xffffff800851cfd0-0xffffff800851d043 inclusive
// range: 0xffffff800851d048-0xffffff800851d097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff800851cee0(long param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x101c) == 0) {
    return (long *)0x0;
  }
  uVar4 = FUN_ffffff800851bc58(param_1,param_3);
  plVar7 = *(long **)(DAT_ffffff80089c0c10 + (uVar4 & 0xffffffff) * 8);
  if (plVar7 == (long *)0x0) {
    return (long *)0x0;
  }
  while( true ) {
    plVar8 = plVar7 + -2;
    if (plVar8 == (long *)0x0) {
      return (long *)0x0;
    }
    if (((*(uint *)((long)plVar7 + 0x9c) >> 1 & 1) == 0) &&
       (cVar2 = FUN_ffffff800851c5a8(param_3,plVar8,param_1), cVar2 != '\0')) break;
    plVar7 = (long *)*plVar7;
    if (plVar7 == (long *)0x0) {
      return (long *)0x0;
    }
  }
  piVar6 = (int *)plVar7[0xc];
  if (((uint)*(undefined8 *)(piVar6 + 0x20) >> 3 & 1) == 0) {
    return (long *)0x0;
  }
  if (((uint)*(undefined8 *)(piVar6 + 0x20) >> 9 & 1) != 0) {
    return (long *)0x0;
  }
  iVar3 = *piVar6;
  if (iVar3 == 0) {
    return (long *)0x0;
  }
  Hint_Prefetch(piVar6,2,0,1);
  do {
    iVar5 = *piVar6;
    if (*piVar6 != iVar3) goto LAB_ffffff800851cfc0;
    cVar2 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar1) {
      *piVar6 = iVar3 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  iVar5 = iVar3;
LAB_ffffff800851cfc0:
  if (iVar5 != iVar3) {
    do {
      if (iVar5 == 0) {
        return (long *)0x0;
      }
      Hint_Prefetch(piVar6,2,0,1);
      do {
        iVar3 = *piVar6;
        if (*piVar6 != iVar5) goto LAB_ffffff800851cff4;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar1) {
          *piVar6 = iVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar3 = iVar5;
LAB_ffffff800851cff4:
      bVar1 = iVar5 != iVar3;
      iVar5 = iVar3;
    } while (bVar1);
  }
  if ((*(uint *)((long)plVar7 + 0x9c) & 1) != 0) {
    plVar7 = plVar7 + 0x13;
    Hint_Prefetch(plVar7,2,0,1);
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar1) {
        *(int *)plVar7 = (int)*plVar7 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return plVar8;
  }
  iVar3 = FUN_ffffff80080919a8(plVar7 + 0xd);
  if (iVar3 != 0) {
    FUN_ffffff800851c0e0(plVar8,0,0);
    return plVar8;
  }
  piVar6 = (int *)plVar7[0xc];
  if (piVar6 != (int *)0x0) {
    Hint_Prefetch(piVar6,2,0,1);
    do {
      iVar3 = *piVar6;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar1) {
        *piVar6 = iVar3 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff8008515508();
    }
  }
  return (long *)0x0;
}

