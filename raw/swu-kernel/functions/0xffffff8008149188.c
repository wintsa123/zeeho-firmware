// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008149188
// address: 0xffffff8008149188
// body: available
// range: 0xffffff8008149188-0xffffff8008149223 inclusive
// range: 0xffffff8008149228-0xffffff80081492ef inclusive
// range: 0xffffff80081492f8-0xffffff8008149307 inclusive
// range: 0xffffff8008149310-0xffffff8008149363 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008149188(void)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  ulong uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  
  FUN_ffffff8008014090();
  if (0 < _DAT_ffffff8008ab2d88) {
    Hint_Prefetch(0xffffff8008ab2d88,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008ab2d88,0x10);
      if (bVar4) {
        cVar2 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008ab2d88 = _DAT_ffffff8008ab2d88 + -1;
      }
    } while (cVar2 != '\0');
    FUN_ffffff8008683b40(0xffffff8008ab2da0);
    while (ppuVar7 = *(undefined ***)PTR_DAT_ffffff80089e63c0,
          ppuVar6 = (undefined **)PTR_DAT_ffffff80089e63c0,
          (undefined **)PTR_DAT_ffffff80089e63c0 != &PTR_DAT_ffffff80089e63c0) {
      while( true ) {
        ppuVar8 = ppuVar6 + -10;
        lVar1 = (long)ppuVar6 + 0x94;
        FUN_ffffff80082759d0(ppuVar6 + -3,&PTR_DAT_ffffff80089e63c0);
        FUN_ffffff8008683fb8(0xffffff8008ab2da0);
        FUN_ffffff8008683b40(lVar1);
        if ((*(int *)((long)ppuVar6 + 0x34) == 0) || (((uint)*ppuVar8 >> 1 & 1) == 0)) {
          FUN_ffffff8008683b40(0xffffff8008ab2da0);
          if (ppuVar6 != (undefined **)*ppuVar6) {
            if (*(int *)((long)ppuVar6 + 0x34) == 0) {
              FUN_ffffff80080fcfec
                        (s_swap_info__d_in_list_but__highes_ffffff8008796670,
                         (long)*(char *)(ppuVar6 + 2));
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008149308);
              (*pcVar3)();
            }
            if (((uint)*ppuVar8 >> 1 & 1) == 0) {
              FUN_ffffff80080fcfec
                        (s_swap_info__d_in_list_but__SWP_WR_ffffff8008796698,
                         (long)*(char *)(ppuVar6 + 2));
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081492f0);
              (*pcVar3)();
            }
            FUN_ffffff8008275958(ppuVar6 + -3,&PTR_DAT_ffffff80089e63c0);
          }
          FUN_ffffff8008683fb8(lVar1);
        }
        else {
          uVar5 = FUN_ffffff8008148cd8(ppuVar8,0x40);
          FUN_ffffff8008683fb8(lVar1);
          if (uVar5 != 0) {
            return uVar5 & 0x1ffffffffffffff | (long)*(char *)(ppuVar6 + 2) << 0x39;
          }
          FUN_ffffff8008683b40(0xffffff8008ab2da0);
        }
        if (ppuVar7 == (undefined **)*ppuVar7) break;
        bVar4 = ppuVar7 == &PTR_DAT_ffffff80089e63c0;
        ppuVar6 = ppuVar7;
        ppuVar7 = (undefined **)*ppuVar7;
        if (bVar4) goto LAB_ffffff8008149310;
      }
    }
LAB_ffffff8008149310:
    FUN_ffffff8008683fb8(0xffffff8008ab2da0);
    Hint_Prefetch(0xffffff8008ab2d88,2,0,1);
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008ab2d88,0x10);
      if (bVar4) {
        cVar2 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008ab2d88 = _DAT_ffffff8008ab2d88 + 1;
      }
    } while (cVar2 != '\0');
  }
  return 0;
}

