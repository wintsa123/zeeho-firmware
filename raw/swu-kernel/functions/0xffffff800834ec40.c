// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800834ec40
// address: 0xffffff800834ec40
// body: available
// range: 0xffffff800834ec40-0xffffff800834ecab inclusive
// range: 0xffffff800834ecb0-0xffffff800834edeb inclusive
// range: 0xffffff800834edf0-0xffffff800834ee03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800834ec40(long param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  ulong *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x288);
  iVar8 = *(int *)(lVar10 + 0x180);
  if (iVar8 == 0) {
    return;
  }
  piVar2 = (int *)(lVar10 + 0x180);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar9 = *piVar2;
    if (*piVar2 != iVar8) goto LAB_ffffff800834eca0;
    cVar4 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = iVar8 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar9 = iVar8;
LAB_ffffff800834eca0:
  if (iVar8 != iVar9) {
    do {
      if (iVar9 == 0) {
        return;
      }
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar8 = *piVar2;
        if (*piVar2 != iVar9) goto LAB_ffffff800834ecd4;
        cVar4 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar9 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar9;
LAB_ffffff800834ecd4:
      bVar7 = iVar8 != iVar9;
      iVar9 = iVar8;
    } while (bVar7);
  }
  lVar10 = *(long *)(lVar10 + 0x1a0);
  if (lVar10 == 0) {
    return;
  }
  if ((*(int *)(lVar10 + 0x104) == 0) || (uVar3 = *(uint *)(lVar10 + 0x94), uVar3 == 0))
  goto LAB_ffffff800834ed9c;
  iVar8 = *(int *)(lVar10 + 0x100);
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = (iVar8 - 5U) / uVar3;
  }
  uVar11 = (ulong)uVar5 / 5;
  if (uVar11 == 0) {
    uVar11 = 1;
    if (param_2 != 0) goto LAB_ffffff800834ed48;
LAB_ffffff800834edfc:
    param_2 = iVar8 << 1;
  }
  else {
    if (param_2 == 0) goto LAB_ffffff800834edfc;
    if ((ulong)(long)(int)param_2 < uVar11) {
      uVar11 = (long)(int)param_2;
    }
LAB_ffffff800834ed48:
    if ((uint)(iVar8 << 1) < param_2) goto LAB_ffffff800834edfc;
  }
  puVar6 = (ulong *)sp_el0;
  lVar1 = DAT_ffffff80089b6a80 + (int)param_2;
  while (iVar8 = (*(code *)**(undefined8 **)(lVar10 + 0x108))(lVar10), iVar8 == 0) {
    FUN_ffffff800808f070(uVar11);
    FUN_ffffff80080928f0();
    if (((*puVar6 & 1) != 0) || (lVar1 - DAT_ffffff80089b6a80 < 0)) break;
  }
LAB_ffffff800834ed9c:
  piVar2 = (int *)(*(long *)(lVar10 + 0xa8) + 0x180);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar4 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff800806db08(*(long *)(lVar10 + 0xa8) + 0x188,3,1,0);
    return;
  }
  return;
}

