// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080fa050
// address: 0xffffff80080fa050
// body: available
// range: 0xffffff80080fa050-0xffffff80080fa0db inclusive
// range: 0xffffff80080fa0e0-0xffffff80080fa1d3 inclusive
// range: 0xffffff80080fa1d8-0xffffff80080fa21b inclusive
// range: 0xffffff80080fa220-0xffffff80080fa227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080fa050(long *param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + 0x260);
  if (*(long *)(param_2 + 0x260) == 0) {
    lVar7 = param_2;
  }
  lVar7 = FUN_ffffff80080f3f58(lVar7);
  if (lVar7 == 0) {
    return 0;
  }
  if (((*(int *)(lVar7 + 0xb0) != 0) && (*(int *)(lVar7 + 0xb8) != 0)) &&
     (iVar3 = *(int *)(lVar7 + 0xd0), iVar3 != 0)) {
    piVar1 = (int *)(lVar7 + 0xd0);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar10 = *piVar1;
      if (*piVar1 != iVar3) goto LAB_ffffff80080fa0d0;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar10 = iVar3;
LAB_ffffff80080fa0d0:
    if (iVar10 != iVar3) {
      do {
        if (iVar10 == 0) goto LAB_ffffff80080fa1b4;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          if (*piVar1 != iVar10) goto LAB_ffffff80080fa104;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar3 = iVar10;
LAB_ffffff80080fa104:
        bVar6 = iVar10 != iVar3;
        iVar10 = iVar3;
      } while (bVar6);
    }
    plVar2 = (long *)(lVar7 + 0x98);
    Hint_Prefetch(plVar2,2,0,1);
    do {
      lVar9 = *plVar2;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar9 == 0) {
      lVar9 = *(long *)(lVar7 + 0x90);
      *param_1 = param_2;
      param_1[1] = lVar7;
      param_1[3] = 0;
      param_1[4] = lVar9;
      if (*(int *)(lVar7 + 0xb4) != 0) {
LAB_ffffff80080fa1f0:
        return *(undefined8 *)(lVar7 + 0xe0);
      }
      lVar11 = *(long *)(*(long *)(lVar7 + 0xe8) + 0x428);
      param_1[2] = *(long *)(lVar7 + 0x58) + *(long *)(lVar7 + 0xa0);
      uVar8 = (ulong)(*(int *)(lVar7 + 0xb0) << 0xc);
      if (((ulong)(lVar9 - lVar11) < uVar8) &&
         (uVar8 = (lVar11 + -1) - lVar9 & uVar8 - 1, param_1[3] = uVar8, uVar8 != 0))
      goto LAB_ffffff80080fa1f0;
      *(undefined4 *)(param_2 + 0x308) = 1;
      *(undefined4 *)(param_1[1] + 0x24) = 1;
      *(undefined4 *)(*param_1 + 0x300) = 1;
      FUN_ffffff80080e9428(*param_1 + 0x310);
      *(undefined8 *)(lVar7 + 0x98) = 0;
    }
    else if (DAT_ffffff8008a8b5e0 == '\0') {
      DAT_ffffff8008a8b5e0 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080fa21c);
      (*pcVar5)();
    }
    FUN_ffffff80080fa000(lVar7);
  }
LAB_ffffff80080fa1b4:
  FUN_ffffff80080f4010(lVar7);
  *param_1 = 0;
  return 0;
}

