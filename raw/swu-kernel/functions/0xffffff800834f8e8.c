// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800834f8e8
// address: 0xffffff800834f8e8
// body: available
// range: 0xffffff800834f8e8-0xffffff800834fa63 inclusive
// range: 0xffffff800834fa68-0xffffff800834fa93 inclusive
// range: 0xffffff800834fa98-0xffffff800834faa3 inclusive
// range: 0xffffff800834faa8-0xffffff800834faab inclusive
// range: 0xffffff800834fab0-0xffffff800834fabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834f8e8(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar1 = sp_el0;
  lVar7 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_2 + 0x114) * 0x1a8;
  if ((*(uint *)(lVar1 + 0x10) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800834faa4);
    (*pcVar6)();
  }
  lVar1 = lVar7 + 0x100;
  FUN_ffffff8008681820(&DAT_ffffff8008a45b38);
  FUN_ffffff8008681820(lVar1);
  lVar9 = *(long *)(lVar7 + 0x1a0);
  if (param_2 != lVar9) {
    FUN_ffffff8008371548
              (*(undefined8 *)(param_2 + 0x130),s_Removing_wrong_port___p_____p_ffffff80087b4590,
               lVar9,param_2);
  }
  if (lVar9 == 0) {
    uVar8 = 0xffffffea;
    FUN_ffffff8008681908(lVar1);
  }
  else {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) | 0x40000000;
    FUN_ffffff8008681908(lVar1);
    FUN_ffffff8008331480(*(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_2 + 0x114));
    lVar9 = FUN_ffffff800833b3a0(lVar7);
    if (lVar9 != 0) {
      FUN_ffffff8008330760(*(undefined8 *)(lVar7 + 0x90));
      FUN_ffffff800832f940(lVar9);
    }
    if (*(long *)(param_2 + 0xe0) != 0) {
      if ((int)*(short *)(*(long *)(param_2 + 0xe0) + 0x42) == *(int *)(param_2 + 0x114)) {
        FUN_ffffff800807af10();
      }
    }
    if ((*(int *)(param_2 + 0x104) != 0) &&
       (pcVar6 = *(code **)(*(long *)(param_2 + 0x108) + 0x98), pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_2);
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0x148));
    *(undefined4 *)(param_2 + 0x104) = 0;
    FUN_ffffff8008681820(lVar1);
    piVar2 = (int *)(lVar7 + 0x180);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800834faac);
      (*pcVar6)();
    }
    if (*(int *)(lVar7 + 0x180) != 0) {
      FUN_ffffff800806dd28(auStack_28,0);
      while( true ) {
        FUN_ffffff800806df28(lVar7 + 0x188,auStack_28,2);
        if (*(int *)(lVar7 + 0x180) == 0) break;
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(lVar7 + 0x188,auStack_28);
    }
    *(undefined8 *)(lVar7 + 0x1a0) = 0;
    uVar8 = 0;
    FUN_ffffff8008681908(lVar1);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a45b38);
  return uVar8;
}

