// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008103878
// address: 0xffffff8008103878
// body: available
// range: 0xffffff8008103878-0xffffff800810395b inclusive
// range: 0xffffff8008103960-0xffffff80081039eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008103878(void)

{
  int *piVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  uVar3 = sp_el0;
joined_r0xffffff80081038b4:
  do {
    if (_DAT_ffffff8008ab1008 == 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      do {
        lVar5 = FUN_ffffff800806df28(&DAT_ffffff80089dd0d8,auStack_28,1);
        while( true ) {
          if (_DAT_ffffff8008ab1008 != 0) {
            FUN_ffffff800806dd70(&DAT_ffffff80089dd0d8,auStack_28);
            goto LAB_ffffff80081038b8;
          }
          if (lVar5 != 0) goto LAB_ffffff80081038b8;
          FUN_ffffff800867fc20();
          if ((_DAT_ffffff8008aaaf38 == 0) || (cVar4 = FUN_ffffff800808dca0(uVar3), cVar4 == '\0'))
          break;
          FUN_ffffff800808dd00(0);
          lVar5 = FUN_ffffff800806df28(&DAT_ffffff80089dd0d8,auStack_28,1);
        }
      } while( true );
    }
LAB_ffffff80081038b8:
    FUN_ffffff8008683b40(0xffffff8008ab1010);
    lVar5 = _DAT_ffffff8008ab1008;
    if (_DAT_ffffff8008ab1008 == 0) {
      FUN_ffffff8008683fb8(0xffffff8008ab1010);
      goto joined_r0xffffff80081038b4;
    }
    _DAT_ffffff8008ab1008 = *(long *)(_DAT_ffffff8008ab1008 + 0x7f0);
    iVar7 = 1;
    FUN_ffffff8008683fb8(0xffffff8008ab1010);
    lVar6 = *(long *)(*(long *)(lVar5 + 0x610) + 0x398);
    do {
      iVar7 = iVar7 + 1;
      cVar4 = FUN_ffffff80081036a8(lVar5,lVar6);
      if (cVar4 != '\0') goto LAB_ffffff8008103920;
      FUN_ffffff8008683078(0x19);
    } while (iVar7 != 0xb);
    FUN_ffffff80080fcfec(&DAT_ffffff8008792588,*(undefined4 *)(lVar5 + 0x408),lVar5 + 0x5c8);
LAB_ffffff8008103920:
    *(undefined8 *)(lVar5 + 0x7f0) = 0;
    FUN_ffffff800826f480(0x15,lVar6 + 0x2e0);
    piVar1 = (int *)(lVar5 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar2) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff800801d080(lVar5);
    }
  } while( true );
}

