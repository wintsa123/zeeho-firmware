// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d5330
// address: 0xffffff80081d5330
// body: available
// range: 0xffffff80081d5330-0xffffff80081d53bb inclusive
// range: 0xffffff80081d53c0-0xffffff80081d5463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081d5330(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
  plVar4 = (long *)(param_1 + 0x48);
  plVar6 = (long *)*plVar4;
  if (plVar4 == plVar6) {
LAB_ffffff80081d539c:
    lVar7 = 0;
  }
  else {
    lVar7 = plVar6[-1];
    while (param_2 != lVar7) {
      plVar6 = (long *)(plVar6 + -3)[3];
      if (plVar4 == plVar6) goto LAB_ffffff80081d539c;
      lVar7 = plVar6[-1];
    }
    lVar7 = plVar6[-3];
    iVar8 = *(int *)(lVar7 + 0x9c);
    if (iVar8 == 0) {
LAB_ffffff80081d5444:
      FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
      return -0x16;
    }
    piVar1 = (int *)(lVar7 + 0x9c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      if (*piVar1 != iVar8) goto LAB_ffffff80081d53fc;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = iVar8;
LAB_ffffff80081d53fc:
    if (iVar8 != iVar5) {
      do {
        if (iVar5 == 0) goto LAB_ffffff80081d5444;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          if (*piVar1 != iVar5) goto LAB_ffffff80081d542c;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar5;
LAB_ffffff80081d542c:
        bVar3 = iVar8 != iVar5;
        iVar5 = iVar8;
      } while (bVar3);
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
  return lVar7;
}

