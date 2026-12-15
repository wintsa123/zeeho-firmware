// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008155290
// address: 0xffffff8008155290
// body: available
// range: 0xffffff8008155290-0xffffff80081553b3 inclusive
// range: 0xffffff80081553b8-0xffffff8008155403 inclusive
// range: 0xffffff8008155408-0xffffff8008155423 inclusive
// range: 0xffffff8008155428-0xffffff8008155447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008155290(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulong uVar10;
  ulong *puVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_3);
  uVar5 = *param_2;
  if (((uVar5 != 0) && ((uVar5 & 0x400000000000001) == 0)) &&
     (uVar10 = uVar5 >> 2 & 0x3f, uVar10 == 0x1e || (int)uVar10 == 0x1f)) {
    lVar1 = ((uVar5 >> 8 & 0x3ffffffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
    puVar11 = (ulong *)(lVar1 + -0x4100000000);
    if ((*(ulong *)(lVar1 + -0x40ffffffe0) & 1) == 0) {
      puVar6 = puVar11;
    }
    else {
      puVar6 = (ulong *)(*(ulong *)(lVar1 + -0x40ffffffe0) - 1);
    }
    if ((*puVar6 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008155434);
      (*pcVar4)();
    }
    iVar8 = *(int *)(lVar1 + -0x40ffffffe4);
    if (iVar8 != 0) {
      piVar9 = (int *)(lVar1 + -0x40ffffffe4);
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar7 = *piVar9;
        if (*piVar9 != iVar8) goto LAB_ffffff800815536c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar8 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar8;
LAB_ffffff800815536c:
      if (iVar7 == iVar8) {
LAB_ffffff80081553b8:
        FUN_ffffff8008683fb8(param_3);
        if ((*(ulong *)(lVar1 + -0x40ffffffe0) & 1) == 0) {
          puVar6 = puVar11;
        }
        else {
          puVar6 = (ulong *)(*(ulong *)(lVar1 + -0x40ffffffe0) - 1);
        }
        if ((*puVar6 & 1) != 0) {
          puVar6 = puVar11;
          if ((*(ulong *)(lVar1 + -0x40ffffffe0) & 1) != 0) {
            puVar6 = (ulong *)(*(ulong *)(lVar1 + -0x40ffffffe0) - 1);
          }
          FUN_ffffff80080fe308(puVar6,0);
        }
        uVar5 = *(ulong *)(lVar1 + -0x40ffffffe0);
        if ((uVar5 & 1) != 0) {
          puVar11 = (ulong *)(uVar5 - 1);
          piVar9 = (int *)(uVar5 + 0x1b);
        }
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar8 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar8 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008110880(puVar11);
          return;
        }
        return;
      }
      while (iVar7 != 0) {
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar8 = *piVar9;
          if (*piVar9 != iVar7) goto LAB_ffffff80081553a4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar7;
LAB_ffffff80081553a4:
        if (iVar7 == iVar8) goto LAB_ffffff80081553b8;
        iVar7 = iVar8;
      }
    }
  }
  FUN_ffffff8008683fb8(param_3);
  return;
}

