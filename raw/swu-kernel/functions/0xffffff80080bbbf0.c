// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80080bbbf0
// address: 0xffffff80080bbbf0
// body: available
// range: 0xffffff80080bbbf0-0xffffff80080bbe23 inclusive
// range: 0xffffff80080bbe28-0xffffff80080bbe43 inclusive
// range: 0xffffff80080bbe48-0xffffff80080bbe57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080bbbf0(undefined8 param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_28;
  undefined8 *local_20;
  code *pcStack_18;
  undefined8 ***local_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
LAB_ffffff80080bbc28:
  FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
  plVar5 = (long *)FUN_ffffff80080bacc8(param_1);
joined_r0xffffff80080bbc38:
  if (plVar5 == (long *)0x0) {
    return;
  }
  puVar4 = (undefined8 *)sp_el0;
  do {
    lVar8 = *plVar5;
    if ((*(uint *)(lVar8 + 0x74) >> 1 & 1) != 0) {
      lVar7 = *(long *)(lVar8 + ((long)DAT_ffffff80089d016c + 0x1e) * 8);
      local_28 = 0;
      pcStack_18 = FUN_ffffff800806e278;
      local_20 = puVar4;
      local_10 = &local_10;
      pppuStack_8 = &local_10;
      if ((lVar7 != 0) && (((uint)*(undefined8 *)(lVar7 + 0x18) >> 1 & 1) != 0)) break;
    }
    plVar5 = (long *)FUN_ffffff80080bbb50(plVar5,param_1);
    if (plVar5 == (long *)0x0) {
      return;
    }
  } while( true );
  if ((*(uint *)(lVar8 + 0x74) & 1) == 0) {
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    uVar6 = *(ulong *)(lVar8 + 0x18);
    if ((uVar6 & 3) == 0) {
      *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
      lVar7 = tpidr_el1;
      plVar5 = (long *)(uVar6 + lVar7);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *plVar5 = *plVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar1 = *(int *)(puVar4 + 2);
      *(int *)(puVar4 + 2) = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar5 = (long *)(lVar8 + 0x10);
      Hint_Prefetch(plVar5,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar3) {
          *plVar5 = *plVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    puVar4 = (undefined8 *)sp_el0;
    iVar1 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  FUN_ffffff800806dc18(lVar8 + 0x158,&local_28,2);
  FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
  FUN_ffffff800867fc20();
  FUN_ffffff800806dd70(lVar8 + 0x158,&local_28);
  if ((*(uint *)(lVar8 + 0x74) & 1) != 0) goto LAB_ffffff80080bbc28;
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  uVar6 = *(ulong *)(lVar8 + 0x18);
  if ((uVar6 & 3) == 0) {
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar8 = tpidr_el1;
    plVar5 = (long *)(uVar6 + lVar8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *plVar5 = *plVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    iVar1 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    plVar5 = (long *)(lVar8 + 0x10);
    Hint_Prefetch(plVar5,2,0,1);
    do {
      lVar7 = *plVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
      if (bVar3) {
        *plVar5 = lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (lVar7 + -1 == 0) {
      (**(code **)(lVar8 + 0x20))();
    }
  }
  puVar4 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar1 + -1;
  if ((iVar1 + -1 != 0) || (((uint)*puVar4 >> 1 & 1) == 0)) goto LAB_ffffff80080bbc28;
  FUN_ffffff800867ff68();
  FUN_ffffff8008681820(&DAT_ffffff80089d7dd0);
  plVar5 = (long *)FUN_ffffff80080bacc8(param_1);
  goto joined_r0xffffff80080bbc38;
}

