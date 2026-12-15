// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085cac80
// address: 0xffffff80085cac80
// body: available
// range: 0xffffff80085cac80-0xffffff80085caec3 inclusive
// range: 0xffffff80085caec8-0xffffff80085caee3 inclusive
// range: 0xffffff80085caee8-0xffffff80085caf6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085cac80(long param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long lVar13;
  
  lVar1 = param_1 + 0xe8;
  lVar8 = param_1 + 0x28;
  FUN_ffffff8008014090();
  FUN_ffffff8008683f08(lVar1);
  FUN_ffffff8008683b40(lVar8);
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar7 == 0) {
    lVar9 = 0;
    FUN_ffffff8008683fb8(lVar8);
    lVar8 = *(long *)(param_1 + 0x18);
    if (lVar8 != 0) goto LAB_ffffff80085cadbc;
    FUN_ffffff80086842f0(lVar1);
  }
  else {
    lVar13 = 0;
    lVar9 = 0;
    lVar10 = *(long *)(lVar7 + 0x18);
    if (*(int *)(lVar7 + 0x30) == 1) goto LAB_ffffff80085cad18;
LAB_ffffff80085cacdc:
    cVar5 = *(char *)(lVar7 + 0x34);
    if (cVar5 == '\0') goto LAB_ffffff80085cad58;
LAB_ffffff80085cace4:
    if (*(int *)(lVar7 + 0x30) == 0) {
      lVar9 = FUN_ffffff80085ca508(lVar9,lVar7,3,1,0,0);
      cVar5 = *(char *)(lVar7 + 0x34);
    }
    *(char *)(lVar7 + 0x34) = cVar5 + -1;
    if (cVar5 == '\x01') {
      FUN_ffffff80085c7bb0(lVar7 + 0x28);
      FUN_ffffff80085c7bb0(lVar7 + 0x20);
      if (*(char *)(lVar7 + 0x34) == '\0') goto LAB_ffffff80085cad58;
    }
    while (lVar13 = lVar7, lVar7 = lVar10, lVar10 != 0) {
      while( true ) {
        lVar10 = *(long *)(lVar7 + 0x18);
        if (*(int *)(lVar7 + 0x30) != 1) goto LAB_ffffff80085cacdc;
LAB_ffffff80085cad18:
        uVar6 = FUN_ffffff80085ca508(lVar9,lVar7,6,1,0,0);
        lVar9 = FUN_ffffff80085ca508(uVar6,lVar7,6,1,1,0);
        cVar5 = *(char *)(lVar7 + 0x34);
        if (cVar5 != '\0') goto LAB_ffffff80085cace4;
LAB_ffffff80085cad58:
        if ((*(long *)(lVar7 + 0x28) != 0) || (*(long *)(lVar7 + 0x20) != 0)) break;
        if (lVar13 == 0) {
          *(long *)(param_1 + 0x20) = lVar10;
        }
        else {
          *(long *)(lVar13 + 0x18) = lVar10;
        }
        piVar2 = (int *)(*(long *)(lVar7 + 0x10) + 0xec);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar3 = *piVar2;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar3 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff80085ddb90();
        }
        FUN_ffffff8008151e68(lVar7);
        lVar7 = lVar10;
        if (lVar10 == 0) goto LAB_ffffff80085cada4;
      }
    }
LAB_ffffff80085cada4:
    FUN_ffffff8008683fb8(lVar8);
    for (lVar8 = *(long *)(param_1 + 0x18); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x18)) {
LAB_ffffff80085cadbc:
      FUN_ffffff8008683ea0(lVar8 + 0x84);
      bVar4 = *(long *)(lVar8 + 0x38) != 0;
      uVar11 = 5;
      if (bVar4) {
        uVar11 = 6;
      }
      uVar12 = 6;
      if (bVar4) {
        uVar12 = 5;
      }
      uVar6 = FUN_ffffff80085ca508(lVar9,lVar8,uVar11,0,0,0);
      lVar9 = FUN_ffffff80085ca508(uVar6,lVar8,uVar12,0,1,0);
      if (*(char *)(lVar8 + 0x34) != '\0') {
        lVar9 = FUN_ffffff80085ca508(lVar9,lVar8,(*(int *)(lVar8 + 0x30) == 0) + '\x03',0,0,0);
        *(char *)(lVar8 + 0x34) = *(char *)(lVar8 + 0x34) + -1;
      }
      FUN_ffffff80086842b0(lVar8 + 0x84);
    }
    FUN_ffffff80086842f0(lVar1);
    if (lVar9 != 0) {
      FUN_ffffff80085c7e88(lVar9);
    }
  }
  cVar5 = *(char *)(param_1 + 0x2e);
  if ((cVar5 != '\0') && (*(char *)(param_1 + 0x2e) = cVar5 + -1, cVar5 != '\x01')) {
    cVar5 = FUN_ffffff80085c8858(param_1);
    iVar3 = *(int *)(param_1 + 0x164);
    if (cVar5 != '\0') {
      iVar3 = *(int *)(param_1 + 0x160);
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    FUN_ffffff80085c8fa0(param_1,(long)iVar3);
  }
  piVar2 = (int *)(param_1 + 0xec);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar3 = *piVar2;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar3 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff80085ddb90(param_1);
  }
  return;
}

