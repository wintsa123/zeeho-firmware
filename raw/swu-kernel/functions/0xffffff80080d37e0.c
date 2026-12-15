// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080d37e0
// address: 0xffffff80080d37e0
// body: available
// range: 0xffffff80080d37e0-0xffffff80080d392b inclusive
// range: 0xffffff80080d3930-0xffffff80080d3a0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80080d37e0(long param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long local_8;
  
  plVar6 = *(long **)(param_1 + 0x80);
  lVar7 = *plVar6;
  iVar1 = (int)plVar6[4];
  local_8 = 0;
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  plVar5 = *(long **)(lVar7 + 0x60);
  if ((plVar5 != (long *)0x0) && (*(long *)plVar6[1] != *plVar5)) {
    FUN_ffffff8008270300((long *)plVar6[1],plVar5,0xa0);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  if ((char)plVar6[0x212] == '\0') {
    Hint_Prefetch(0xffffff80089be1b8,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0xffffff80089be1b8,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_ffffff80089be1b8 = DAT_ffffff80089be1b8 + 1;
      }
    } while (cVar2 != '\0');
  }
  if (*param_2 == plVar6[0x41d]) {
    if ((int)plVar6[0x41a] == 0) {
      local_8 = *param_2 + -1;
      plVar6 = (long *)FUN_ffffff80080d3658(param_1,0);
    }
  }
  else {
    iVar4 = -1;
    plVar6[0x418] = 0;
    *(undefined4 *)(plVar6 + 0x41b) = 0;
    plVar6[0x41e] = -1;
    if (iVar1 == -1) {
      while( true ) {
        iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089be1b0,4,(long)(iVar4 + 1));
        if (DAT_ffffff80089bda00 <= iVar4) break;
        FUN_ffffff80080d3728(plVar6,iVar4);
      }
      *(undefined4 *)(plVar6 + 0x41a) = 0;
      if ((plVar6 == (long *)0x0) || (*param_2 <= local_8)) {
        FUN_ffffff80080d8e28();
        goto LAB_ffffff80080d3998;
      }
    }
    else {
      FUN_ffffff80080d3728(plVar6,iVar1);
      *(undefined4 *)(plVar6 + 0x41a) = 0;
      if ((plVar6 == (long *)0x0) || (*param_2 <= local_8)) {
        FUN_ffffff80080d8e28();
        goto LAB_ffffff80080d38e4;
      }
    }
    do {
      plVar6 = (long *)FUN_ffffff80080d3658(param_1,plVar6,&local_8);
      if (plVar6 == (long *)0x0) break;
    } while (local_8 < *param_2);
  }
  FUN_ffffff80080d8e28();
  if (iVar1 == -1) {
LAB_ffffff80080d3998:
    FUN_ffffff8008681dc8(&DAT_ffffff80089d8d18);
    return plVar6;
  }
LAB_ffffff80080d38e4:
  FUN_ffffff8008681d60(&DAT_ffffff80089d8d18);
  FUN_ffffff8008681820(&DAT_ffffff800897f6e8 + (&DAT_ffffff80089be8c8)[iVar1]);
  return plVar6;
}

