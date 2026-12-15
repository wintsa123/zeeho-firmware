// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80083a72e8
// address: 0xffffff80083a72e8
// body: available
// range: 0xffffff80083a72e8-0xffffff80083a73b3 inclusive
// range: 0xffffff80083a73b8-0xffffff80083a73cb inclusive
// range: 0xffffff80083a73d0-0xffffff80083a73d3 inclusive
// range: 0xffffff80083a73d8-0xffffff80083a745b inclusive
// range: 0xffffff80083a7460-0xffffff80083a746b inclusive
// range: 0xffffff80083a7470-0xffffff80083a7477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083a72e8(undefined8 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (*(undefined **)(param_2 + 0x28) != &DAT_ffffff80086f0580) {
    return 0xffffffea;
  }
  lVar8 = *(long *)(param_2 + 200);
  if (*(int *)(lVar8 + 0x50) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a746c);
    (*pcVar5)();
  }
  if ((*(long *)(lVar8 + 0xf8) != 0) || (*(long *)(lVar8 + 0xd0) != 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083a73d4);
    (*pcVar5)();
  }
  (**(code **)(*(long *)(lVar8 + 0x20) + 0x20))(lVar8);
  FUN_ffffff8008681820(0xffffff8008ad0dc0);
  lVar11 = *(long *)(lVar8 + 0x78);
  plVar1 = *(long **)(lVar8 + 0x80);
  *(long **)(lVar11 + 8) = plVar1;
  *plVar1 = lVar11;
  *(undefined1 **)(lVar8 + 0x78) = &DAT_dead000000000100;
  *(undefined1 **)(lVar8 + 0x80) = &DAT_dead000000000200;
  FUN_ffffff8008681908(0xffffff8008ad0dc0);
  lVar11 = *(long *)(lVar8 + 0x90);
  if (lVar11 == lVar8 + 0x100) {
    piVar6 = *(int **)(lVar11 + 0x38);
    if (piVar6 != (int *)0x0) {
      Hint_Prefetch(piVar6,2,0,1);
      do {
        iVar2 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar2 + -1 == 0) {
        FUN_ffffff80083a95d0();
      }
    }
    lVar10 = *(long *)(lVar11 + 0x40);
    if (lVar10 != 0) {
      uVar7 = *(uint *)(lVar10 + 0x10);
      uVar9 = 0;
      if (uVar7 != 0) {
        do {
          piVar6 = *(int **)(lVar10 + (long)(int)uVar9 * 8 + 0x18);
          if (piVar6 != (int *)0x0) {
            Hint_Prefetch(piVar6,2,0,1);
            do {
              iVar2 = *piVar6;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar4) {
                *piVar6 = iVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar2 + -1 == 0) {
              FUN_ffffff80083a95d0();
            }
            uVar7 = *(uint *)(lVar10 + 0x10);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar7);
      }
      FUN_ffffff8008151e68(lVar10);
    }
    FUN_ffffff8008151e68(*(undefined8 *)(lVar11 + 0x48));
  }
  FUN_ffffff80080ac0f8(*(undefined8 *)(lVar8 + 0x70));
  FUN_ffffff8008151e68(lVar8);
  return 0;
}

