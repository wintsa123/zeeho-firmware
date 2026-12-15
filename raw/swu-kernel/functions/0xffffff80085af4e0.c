// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085af4e0
// address: 0xffffff80085af4e0
// body: available
// range: 0xffffff80085af4e0-0xffffff80085af86b inclusive
// range: 0xffffff80085af870-0xffffff80085af8a3 inclusive
// range: 0xffffff80085af8b0-0xffffff80085af94b inclusive
// range: 0xffffff80085af950-0xffffff80085afa03 inclusive
// range: 0xffffff80085afa08-0xffffff80085afa53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085af4e0(long param_1,undefined1 *param_2,uint param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  long *plVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  code *pcVar18;
  long *plVar19;
  undefined8 uVar20;
  long lVar21;
  undefined1 local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_3 < 0x20) {
    return;
  }
  puVar1 = param_2 + 0x10;
  uVar20 = *(undefined8 *)(param_1 + 0x498);
  uVar8 = FUN_ffffff80085ddc70(puVar1);
  if ((uVar8 & 0x22) != 0) {
    return;
  }
  uVar4 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar5 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  if (uVar4 < uVar5) {
    iVar9 = FUN_ffffff80084f9280();
    if (iVar9 == 0) {
      return;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087ea858);
    return;
  }
  FUN_ffffff8008086b80();
  plVar19 = *(long **)(param_1 + 0x2f0);
  if (plVar19 == (long *)0x0) {
    FUN_ffffff8008086d88();
    return;
  }
  piVar11 = (int *)((long)plVar19 + 0xec);
  Hint_Prefetch(piVar11,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
    if (bVar7) {
      *piVar11 = *piVar11 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  FUN_ffffff8008086d88();
  bVar3 = param_2[3];
  if ((char)bVar3 < '\0') {
    if (uVar4 == 0xffffffff) {
      lVar10 = FUN_ffffff80085acff8(puVar1,param_2[2],param_1,0xc0000,0x10002);
      if (lVar10 == 0) {
LAB_ffffff80085af980:
        uVar15 = 0xc0000;
        uVar12 = 0;
LAB_ffffff80085af930:
        FUN_ffffff80085acd70(puVar1,param_2[2],param_1,uVar12,uVar15);
        lVar10 = 0;
      }
      else {
LAB_ffffff80085af8e4:
        *(undefined8 *)(lVar10 + 0x30) = 0;
        *(uint *)(lVar10 + 0x114) = *(uint *)(lVar10 + 0x114) & 0xffbfffff;
      }
    }
    else {
      lVar21 = (ulong)uVar4 * 0xfa;
      lVar10 = FUN_ffffff80085acff8(puVar1,param_2[2],param_1,0xc0000,0x10002);
      if (lVar10 == 0) {
        if (uVar4 != 0) {
          if ((int)lVar21 == -1) goto LAB_ffffff80085af980;
          uVar12 = FUN_ffffff800808f488(lVar21);
          uVar15 = 0x4c0000;
          goto LAB_ffffff80085af930;
        }
      }
      else if (uVar4 == 0) {
        FUN_ffffff80085b71c8();
        lVar10 = 0;
      }
      else {
        if ((int)lVar21 == -1) goto LAB_ffffff80085af8e4;
        *(long *)(lVar10 + 0x30) = lVar21 + DAT_ffffff80089b6a80;
        *(uint *)(lVar10 + 0x114) = *(uint *)(lVar10 + 0x114) | 0x400000;
      }
    }
    FUN_ffffff80084ec600(lVar10);
    bVar3 = param_2[3];
  }
  if (((bVar3 >> 6 & 1) != 0) && (*(int *)((long)plVar19 + 0x144) != 0)) {
    if (param_2[2] != '@') goto LAB_ffffff80085af624;
    local_10 = *(undefined8 *)(param_2 + 0x10);
    if (plVar19[0x23] == 0 && plVar19[0x24] == 0) {
      if (((byte)(*(char *)((long)plVar19 + 0x23d) - 2U) < 2) &&
         (iVar9 = FUN_ffffff80085a8178(&local_10,0,plVar19), iVar9 == 0)) {
        uVar17 = 0;
        uVar16 = 0x800;
        local_18 = 0;
      }
      else {
        iVar9 = FUN_ffffff80085a7f58(&local_8,param_1);
        if (iVar9 != 0) {
          plVar2 = plVar19 + 0x1d;
          FUN_ffffff8008683f08(plVar2);
          plVar13 = (long *)plVar19[2];
          if ((plVar19 + 1 == plVar13) || (0x20 < *(ushort *)((long)plVar13 + -0x92))) {
LAB_ffffff80085afa34:
            FUN_ffffff80086842f0(plVar2);
            goto LAB_ffffff80085af624;
          }
          uVar14 = plVar13[-0x13];
          while ((uVar14 & 0xffff000000000040) != 0x20000000000000) {
            plVar13 = (long *)(plVar13 + -0x18)[0x19];
            if ((plVar19 + 1 == plVar13) || (0x20 < *(ushort *)((long)plVar13 + -0x92)))
            goto LAB_ffffff80085afa34;
            uVar14 = plVar13[-0x13];
          }
          local_8 = (plVar13 + -0x18)[1];
          FUN_ffffff80086842f0(plVar2);
        }
        uVar17 = 0;
        uVar16 = 0;
        local_18 = 1;
      }
    }
    else {
      local_18 = 0;
      FUN_ffffff8008683f08(plVar19 + 0x1d);
      local_8 = plVar19[0x24];
      FUN_ffffff80086842f0(plVar19 + 0x1d);
      uVar17 = 1;
      uVar16 = 0;
    }
    iVar9 = FUN_ffffff80085ad578
                      (uVar20,param_1,param_2,plVar19,&local_10,uVar8,uVar16,param_4,uVar17,uVar4,
                       uVar5);
    if (iVar9 != 0) goto LAB_ffffff80085af624;
    if ((*(long *)(param_1 + 0x220) != 0) &&
       (pcVar18 = *(code **)(*(long *)(param_1 + 0x220) + 0x28), pcVar18 != (code *)0x0)) {
      (*pcVar18)(uVar20,param_1,param_2,plVar19,&local_10,uVar8,uVar16,param_4,uVar17,uVar4,uVar5,
                 local_18);
    }
  }
  uVar20 = *(undefined8 *)(*plVar19 + 0x498);
  lVar10 = FUN_ffffff80084cc840(0x3c,0x2080020,0,0xffffffff);
  if (lVar10 == 0) {
    FUN_ffffff80084f39a8(uVar20,0x12,0xffffff97);
LAB_ffffff80085af624:
    piVar11 = (int *)((long)plVar19 + 0xec);
    Hint_Prefetch(piVar11,2,0,1);
    do {
      iVar9 = *piVar11;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar7) {
        *piVar11 = iVar9 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff80085ddb90(plVar19);
    }
    return;
  }
  if (((*(int *)(lVar10 + 0x7c) == 0) && (0x1b < *(int *)(lVar10 + 0xbc) - *(int *)(lVar10 + 0xb8)))
     && (piVar11 = (int *)FUN_ffffff800850eb20(lVar10,0,0,0x34,0xc,0), piVar11 != (int *)0x0)) {
    *(undefined1 *)(piVar11 + 4) = 10;
    *(undefined1 *)((long)piVar11 + 0x11) = 0;
    *(undefined2 *)((long)piVar11 + 0x12) = 0;
    piVar11[5] = *(int *)(*plVar19 + 0x128);
    *(undefined1 *)((long)piVar11 + 0x19) = param_2[2];
    uVar17 = *param_2;
    *(undefined1 *)((long)piVar11 + 0x1b) = 0;
    *(undefined1 *)((long)piVar11 + 0x1a) = 0;
    *(undefined1 *)(piVar11 + 6) = uVar17;
    bVar3 = param_2[3];
    if ((char)bVar3 < '\0') {
      *(undefined1 *)((long)piVar11 + 0x1a) = 1;
      bVar3 = param_2[3];
    }
    if ((bVar3 >> 6 & 1) == 0) {
      iVar9 = FUN_ffffff8008298b38(lVar10,1,0x10,puVar1);
    }
    else {
      *(byte *)((long)piVar11 + 0x1a) = *(byte *)((long)piVar11 + 0x1a) | 2;
      iVar9 = FUN_ffffff8008298b38(lVar10,1,0x10,puVar1);
    }
    if (iVar9 == 0) {
      uVar4 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      uVar5 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
      local_10 = CONCAT44(uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
      iVar9 = FUN_ffffff8008298b38(lVar10,2,8,&local_10);
      if (iVar9 == 0) {
        *piVar11 = ((int)*(undefined8 *)(lVar10 + 0xc0) + *(int *)(lVar10 + 0xb8)) - (int)piVar11;
        FUN_ffffff80084f3930(lVar10,uVar20,0,0x12,0,0x2080020);
        goto LAB_ffffff80085af624;
      }
    }
    if (piVar11 < *(int **)(lVar10 + 200)) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(0x800,0xffffff80085af94c);
      (*pcVar18)();
    }
    FUN_ffffff80084cc680(lVar10,(int)piVar11 - (int)*(int **)(lVar10 + 200));
  }
                    /* WARNING: Does not return */
  pcVar18 = (code *)SoftwareBreakpoint(0x800,0xffffff80085af8a4);
  (*pcVar18)();
}

