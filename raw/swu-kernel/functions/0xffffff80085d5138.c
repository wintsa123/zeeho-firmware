// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d5138
// address: 0xffffff80085d5138
// body: available
// range: 0xffffff80085d5138-0xffffff80085d5183 inclusive
// range: 0xffffff80085d5188-0xffffff80085d524f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085d5138(long param_1,ulong param_2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  for (plVar7 = *(long **)(&DAT_ffffff8008adc278 + (param_2 >> 0x18 & 0xff) * 8);
      plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    if (((int)param_2 == *(int *)(plVar7 + 1)) && (param_1 == plVar7[0xc])) {
      iVar6 = *(int *)((long)plVar7 + 0xc);
      if (iVar6 != 0) {
        piVar1 = (int *)((long)plVar7 + 0xc);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff80085d51c4;
      }
      break;
    }
  }
LAB_ffffff80085d5228:
  plVar7 = (long *)0x0;
  goto LAB_ffffff80085d522c;
  while( true ) {
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar6 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_ffffff80085d51c4:
    iVar5 = *piVar1;
    if (*piVar1 != iVar6) goto LAB_ffffff80085d51e0;
  }
  DataMemoryBarrier(2,3);
  iVar5 = iVar6;
LAB_ffffff80085d51e0:
  if (iVar5 != iVar6) {
    do {
      if (iVar5 == 0) goto LAB_ffffff80085d5228;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1;
        if (*piVar1 != iVar5) goto LAB_ffffff80085d5218;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar6 = iVar5;
LAB_ffffff80085d5218:
      bVar4 = iVar5 != iVar6;
      iVar5 = iVar6;
    } while (bVar4);
  }
LAB_ffffff80085d522c:
  FUN_ffffff8008026538(0xffffff80085d522c,0x200);
  return (long)plVar7;
}

