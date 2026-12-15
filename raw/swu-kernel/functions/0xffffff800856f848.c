// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800856f848
// address: 0xffffff800856f848
// body: available
// range: 0xffffff800856f848-0xffffff800856fa5b inclusive
// range: 0xffffff800856fa60-0xffffff800856fa7b inclusive
// range: 0xffffff800856fa80-0xffffff800856faa3 inclusive
// range: 0xffffff800856faa8-0xffffff800856faf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800856f848(long param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined4 uVar11;
  long *plVar12;
  
  lVar8 = param_1 + 0x2c;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  FUN_ffffff8008683ea0(lVar8);
  plVar7 = *(long **)(param_1 + 0x30);
  if (plVar7 == (long *)0x0) {
    lVar9 = 0;
    FUN_ffffff80086842b0(lVar8);
    lVar8 = *(long *)(param_1 + 0x18);
    if (lVar8 != 0) goto LAB_ffffff800856f974;
    FUN_ffffff8008086d88();
  }
  else {
    plVar12 = (long *)0x0;
    lVar9 = 0;
    plVar10 = (long *)plVar7[6];
    if (*(int *)((long)plVar7 + 0xc) == 1) goto LAB_ffffff800856f8d8;
LAB_ffffff800856f89c:
    cVar2 = *(char *)((long)plVar7 + 0x81);
    if (cVar2 == '\0') goto LAB_ffffff800856f910;
LAB_ffffff800856f8a4:
    if (*(int *)((long)plVar7 + 0xc) == 0) {
      lVar9 = FUN_ffffff800856eeb0(lVar9,plVar7,3,1,0);
      cVar2 = *(char *)((long)plVar7 + 0x81);
    }
    *(char *)((long)plVar7 + 0x81) = cVar2 + -1;
    if (cVar2 == '\x01') {
      FUN_ffffff800856d120(plVar7 + 3);
      FUN_ffffff800856d120(plVar7 + 2);
      if (*(char *)((long)plVar7 + 0x81) == '\0') goto LAB_ffffff800856f910;
    }
    while (plVar12 = plVar7, plVar7 = plVar10, plVar10 != (long *)0x0) {
      while( true ) {
        plVar10 = (long *)plVar7[6];
        if (*(int *)((long)plVar7 + 0xc) != 1) goto LAB_ffffff800856f89c;
LAB_ffffff800856f8d8:
        uVar6 = FUN_ffffff800856eeb0(lVar9,plVar7,6,1,0);
        lVar9 = FUN_ffffff800856eeb0(uVar6,plVar7,6,1,1);
        cVar2 = *(char *)((long)plVar7 + 0x81);
        if (cVar2 != '\0') goto LAB_ffffff800856f8a4;
LAB_ffffff800856f910:
        if ((plVar7[3] != 0) || (plVar7[2] != 0)) break;
        if (plVar12 == (long *)0x0) {
          *(long **)(param_1 + 0x30) = plVar10;
        }
        else {
          plVar12[6] = (long)plVar10;
        }
        piVar1 = (int *)(*plVar7 + 8);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar3 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff8008566a40();
        }
        FUN_ffffff8008151e68(plVar7);
        plVar7 = plVar10;
        if (plVar10 == (long *)0x0) goto LAB_ffffff800856f95c;
      }
    }
LAB_ffffff800856f95c:
    FUN_ffffff80086842b0(lVar8);
    for (lVar8 = *(long *)(param_1 + 0x18); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x30)) {
LAB_ffffff800856f974:
      FUN_ffffff8008683ea0(lVar8 + 0x78);
      bVar4 = *(long *)(lVar8 + 0x20) != 0;
      uVar5 = 5;
      if (bVar4) {
        uVar5 = 6;
      }
      uVar11 = 6;
      if (bVar4) {
        uVar11 = 5;
      }
      uVar6 = FUN_ffffff800856eeb0(lVar9,lVar8,uVar5,0,0);
      lVar9 = FUN_ffffff800856eeb0(uVar6,lVar8,uVar11,0,1);
      if (*(char *)(lVar8 + 0x81) != '\0') {
        lVar9 = FUN_ffffff800856eeb0(lVar9,lVar8,(*(int *)(lVar8 + 0xc) == 0) + '\x03',0,0);
        *(char *)(lVar8 + 0x81) = *(char *)(lVar8 + 0x81) + -1;
      }
      FUN_ffffff80086842b0(lVar8 + 0x78);
    }
    FUN_ffffff8008086d88();
    if (lVar9 != 0) {
      FUN_ffffff800856d7d8(lVar9);
    }
  }
  if (*(char *)(param_1 + 0x52) != '\0') {
    *(char *)(param_1 + 0x52) = *(char *)(param_1 + 0x52) + -1;
    uVar5 = FUN_ffffff800856d720(param_1);
    FUN_ffffff800856e770(param_1,uVar5);
  }
  piVar1 = (int *)(param_1 + 8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar3 = *piVar1;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar3 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff8008566a40(param_1);
  }
  return;
}

