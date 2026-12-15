// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800806fcd0
// address: 0xffffff800806fcd0
// body: available
// range: 0xffffff800806fcd0-0xffffff800806fdd3 inclusive
// range: 0xffffff800806fdd8-0xffffff800806fe27 inclusive
// range: 0xffffff800806fe30-0xffffff800806fe67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800806fcd0(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  char *pcVar7;
  
  FUN_ffffff8008014090();
  piVar5 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
  if (piVar5 == (int *)0x0) {
    iVar4 = FUN_ffffff8008077c60(s_autogroup_create_ffffff8008699898);
    if (iVar4 != 0) {
      pcVar7 = s_kmalloc___ffffff8008789d18;
LAB_ffffff800806fe4c:
      FUN_ffffff80080fcfec(&DAT_ffffff8008789d38,pcVar7);
    }
  }
  else {
    uVar6 = FUN_ffffff8008054e20(0xffffff8008aa3100);
    if (uVar6 < 0xfffffffffffff001) {
      *piVar5 = 1;
      FUN_ffffff8008073440(piVar5 + 4,s__ag_>lock_ffffff8008789d28,&DAT_ffffff8008aa35c8);
      Hint_Prefetch(0xffffff8008aa35c8,2,0,1);
      do {
        iVar4 = _DAT_ffffff8008aa35c8 + 1;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008aa35c8,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008aa35c8 = iVar4;
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      *(ulong *)(piVar5 + 2) = uVar6;
      *(long *)(piVar5 + 0xe) = (long)iVar4;
      *(int **)(uVar6 + 0x150) = piVar5;
      FUN_ffffff8008054f00(uVar6,0xffffff8008aa3100);
      goto LAB_ffffff800806fd88;
    }
    FUN_ffffff8008151e68();
    iVar4 = FUN_ffffff8008077c60(s_autogroup_create_ffffff8008699898);
    pcVar7 = s_sched_create_group___ffffff8008789d00;
    if (iVar4 != 0) goto LAB_ffffff800806fe4c;
  }
  piVar5 = (int *)&DAT_ffffff8008aa3580;
  Hint_Prefetch(0xffffff8008aa3580,2,0,1);
  do {
    iVar4 = _DAT_ffffff8008aa3580 + 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008aa3580,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008aa3580 = iVar4;
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar4 < 2) && (DAT_ffffff8008a8b51c == '\0')) {
    DAT_ffffff8008a8b51c = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806fe28);
    (*pcVar3)();
  }
LAB_ffffff800806fd88:
  FUN_ffffff800806fb68(param_1,piVar5);
  Hint_Prefetch(piVar5,2,0,1);
  do {
    iVar4 = *piVar5;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
    if (bVar2) {
      *piVar5 = iVar4 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + -1 == 0) {
    FUN_ffffff8008055028(*(undefined8 *)(piVar5 + 2));
    FUN_ffffff8008054ff0(*(undefined8 *)(piVar5 + 2));
  }
  return;
}

