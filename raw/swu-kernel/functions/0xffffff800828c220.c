// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800828c220
// address: 0xffffff800828c220
// body: available
// range: 0xffffff800828c220-0xffffff800828c27b inclusive
// range: 0xffffff800828c280-0xffffff800828c317 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800828c220(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  long extraout_x11;
  ulong uVar8;
  ulong uVar9;
  
  lVar4 = sp_el0;
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar9 = (ulong)uVar1;
  if ((*(uint *)(lVar4 + 0x10) >> 0x14 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c308);
    (*pcVar5)();
  }
  uVar8 = (ulong)((1L << (uVar9 & 0x3f)) + -1 + param_3) >> (uVar9 & 0x3f);
  FUN_ffffff8008086b80();
  plVar7 = *(long **)(param_1 + 8);
  while( true ) {
    if ((long *)(param_1 + 8) == plVar7) {
      FUN_ffffff8008086d88();
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c318);
      (*pcVar5)();
    }
    if (((ulong)plVar7[4] <= param_2) && (param_2 <= (ulong)plVar7[5])) break;
    plVar7 = (long *)*plVar7;
  }
  if ((ulong)plVar7[5] < (param_2 - 1) + param_3) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c30c);
    (*pcVar5)();
  }
  iVar6 = FUN_ffffff800828bab8(plVar7 + 6,param_2 - plVar7[4] >> (uVar9 & 0x3f),uVar8 & 0xffffffff);
  if (iVar6 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c310);
    (*pcVar5)();
  }
  plVar7 = (long *)(extraout_x11 + 0x10);
  Hint_Prefetch(plVar7,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar3) {
      *plVar7 = *plVar7 + (long)((int)uVar8 << (ulong)(uVar1 & 0x1f));
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  FUN_ffffff8008086d88();
  return;
}

