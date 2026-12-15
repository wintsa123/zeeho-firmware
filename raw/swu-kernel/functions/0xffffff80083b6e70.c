// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083b6e70
// address: 0xffffff80083b6e70
// body: available
// range: 0xffffff80083b6e70-0xffffff80083b6f83 inclusive
// range: 0xffffff80083b6f88-0xffffff80083b6fb3 inclusive
// range: 0xffffff80083b6fb8-0xffffff80083b7033 inclusive
// range: 0xffffff80083b7038-0xffffff80083b7093 inclusive
// range: 0xffffff80083b7098-0xffffff80083b7103 inclusive
// range: 0xffffff80083b7108-0xffffff80083b7193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083b6e70(long *param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  plVar12 = param_1;
  do {
    iVar6 = FUN_ffffff80083ad4b8(plVar12);
    if (iVar6 != 0) {
      plVar12 = plVar12 + -0x42;
      goto LAB_ffffff80083b6ec0;
    }
    plVar12 = (long *)*plVar12;
  } while (plVar12 != (long *)0x0);
  plVar12 = (long *)0x0;
LAB_ffffff80083b6ec0:
  lVar7 = FUN_ffffff8008150d68((long)(*(int *)(plVar12[0x19] + 0x148) + 0x308),0x24080c0);
  if (lVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bff80,s_scsi_alloc_target_ffffff80086f21d0);
    return 0;
  }
  lVar1 = lVar7 + 0x28;
  lVar2 = lVar7 + 8;
  FUN_ffffff8008370138(lVar1);
  *(undefined4 *)(lVar7 + 0x2d8) = 1;
  uVar8 = FUN_ffffff8008370450(param_1);
  *(undefined8 *)(lVar7 + 0x28) = uVar8;
  FUN_ffffff80083701e0(lVar1,s_target_d__d__d_ffffff80087bffa0,(int)plVar12[0x2b],param_2,param_3);
  *(undefined ***)(lVar7 + 0x80) = &PTR_DAT_ffffff8008a57d28;
  *(undefined ***)(lVar7 + 0xb0) = &PTR_DAT_ffffff8008a57e60;
  *(long *)(lVar7 + 8) = lVar2;
  *(int *)(lVar7 + 0x2dc) = param_2;
  *(int *)(lVar7 + 0x2e0) = param_3;
  *(undefined4 *)(lVar7 + 0x2f0) = 0;
  *(long *)(lVar7 + 0x10) = lVar2;
  *(long *)(lVar7 + 0x18) = lVar7 + 0x18;
  *(long *)(lVar7 + 0x20) = lVar7 + 0x18;
  *(undefined1 *)(lVar7 + 0x2f8) = 3;
  *(undefined4 *)(lVar7 + 0x2f4) = 3;
  *(undefined4 *)(lVar7 + 0x2fc) = 1;
  do {
    uVar8 = FUN_ffffff8008683c10(plVar12[0xb]);
    plVar9 = param_1;
    do {
      iVar6 = FUN_ffffff80083ad4b8(plVar9);
      if (iVar6 != 0) {
        plVar9 = plVar9 + -0x42;
        goto LAB_ffffff80083b6fa0;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
    plVar9 = (long *)0x0;
LAB_ffffff80083b6fa0:
    plVar11 = (long *)plVar9[2];
    while( true ) {
      if (plVar9 + 2 == plVar11) goto LAB_ffffff80083b7098;
      if ((param_3 == *(int *)(plVar11 + 0x5b)) && (param_2 == *(int *)((long)plVar11 + 0x2d4)))
      break;
      plVar11 = (long *)*plVar11;
    }
    if (plVar11 + -1 == (long *)0x0) {
LAB_ffffff80083b7098:
      plVar9 = (long *)plVar12[3];
      plVar12[3] = lVar2;
      *(long **)(lVar7 + 8) = plVar12 + 2;
      *(long **)(lVar7 + 0x10) = plVar9;
      *plVar9 = lVar2;
      FUN_ffffff8008684008(plVar12[0xb],uVar8);
      FUN_ffffff800837aea0(lVar1);
      if ((*(code **)(plVar12[0x18] + 0x80) == (code *)0x0) ||
         (iVar6 = (**(code **)(plVar12[0x18] + 0x80))(lVar7), iVar6 == 0)) {
        FUN_ffffff8008370450(lVar1);
        return lVar7;
      }
      FUN_ffffff8008371470
                (&DAT_ffffff8008796c78,lVar1,s_target_allocation_failed__error___ffffff80087bffb0,
                 iVar6);
      FUN_ffffff80083b6d20(lVar7);
      return 0;
    }
    FUN_ffffff8008370450(plVar11 + 4);
    iVar6 = *(int *)(plVar11 + 0x5a);
    if (iVar6 != 0) {
      piVar3 = (int *)(plVar11 + 0x5a);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar10 = *piVar3;
        if (*piVar3 != iVar6) goto LAB_ffffff80083b7028;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar6 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar6;
LAB_ffffff80083b7028:
      if (iVar6 == iVar10) {
LAB_ffffff80083b7110:
        FUN_ffffff8008684008(plVar12[0xb],uVar8);
        FUN_ffffff80083704c8(lVar1);
        return (long)(plVar11 + -1);
      }
      while (iVar10 != 0) {
        Hint_Prefetch(piVar3,2,0,1);
        do {
          iVar6 = *piVar3;
          if (*piVar3 != iVar10) goto LAB_ffffff80083b705c;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar5) {
            *piVar3 = iVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar6 = iVar10;
LAB_ffffff80083b705c:
        bVar5 = iVar6 == iVar10;
        iVar10 = iVar6;
        if (bVar5) goto LAB_ffffff80083b7110;
      }
    }
    FUN_ffffff8008684008(plVar12[0xb],uVar8);
    FUN_ffffff80083704c8(plVar11 + 4);
    FUN_ffffff80080928a0(1);
  } while( true );
}

