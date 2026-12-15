// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e0418
// address: 0xffffff80085e0418
// body: available
// range: 0xffffff80085e0418-0xffffff80085e05ab inclusive
// range: 0xffffff80085e05b0-0xffffff80085e0633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085e0418
               (long param_1,long *param_2,long *param_3,undefined2 param_4,long *param_5,
               undefined2 param_6,int param_7)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff80085e0228(param_1,param_5,param_6,param_3,param_4);
  uVar2 = *(uint *)(param_2 + 2);
  lVar9 = *param_2;
LAB_ffffff80085e0484:
  do {
    for (puVar6 = *(ulong **)(lVar9 + (ulong)(uVar5 & uVar2) * 8); ((ulong)puVar6 & 1) == 0;
        puVar6 = (ulong *)*puVar6) {
      if ((((uVar5 == *(uint *)(puVar6 + -0xc)) &&
           (CONCAT22(param_6,param_4) == *(int *)((long)puVar6 - 0x5c))) &&
          (*(short *)(puVar6 + -0xb) == 10)) &&
         (((param_3[1] == puVar6[-5] && puVar6[-6] == *param_3 &&
           (puVar6[-4] == *param_5 && puVar6[-3] == param_5[1])) &&
          ((*(int *)((long)puVar6 - 0x54) == 0 || *(int *)((long)puVar6 - 0x54) == param_7 &&
           (param_1 == puVar6[-7])))))) {
        iVar8 = *(int *)(puVar6 + 3);
        if (iVar8 == 0) {
          return 0;
        }
        piVar1 = (int *)(puVar6 + 3);
        Hint_Prefetch(piVar1,2,0,1);
        goto LAB_ffffff80085e0528;
      }
    }
    if ((ulong)(uVar5 & uVar2) == (ulong)puVar6 >> 1) {
      return 0;
    }
  } while( true );
LAB_ffffff80085e0528:
  do {
    iVar7 = *piVar1;
    if (*piVar1 != iVar8) goto LAB_ffffff80085e0544;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar8 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  iVar7 = iVar8;
LAB_ffffff80085e0544:
  if (iVar7 != iVar8) {
    do {
      if (iVar7 == 0) {
        return 0;
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff80085e0574;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar7 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar7;
LAB_ffffff80085e0574:
      bVar4 = iVar7 != iVar8;
      iVar7 = iVar8;
    } while (bVar4);
  }
  if (((CONCAT22(param_6,param_4) == *(int *)((long)puVar6 - 0x5c)) &&
      (*(short *)(puVar6 + -0xb) == 10)) &&
     ((puVar6[-6] == *param_3 && puVar6[-5] == param_3[1] &&
      (((puVar6[-4] == *param_5 && puVar6[-3] == param_5[1] &&
        (param_7 == *(int *)((long)puVar6 - 0x54) || *(int *)((long)puVar6 - 0x54) == 0)) &&
       (param_1 == puVar6[-7])))))) {
    return (long)(puVar6 + -0xd);
  }
  FUN_ffffff8008536ed0();
  goto LAB_ffffff80085e0484;
}

