// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008101374
// address: 0xffffff8008101374
// body: available
// range: 0xffffff8008101374-0xffffff80081014e3 inclusive
// range: 0xffffff80081014e8-0xffffff800810151b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008101374(long param_1,undefined8 *param_2,uint param_3)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  code *pcVar10;
  
  FUN_ffffff8008014090();
  iVar8 = FUN_ffffff8008275db8(param_3 & 0x2493ee0);
  if (iVar8 == 0) {
    lVar3 = *(long *)(param_1 + 8);
    uVar9 = *(undefined8 *)(param_1 + 0x10);
    puVar7 = param_2;
    if ((param_2[4] & 1) != 0) {
      puVar7 = (undefined8 *)(param_2[4] - 1);
    }
    piVar1 = (int *)((long)puVar7 + 0x1c);
    pcVar10 = *(code **)(*(long *)(lVar3 + 0x68) + 0x50);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    lVar2 = lVar3 + 0x18;
    param_2[1] = lVar3;
    param_2[2] = uVar9;
    uVar9 = FUN_ffffff8008683c10(lVar2);
    FUN_ffffff8008100f10(param_1,0);
    iVar8 = FUN_ffffff80080fdfd0(lVar3,param_2,0);
    if (iVar8 != 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff800810151c);
      (*pcVar10)();
    }
    FUN_ffffff8008121f68(param_2,0xe);
    puVar7 = param_2;
    if ((param_2[4] & 1) != 0) {
      puVar7 = (undefined8 *)(param_2[4] - 1);
    }
    if (((uint)*puVar7 >> 0x14 & 1) == 0) {
      FUN_ffffff8008684008(lVar2,uVar9);
      puVar7 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar7 + 2) + -1;
      *(int *)(puVar7 + 2) = iVar8;
    }
    else {
      FUN_ffffff8008121f68(param_2,0x12);
      FUN_ffffff8008684008(lVar2,uVar9);
      puVar7 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar7 + 2) + -1;
      *(int *)(puVar7 + 2) = iVar8;
    }
    if ((iVar8 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(param_1);
    }
    if ((*(ulong *)(param_1 + 0x20) & 1) != 0) {
      param_1 = *(ulong *)(param_1 + 0x20) - 1;
    }
    piVar1 = (int *)(param_1 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = 0;
    if (iVar4 + -1 == 0) {
      FUN_ffffff8008110880();
      return 0;
    }
  }
  return iVar8;
}

