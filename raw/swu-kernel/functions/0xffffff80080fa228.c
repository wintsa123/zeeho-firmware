// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080fa228
// address: 0xffffff80080fa228
// body: available
// range: 0xffffff80080fa228-0xffffff80080fa30b inclusive
// range: 0xffffff80080fa310-0xffffff80080fa33f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080fa228(long *param_1,long param_2,byte param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = param_1[1];
  if (*(int *)(lVar6 + 0xb4) == 0) {
    plVar1 = (long *)(lVar6 + 0x90);
    lVar4 = *(long *)(lVar6 + 0x90);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + param_2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    bVar5 = param_3;
    if (param_3 != 0 || param_2 != 0) goto LAB_ffffff80080fa268;
  }
  else {
    lVar4 = param_1[4];
    *(long *)(lVar6 + 0x90) = lVar4;
    bVar5 = param_3 | 2;
LAB_ffffff80080fa268:
    FUN_ffffff80080f7230(*param_1,lVar4,param_2,bVar5);
  }
  lVar4 = *(long *)(lVar6 + 0x90);
  *(long *)(*(long *)(lVar6 + 0xe8) + 0x420) = lVar4;
  if ((ulong)(lVar4 - *(long *)(lVar6 + 0xa0)) < *(ulong *)(lVar6 + 0x58)) {
    if (param_3 == 0) goto LAB_ffffff80080fa2d0;
LAB_ffffff80080fa2fc:
    *(undefined4 *)(*param_1 + 0x308) = 1;
  }
  else {
    plVar1 = (long *)(lVar6 + 0xa0);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + *(ulong *)(lVar6 + 0x58);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (param_3 != 0) goto LAB_ffffff80080fa2fc;
  }
  *(undefined4 *)(param_1[1] + 0x24) = 1;
  *(undefined4 *)(*param_1 + 0x300) = 1;
  FUN_ffffff80080e9428(*param_1 + 0x310);
LAB_ffffff80080fa2d0:
  *param_1 = 0;
  *(undefined8 *)(lVar6 + 0x98) = 0;
  FUN_ffffff80080fa000(lVar6);
  FUN_ffffff80080f4010(lVar6);
  return;
}

