// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084eff40
// address: 0xffffff80084eff40
// body: available
// range: 0xffffff80084eff40-0xffffff80084f0117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084eff40(long param_1)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  int iVar8;
  long *plVar9;
  code *pcVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x148);
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar3 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 8) + 0x1c0) + 8 + lVar3);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar8 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (*(char *)(param_1 + 0x8f) == '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e43c8,param_1);
    FUN_ffffff8008271810();
  }
  else {
    iVar8 = FUN_ffffff80084efec0(param_1);
    if (iVar8 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e43f8);
    }
    plVar1 = (long *)(param_1 + 0x30);
    FUN_ffffff8008683f60(param_1 + 0x28);
    plVar9 = *(long **)(param_1 + 0x30);
    if (plVar1 != plVar9 && plVar9 != (long *)0x0) {
      do {
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        lVar3 = *plVar9;
        plVar4 = (long *)plVar9[1];
        *plVar9 = 0;
        plVar9[1] = 0;
        *(long **)(lVar3 + 8) = plVar4;
        *plVar4 = lVar3;
        FUN_ffffff80084c9b70(plVar9);
        plVar9 = (long *)*plVar1;
      } while (plVar9 != (long *)0x0 && plVar1 != plVar9);
    }
    FUN_ffffff8008684338(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x48) = 0;
    pcVar10 = *(code **)(*(long *)(lVar11 + 0x210) + 0x150);
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(lVar11,param_1);
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar3 = tpidr_el1;
    piVar2 = (int *)(*(long *)(lVar11 + 0x460) + lVar3);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    iVar8 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    piVar2 = (int *)(*(long *)(param_1 + 0x10) + 0x44);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar8 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff8008151e68();
    }
    piVar2 = (int *)(*(long *)(param_1 + 8) + 0x1b0);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    FUN_ffffff800808c418(param_1 + 0x138,0x138);
  }
  return;
}

