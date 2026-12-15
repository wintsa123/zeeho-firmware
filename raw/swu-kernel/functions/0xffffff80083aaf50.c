// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083aaf50
// address: 0xffffff80083aaf50
// body: available
// range: 0xffffff80083aaf50-0xffffff80083aafab inclusive
// range: 0xffffff80083aafb0-0xffffff80083ab07b inclusive
// range: 0xffffff80083ab080-0xffffff80083ab08b inclusive
// range: 0xffffff80083ab090-0xffffff80083ab0a3 inclusive
// range: 0xffffff80083ab0a8-0xffffff80083ab0bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083aaf50(int *param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  ulong uVar7;
  
  uVar7 = 0;
  FUN_ffffff8008014090();
  if (*(undefined **)(param_1 + 2) != &DAT_ffffff80086f0870) {
    param_1 = (int *)0x0;
  }
  if (param_1[0x19] != 0) {
    do {
      while( true ) {
        piVar2 = param_1 + uVar7 * 8 + 0x1e;
        *(int **)(piVar2 + 6) = param_1;
        if (param_1 == (int *)0x0) break;
        Hint_Prefetch(param_1,2,0,1);
        do {
          iVar6 = *param_1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar4) {
            *param_1 = iVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar6 + 1 < 2) && (DAT_ffffff8008a8b695 == '\0')) {
          DAT_ffffff8008a8b695 = 1;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083ab0a4);
          (*pcVar5)();
        }
        iVar6 = FUN_ffffff80083a93f8
                          (*(undefined8 *)(*(long *)(param_1 + 0x1c) + uVar7 * 8),piVar2,
                           FUN_ffffff80083ab0c0);
        if (iVar6 != 0) {
          Hint_Prefetch(param_1,2,0,1);
          do {
            iVar6 = *param_1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar4) {
              *param_1 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff80083a95d0(param_1);
          }
LAB_ffffff80083ab000:
          piVar2 = param_1 + 0x1a;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            return 0;
          }
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        if ((uint)param_1[0x19] <= uVar1) {
          return 1;
        }
      }
      iVar6 = FUN_ffffff80083a93f8
                        (*(undefined8 *)(lRam0000000000000070 + uVar7 * 8),piVar2,
                         FUN_ffffff80083ab0c0);
      if (iVar6 != 0) goto LAB_ffffff80083ab000;
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
    } while (uVar1 < uRam0000000000000064);
  }
  return 1;
}

