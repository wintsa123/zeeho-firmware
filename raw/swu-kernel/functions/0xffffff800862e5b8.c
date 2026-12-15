// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800862e5b8
// address: 0xffffff800862e5b8
// body: available
// range: 0xffffff800862e5b8-0xffffff800862e75b inclusive
// range: 0xffffff800862e8a0-0xffffff800862e8b3 inclusive
// range: 0xffffff800862e8b8-0xffffff800862e8eb inclusive
// range: 0xffffff800862e900-0xffffff800862e903 inclusive
// range: 0xffffff800862e908-0xffffff800862e90b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800862e5b8(long param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800862e904);
    (*pcVar2)();
  }
  plVar6 = (long *)(param_1 + -0x2a0);
  FUN_ffffff80084f33e8();
  iVar5 = *(int *)(param_1 + -0x228);
  FUN_ffffff80084f3410();
  if (iVar5 != 0) {
    FUN_ffffff800806dd28(auStack_28,0);
    while( true ) {
      FUN_ffffff800806df28(param_1 + -0x220,auStack_28,2);
      FUN_ffffff80084f33e8();
      iVar5 = *(int *)(param_1 + -0x228);
      FUN_ffffff80084f3410();
      if (iVar5 == 0) break;
      FUN_ffffff800867fc20();
    }
    FUN_ffffff800806dd70(param_1 + -0x220,auStack_28);
  }
  FUN_ffffff80084f33e8();
  FUN_ffffff80086575f0(plVar6,4);
  *(undefined1 *)(param_1 + 0x3d0) = 0;
  if (param_1 + 0x3f0 != *(long *)(param_1 + 0x3f0)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800862e90c);
    (*pcVar2)();
  }
  FUN_ffffff8008224840(*(undefined8 *)(param_1 + 0x3d8));
  lVar3 = *(long *)(param_1 + -0x298);
  plVar4 = *(long **)(param_1 + -0x290);
  *(long **)(lVar3 + 8) = plVar4;
  *plVar4 = lVar3;
  *(undefined1 **)(param_1 + -0x290) = &DAT_dead000000000200;
  FUN_ffffff800808a600();
  FUN_ffffff8008638648(param_1);
  _DAT_ffffff8008adcca0 = _DAT_ffffff8008adcca0 + 1;
  FUN_ffffff8008370b40(param_1 + 0x120);
  FUN_ffffff80084f3410();
  FUN_ffffff800803b7a0(param_1 + -0x168);
  FUN_ffffff800803d740(param_1 + -0x120);
  FUN_ffffff800803b7a0(param_1 + -0x100);
  FUN_ffffff800803d770(param_1 + -0xe0);
  FUN_ffffff800803b7a0(param_1 + -0x58);
  FUN_ffffff800803b7a0(param_1 + -0x38);
  FUN_ffffff800803b7a0(param_1 + -0x1d8);
  lVar3 = *(long *)(param_1 + 0xb0);
  if (lVar3 != 0) {
    if (*(code **)(*plVar6 + 0x10) != (code *)0x0) {
      (**(code **)(*plVar6 + 0x10))(param_1,0);
      lVar3 = *(long *)(param_1 + 0xb0);
      if (lVar3 == 0) goto LAB_ffffff800862e744;
    }
    if (0 < *(int *)(lVar3 + 0x18)) {
      iVar5 = 0;
      do {
        lVar1 = (long)iVar5;
        iVar5 = iVar5 + 1;
        FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(lVar3 + 8) + lVar1 * 0x18));
        lVar3 = *(long *)(param_1 + 0xb0);
      } while (iVar5 < *(int *)(lVar3 + 0x18));
    }
    FUN_ffffff8008151e68(*(undefined8 *)(lVar3 + 8));
    plVar4 = *(long **)(*(long *)(param_1 + 0xb0) + 0x10);
    if ((plVar4 != (long *)0x0) && (*plVar4 != 0)) {
      FUN_ffffff80084be258(*plVar4);
      plVar4 = *(long **)(*(long *)(param_1 + 0xb0) + 0x10);
    }
    FUN_ffffff8008151e68(plVar4);
    FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x20));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xb0));
  }
LAB_ffffff800862e744:
  FUN_ffffff8008656d38(plVar6);
  return;
}

