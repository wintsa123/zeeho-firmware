// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cb180
// address: 0xffffff80080cb180
// body: available
// range: 0xffffff80080cb180-0xffffff80080cb293 inclusive
// range: 0xffffff80080cb298-0xffffff80080cb2a3 inclusive
// range: 0xffffff80080cb2a8-0xffffff80080cb2c7 inclusive
// range: 0xffffff80080cb2d8-0xffffff80080cb2ff inclusive
// range: 0xffffff80080cb310-0xffffff80080cb337 inclusive
// range: 0xffffff80080cb340-0xffffff80080cb35f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080cb180(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  
  puVar8 = *(ulong **)(param_1 + 0x28);
  puVar12 = puVar8;
  if (*(long *)(param_1 + 0x30) != 0) {
    FUN_ffffff80080c8c98();
    puVar8 = *(ulong **)(param_1 + 0x28);
  }
  *puVar8 = *puVar8 & 0xfffffffffffffffc;
  puVar8 = (ulong *)**(ulong **)(param_1 + 0x28);
  if (*(ulong **)(param_1 + 0x28) != puVar8) {
    do {
      puVar6 = (ulong *)(*puVar8 & 0xfffffffffffffffc);
      *puVar8 = (ulong)puVar6;
      puVar8 = puVar6;
    } while (puVar6 != *(ulong **)(param_1 + 0x28));
  }
  if (puVar12 != *(ulong **)(*puVar12 + 8)) {
    piVar1 = (int *)(*(long *)(param_1 + 8) + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb300);
    (*pcVar4)();
  }
  if (puVar12 != *(ulong **)puVar12[1]) {
    piVar1 = (int *)(*(long *)(param_1 + 8) + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb338);
    (*pcVar4)();
  }
  lVar10 = param_1 + 8;
  uVar7 = FUN_ffffff80080cb110(lVar10,puVar12);
  uVar11 = uVar7 & 0xffffffff;
  if ((int)uVar7 == 0) {
    puVar6 = (ulong *)*puVar12;
    puVar8 = (ulong *)*puVar6;
    if (puVar12 != puVar6) {
      puVar9 = (ulong *)puVar8[1];
      if (puVar9 != puVar6) {
LAB_ffffff80080cb2a8:
        piVar1 = (int *)(*(long *)(param_1 + 8) + 8);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb2c8);
        (*pcVar4)();
      }
      puVar6 = *(ulong **)puVar9[1];
      if (puVar9 == puVar6) {
        do {
          iVar5 = FUN_ffffff80080cb110(lVar10,puVar6);
          puVar6 = puVar8;
          if (iVar5 != 0) goto LAB_ffffff80080cb310;
          puVar8 = (ulong *)*puVar6;
          if (puVar12 == puVar6) goto LAB_ffffff80080cb340;
          if (puVar6 != (ulong *)puVar8[1]) goto LAB_ffffff80080cb2a8;
        } while (puVar6 == *(ulong **)puVar6[1]);
      }
      piVar1 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb294);
      (*pcVar4)();
    }
LAB_ffffff80080cb340:
    if (*(long *)(param_1 + 0x30) != 0) {
      puVar8 = *(ulong **)(*(long *)(param_1 + 0x30) + 8);
      *puVar8 = *puVar8 & 0xfffffffffffffffd | 1;
    }
  }
  else {
LAB_ffffff80080cb310:
    uVar11 = 0xffffffff;
  }
  return uVar11 & 0xffffffff;
}

