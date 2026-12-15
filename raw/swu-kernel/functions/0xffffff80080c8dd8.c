// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080c8dd8
// address: 0xffffff80080c8dd8
// body: available
// range: 0xffffff80080c8dd8-0xffffff80080c8e9b inclusive
// range: 0xffffff80080c8ea0-0xffffff80080c8f0b inclusive
// range: 0xffffff80080c8f10-0xffffff80080c8f2f inclusive
// range: 0xffffff80080c8f38-0xffffff80080c8f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080c8dd8(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_1 + 0x40);
  do {
    if (lVar5 == *(long *)(param_1 + 0x38)) {
      lVar8 = lVar5;
    }
    else {
      lVar7 = *(long *)(param_1 + 0x18) * 100 + -1;
      if (*(ulong *)(param_1 + 0x38) !=
          (**(ulong **)(*(ulong *)(param_1 + 0x38) + 8) & 0xfffffffffffffffc)) {
LAB_ffffff80080c8e7c:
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
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c8e9c);
        (*pcVar4)();
      }
      while( true ) {
        *(ulong *)(*(long *)(lVar5 + 0x30) + 8) = *(ulong *)(lVar5 + 0x10) & 0xfffff;
        uVar6 = **(ulong **)(param_1 + 0x40) & 0xfffffffffffffffc;
        *(ulong *)(param_1 + 0x40) = uVar6;
        if ((*(ulong *)(uVar6 + 0x10) & 0xfffff) != 0) {
          *(undefined8 *)(param_1 + 0xa8) = **(undefined8 **)(uVar6 + 0x30);
        }
        lVar5 = *(long *)(param_1 + 0x40);
        lVar8 = *(long *)(param_1 + 0x38);
        if (lVar5 == *(long *)(param_1 + 0x38)) break;
        lVar7 = lVar7 + -1;
        if (lVar7 == 0) {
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
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c8f30);
          (*pcVar4)();
        }
        if (*(ulong *)(param_1 + 0x38) !=
            (**(ulong **)(*(ulong *)(param_1 + 0x38) + 8) & 0xfffffffffffffffc))
        goto LAB_ffffff80080c8e7c;
      }
    }
    lVar5 = *(long *)(lVar8 + 0x30);
    if ((*(ulong *)(lVar8 + 0x10) & 0xfffff) != (*(ulong *)(lVar5 + 8) & 0xffffffff)) {
      do {
        *(ulong *)(lVar5 + 8) = *(ulong *)(lVar8 + 0x10) & 0xfffff;
        if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x40) + 0x30) + 8) & 0xfffffffffff00000) != 0)
        {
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
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c8f58);
          (*pcVar4)();
        }
        lVar8 = *(long *)(param_1 + 0x40);
        lVar5 = *(long *)(lVar8 + 0x30);
      } while ((*(ulong *)(lVar8 + 0x10) & 0xfffff) != (*(ulong *)(lVar5 + 8) & 0xffffffff));
    }
    lVar5 = *(long *)(param_1 + 0x40);
    if (lVar5 == *(long *)(param_1 + 0x38)) {
      return;
    }
  } while( true );
}

