// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080b2758
// address: 0xffffff80080b2758
// body: available
// range: 0xffffff80080b2758-0xffffff80080b2783 inclusive
// range: 0xffffff80080b2788-0xffffff80080b27e3 inclusive
// range: 0xffffff80080b27e8-0xffffff80080b289f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b2758(void)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  uVar3 = sp_el0;
  lVar5 = FUN_ffffff800803fea0(uVar3);
  while( true ) {
    if (lVar5 == 0) {
      return;
    }
    if (*(long *)(lVar5 + 0x858) != 0) break;
    lVar5 = *(long *)(lVar5 + 0x838);
  }
LAB_ffffff80080b2798:
  do {
    DataMemoryBarrier(2,1);
    FUN_ffffff8008086b80();
    lVar8 = *(long *)(lVar5 + 0x858);
    while (lVar8 != 0) {
      lVar7 = *(long *)(lVar8 + 0x48);
      if (lVar7 != 0) {
        plVar1 = (long *)(lVar8 + 0x48);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          lVar6 = *plVar1;
          if (*plVar1 != lVar7) goto LAB_ffffff80080b27d8;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        lVar6 = lVar7;
LAB_ffffff80080b27d8:
        if (lVar7 == lVar6) {
LAB_ffffff80080b2850:
          FUN_ffffff8008086d88();
          lVar7 = lVar8 + 0x60;
          FUN_ffffff8008681820(lVar7);
          if (lVar8 != *(long *)(lVar5 + 0x858) || *(long *)(lVar5 + 0x858) == 0) {
            FUN_ffffff8008681908(lVar7);
            FUN_ffffff80080b1d30(lVar8);
            goto LAB_ffffff80080b2798;
          }
          FUN_ffffff80080b1d80(lVar8);
          FUN_ffffff8008681908(lVar7);
          FUN_ffffff80080b1d30(lVar8);
          goto LAB_ffffff80080b2838;
        }
        while (lVar6 != 0) {
          Hint_Prefetch(plVar1,2,0,1);
          do {
            lVar7 = *plVar1;
            if (*plVar1 != lVar6) goto LAB_ffffff80080b2808;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = lVar6 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          lVar7 = lVar6;
LAB_ffffff80080b2808:
          bVar4 = lVar7 == lVar6;
          lVar6 = lVar7;
          if (bVar4) goto LAB_ffffff80080b2850;
        }
      }
      FUN_ffffff8008086d88();
      Yield();
      DataMemoryBarrier(2,1);
      FUN_ffffff8008086b80();
      lVar8 = *(long *)(lVar5 + 0x858);
    }
    FUN_ffffff8008086d88();
LAB_ffffff80080b2838:
    lVar5 = *(long *)(lVar5 + 0x838);
    if (lVar5 == 0) {
      return;
    }
  } while( true );
}

