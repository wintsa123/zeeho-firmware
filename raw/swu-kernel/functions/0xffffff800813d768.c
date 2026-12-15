// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800813d768
// address: 0xffffff800813d768
// body: available
// range: 0xffffff800813d768-0xffffff800813d7c3 inclusive
// range: 0xffffff800813d7c8-0xffffff800813d963 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800813d768(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  plVar12 = (long *)(param_1 + 0x78);
  plVar9 = (long *)*plVar12;
  if (plVar12 == plVar9) {
    lVar8 = *(long *)(param_1 + 0x88);
    lVar13 = 0;
    if (lVar8 == 0) {
      return;
    }
  }
  else {
    lVar8 = 0;
    plVar10 = plVar9 + -2;
    plVar9 = (long *)(*plVar9 + -0x10);
    do {
      while( true ) {
        plVar11 = (long *)plVar10[1];
        lVar13 = *plVar11;
        if (lVar13 != lVar8) {
          if (lVar8 != 0) {
            if (DAT_ffffff8008a8b5f9 == '\0') {
              DAT_ffffff8008a8b5f9 = 1;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800813d964);
              (*pcVar7)();
            }
            FUN_ffffff8008071a58(lVar8 + 8);
          }
          FUN_ffffff8008681dc8(lVar13 + 8);
        }
        FUN_ffffff800812cf30(plVar10,plVar11 + 8);
        lVar8 = lVar13;
        if (plVar11[8] != 0) break;
        *(int *)(plVar11[7] + 0x34) = *(int *)(plVar11[7] + 0x34) + -1;
        plVar11 = plVar9 + 2;
        plVar10 = plVar9;
        plVar9 = (long *)(plVar9[2] + -0x10);
        if (plVar12 == plVar11) goto LAB_ffffff800813d86c;
      }
      lVar2 = plVar10[2];
      plVar11 = (long *)plVar10[3];
      *(long **)(lVar2 + 8) = plVar11;
      uVar6 = _DAT_ffffff8008ab13c0;
      *plVar11 = lVar2;
      plVar10[2] = (long)&DAT_dead000000000100;
      plVar10[3] = (long)&DAT_dead000000000200;
      FUN_ffffff80081518f0(uVar6,plVar10);
      plVar11 = plVar9 + 2;
      plVar10 = plVar9;
      plVar9 = (long *)(plVar9[2] + -0x10);
    } while (plVar12 != plVar11);
LAB_ffffff800813d86c:
    lVar8 = *(long *)(param_1 + 0x88);
    if (lVar8 == 0) goto LAB_ffffff800813d880;
  }
  *(int *)(lVar8 + 0x34) = *(int *)(lVar8 + 0x34) + -1;
LAB_ffffff800813d880:
  if (lVar13 != 0) {
    FUN_ffffff8008071a58(lVar13 + 8);
  }
  plVar9 = *(long **)(param_1 + 0x78);
  plVar10 = (long *)**(long **)(param_1 + 0x78);
  while (plVar12 != plVar9) {
    piVar1 = (int *)(plVar9[-1] + 0x30);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff800813d520();
    }
    lVar8 = *plVar9;
    plVar11 = (long *)plVar9[1];
    *(long **)(lVar8 + 8) = plVar11;
    uVar6 = _DAT_ffffff8008ab13c0;
    *plVar11 = lVar8;
    *plVar9 = (long)&DAT_dead000000000100;
    plVar9[1] = (long)&DAT_dead000000000200;
    FUN_ffffff80081518f0(uVar6,plVar9 + -2);
    plVar9 = plVar10;
    plVar10 = (long *)*plVar10;
  }
  return;
}

