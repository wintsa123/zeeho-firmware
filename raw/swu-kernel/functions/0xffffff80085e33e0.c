// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085e33e0
// address: 0xffffff80085e33e0
// body: available
// range: 0xffffff80085e33e0-0xffffff80085e34cb inclusive
// range: 0xffffff80085e34d0-0xffffff80085e34db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085e33e0(long param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x2a8);
  *(undefined4 *)(param_1 + 0x480) = 0;
  if (lVar10 == 0) {
    FUN_ffffff80084d9948(param_1 + 0x500);
  }
  else {
    FUN_ffffff8008683b40(lVar10 + 0x828);
    iVar2 = *(int *)(lVar10 + 8);
    if (iVar2 == 0) {
LAB_ffffff80085e3450:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e3454);
      (*pcVar6)();
    }
    if (param_1 == *(long *)(lVar10 + 0x28)) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      plVar9 = (long *)(lVar10 + 0x30);
      do {
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar2) goto LAB_ffffff80085e3450;
        lVar7 = *plVar9;
        plVar9 = plVar9 + 1;
      } while (param_1 != lVar7);
    }
    uVar5 = iVar2 - 1;
    *(undefined8 *)(lVar10 + (long)iVar8 * 8 + 0x28) =
         *(undefined8 *)(lVar10 + (ulong)uVar5 * 8 + 0x28);
    *(uint *)(lVar10 + 8) = uVar5;
    if (uVar5 == 0) {
      FUN_ffffff80084d9948(lVar10 + 0x880);
    }
    FUN_ffffff8008683fb8(lVar10 + 0x828);
  }
  piVar1 = (int *)(param_1 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (param_2 != '\0') {
    FUN_ffffff8008683fb8(param_1 + 0x454);
    FUN_ffffff80084de1f0();
    FUN_ffffff8008683b40(param_1 + 0x454);
  }
  return;
}

