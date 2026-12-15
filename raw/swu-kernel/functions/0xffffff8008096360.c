// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008096360
// address: 0xffffff8008096360
// body: available
// range: 0xffffff8008096360-0xffffff80080964d3 inclusive
// range: 0xffffff80080964d8-0xffffff800809680b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008096360(uint param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  long lVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 uStack0000000000000000;
  undefined **local_60;
  uint local_44;
  ulong local_40;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  FUN_ffffff8008014090();
  if ((int)param_1 < 0) {
    if ((param_1 & 7) == 3) {
      local_60 = &PTR_LAB_ffffff80089d6368;
    }
    else {
      local_60 = (undefined **)&DAT_ffffff80089d5d80;
    }
  }
  else {
    if (0xf < (int)param_1) {
      return -0x16;
    }
    if (*(long *)((long)(int)param_1 * 0x50 + -0x7ff7554070) == 0) {
      return -0x16;
    }
    local_60 = (undefined **)((long)(int)param_1 * 0x50 + -0x7ff7554070);
  }
  if (local_60[4] == (undefined *)0x0) {
    return -0x5f;
  }
  plVar8 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008aac490,0x24080c0);
  if (plVar8 == (long *)0x0) {
    return -0xb;
  }
  lVar9 = FUN_ffffff8008030f68();
  plVar8[0xb] = lVar9;
  if (lVar9 == 0) {
    FUN_ffffff80081518f0(_DAT_ffffff8008aac490,plVar8);
    return -0xb;
  }
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined8 *)(lVar9 + 0x20) = 0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined8 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x40) = 0;
  *(undefined8 *)(lVar9 + 0x48) = 0;
  *(undefined8 *)(lVar9 + 0x50) = 0;
  *(undefined8 *)(lVar9 + 0x58) = 0;
  *(undefined8 *)(lVar9 + 0x60) = 0;
  *(undefined8 *)(lVar9 + 0x68) = 0;
  *(undefined8 *)(lVar9 + 0x70) = 0;
  *(undefined8 *)(lVar9 + 0x78) = 0;
  *(undefined8 *)(lVar9 + 0x80) = 0;
  *(undefined8 *)(lVar9 + 0x88) = 0;
  *(undefined8 *)(lVar9 + 0x90) = 0;
  *(undefined2 *)(plVar8 + 4) = 0;
  *(undefined2 *)((long)plVar8 + 0x22) = 0;
  lVar9 = sp_el0;
  lVar9 = *(long *)(lVar9 + 0x610);
  iVar7 = *(int *)(lVar9 + 0x74);
  do {
    FUN_ffffff8008683b40(0xffffff8008aac498);
    uVar5 = (ulong)((*(uint *)(lVar9 + 0x74) ^ (uint)lVar9 ^ (uint)((ulong)lVar9 >> 0x20)) *
                    0x61c88647 >> 0x17);
    plVar1 = (long *)(uVar5 * 8 + -0x7ff7555070);
    for (puVar10 = *(undefined8 **)(uVar5 * 8 + -0x7ff7555070);
        (puVar10 != (undefined8 *)0x0 && (puVar10 != (undefined8 *)&DAT_00000010));
        puVar10 = (undefined8 *)*puVar10) {
      if ((lVar9 == puVar10[7]) && (*(uint *)(lVar9 + 0x74) == *(uint *)(puVar10 + 3))) {
        uVar14 = 0xfffffffe;
        uVar3 = *(uint *)(puVar10 + 3);
        goto joined_r0xffffff80080964b0;
      }
    }
    lVar12 = *(long *)(uVar5 * 8 + -0x7ff7555070);
    plVar8[2] = lVar12;
    plVar8[3] = (long)plVar1;
    *plVar1 = (long)(plVar8 + 2);
    if (lVar12 != 0) {
      *(long **)(lVar12 + 8) = plVar8 + 2;
    }
    uVar14 = *(uint *)(lVar9 + 0x74);
    uVar3 = uVar14;
joined_r0xffffff80080964b0:
    iVar15 = uVar3 + 1;
    if (iVar15 < 0) {
      iVar15 = 0;
      *(undefined4 *)(lVar9 + 0x74) = 0;
    }
    else {
      *(int *)(lVar9 + 0x74) = iVar15;
    }
    if (iVar7 == iVar15) {
      if (uVar14 == 0xfffffffe) {
        uVar14 = 0xfffffff5;
      }
      FUN_ffffff8008683fb8(0xffffff8008aac498);
      break;
    }
    FUN_ffffff8008683fb8(0xffffff8008aac498);
  } while (uVar14 == 0xfffffffe);
  local_44 = uVar14;
  if ((int)uVar14 < 0) {
    FUN_ffffff8008096170(plVar8,0);
    return (long)(int)uVar14;
  }
  *(uint *)((long)plVar8 + 0x24) = param_1;
  *(uint *)(plVar8 + 5) = uVar14;
  plVar8[6] = -1;
  if (param_2 == 0) {
    lVar9 = sp_el0;
    local_40 = (ulong)uVar14;
    local_38 = 0xe;
    local_34 = 0;
    piVar13 = *(int **)(*(long *)(lVar9 + 0x440) + 0x478);
    if (piVar13 == (int *)0x0) {
      plVar8[10] = 0;
    }
    else {
      Hint_Prefetch(piVar13,2,0,1);
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar6) {
          *piVar13 = *piVar13 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar8[10] = (long)piVar13;
    }
  }
  else {
    lVar9 = sp_el0;
    bVar6 = 0xffffffffffffffbf < param_2;
    uVar5 = param_2 + 0x40;
    uVar2 = 0;
    if (!bVar6 || uVar5 == 0) {
      uVar2 = *(ulong *)(lVar9 + 8);
    }
    if (bVar6) {
      uVar5 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar5,~uVar2) || CARRY8(uVar5 + ~uVar2,(ulong)bVar6)) && uVar5 != uVar2 + !bVar6) {
      puVar11 = &local_40;
      lVar12 = 0x40;
LAB_ffffff8008096538:
      lVar9 = -0xe;
      FUN_ffffff8008270600(puVar11,0,lVar12);
      goto LAB_ffffff8008096548;
    }
    auVar17 = FUN_ffffff800826f680(&local_40,param_2,0x40);
    lVar12 = auVar17._0_8_;
    if (lVar12 != 0) {
      puVar11 = (ulong *)(&uStack0000000000000000 + -lVar12);
      goto LAB_ffffff8008096538;
    }
    FUN_ffffff8008086b80(0,auVar17._8_8_,0);
    lVar9 = *(long *)(lVar9 + 0x440);
    switch(local_34) {
    case 0:
    case 2:
switchD_ffffff80080966b4_caseD_0:
      if (local_38 - 1U < 0x40) goto switchD_ffffff80080966b4_caseD_1;
      break;
    case 1:
switchD_ffffff80080966b4_caseD_1:
      piVar13 = *(int **)(lVar9 + 0x478);
      if (piVar13 != (int *)0x0) {
        Hint_Prefetch(piVar13,2,0,1);
        do {
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar6) {
            *piVar13 = *piVar13 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      goto LAB_ffffff8008096624;
    case 4:
      lVar9 = FUN_ffffff8008040bb8(local_30);
      if ((lVar9 != 0) && (lVar12 = sp_el0, *(long *)(lVar9 + 0x610) == *(long *)(lVar12 + 0x610)))
      goto switchD_ffffff80080966b4_caseD_0;
    }
    piVar13 = (int *)0x0;
LAB_ffffff8008096624:
    plVar8[10] = (long)piVar13;
    FUN_ffffff8008086d88();
    if (plVar8[10] == 0) {
      lVar9 = -0x16;
      goto LAB_ffffff8008096548;
    }
  }
  *(undefined4 *)((long)plVar8 + 0x44) = local_34;
  lVar9 = sp_el0;
  *(int *)(plVar8[0xb] + 0x18) = local_38;
  *(ulong *)(plVar8[0xb] + 0x30) = local_40;
  *(int *)(plVar8[0xb] + 0x28) = (int)plVar8[5];
  *(undefined4 *)(plVar8[0xb] + 0x20) = 0x1fffe;
  bVar6 = 0xfffffffffffffffb < param_3;
  uVar5 = param_3 + 4;
  uVar2 = 0;
  if (!bVar6 || uVar5 == 0) {
    uVar2 = *(ulong *)(lVar9 + 8);
  }
  if (bVar6) {
    uVar5 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar5,~uVar2) || CARRY8(uVar5 + ~uVar2,(ulong)bVar6)) && uVar5 != uVar2 + !bVar6) ||
     (lVar12 = FUN_ffffff800826fd00(param_3,&local_44,4), lVar12 != 0)) {
    FUN_ffffff8008096170(plVar8,1);
    return -0xe;
  }
  iVar7 = (*(code *)local_60[4])(plVar8);
  if (iVar7 == 0) {
    FUN_ffffff8008683ba8(*(long *)(lVar9 + 0x618) + 0x808);
    plVar8[9] = *(long *)(lVar9 + 0x610);
    lVar12 = *(long *)(lVar9 + 0x610);
    lVar16 = *(long *)(lVar12 + 0x78);
    *(long **)(lVar16 + 8) = plVar8;
    *plVar8 = lVar16;
    plVar8[1] = lVar12 + 0x78;
    *(long **)(lVar12 + 0x78) = plVar8;
    FUN_ffffff8008684060(*(long *)(lVar9 + 0x618) + 0x808);
    return 0;
  }
  lVar9 = (long)iVar7;
LAB_ffffff8008096548:
  FUN_ffffff8008096170(plVar8,1);
  return lVar9;
}

