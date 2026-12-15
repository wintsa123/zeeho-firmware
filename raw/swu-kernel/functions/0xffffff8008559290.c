// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008559290
// address: 0xffffff8008559290
// body: available
// range: 0xffffff8008559290-0xffffff800855950b inclusive
// range: 0xffffff8008559510-0xffffff800855963b inclusive
// range: 0xffffff8008559640-0xffffff800855964b inclusive
// range: 0xffffff8008559650-0xffffff80085597eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008559290(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  uint local_18 [6];
  
  FUN_ffffff8008014090();
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0xff;
  iVar10 = *(int *)(param_2 + 0x28) + 1;
  iVar13 = *(int *)(param_2 + 0x2c);
  if (*(char *)(param_4 + 2) == '\0') {
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2f8 + lVar11);
    do {
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar5) {
        *plVar2 = *plVar2 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    iVar3 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  if (((DAT_ffffff80089c2cb8 >> 1 & 1) == 0) ||
     (((iVar13 == iVar10 && (*(char *)(param_4 + 2) < '\0')) || (*(int *)(param_1 + 0x3a0) == 0))))
  {
LAB_ffffff8008559614:
    *(undefined1 *)(param_4 + 2) = 0xff;
    return 0;
  }
  if (*(int *)(param_1 + 0x3a0) <= *(int *)(param_1 + 0x39c)) {
    lVar11 = param_1 + 0x398;
    FUN_ffffff8008683b40(lVar11);
    lVar12 = *(long *)(param_1 + 0x388);
    if ((lVar12 == 0) || (DAT_ffffff80089b6a80 - *(long *)(lVar12 + 0xa8) < 0)) {
      lVar7 = tpidr_el1;
      lVar12 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2f0;
      *(long *)(lVar12 + lVar7) = *(long *)(lVar12 + lVar7) + 1;
      FUN_ffffff8008683fb8(lVar11);
      goto LAB_ffffff8008559614;
    }
    *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(lVar12 + 0x88);
    *(int *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + -1;
    FUN_ffffff8008683fb8(lVar11);
    piVar1 = (int *)(lVar12 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      if ((*(int *)(lVar12 + 0x80) != 0) && (DAT_ffffff8008a8b6d1 == '\0')) {
        DAT_ffffff8008a8b6d1 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085597ec);
        (*pcVar8)();
      }
      (**(code **)(*(long *)(lVar12 + 200) + 0x30))(lVar12);
      if (*(long *)(lVar12 + 0x60) != 0) {
        piVar1 = (int *)(*(long *)(lVar12 + 0x60) + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          cVar9 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff80084c7930();
        }
      }
      FUN_ffffff8008151e68(*(undefined8 *)(lVar12 + 0xd8));
      FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(lVar12 + 200) + 8),lVar12);
    }
  }
  if ((iVar13 == iVar10) || ((DAT_ffffff80089c2cb8 >> 9 & 1) == 0)) {
    cVar9 = *(char *)(param_4 + 2);
    if (cVar9 < '\0') goto LAB_ffffff8008559588;
    if (**(int **)(param_3 + 200) == 2) {
      lVar11 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
      local_18[0] = *(uint *)(lVar11 + 0xc);
      local_18[1] = *(undefined4 *)(lVar11 + 0x10);
      local_18[3] = 0;
      local_18[2] = 0;
      cVar9 = FUN_ffffff8008558e10(local_18,&local_30);
LAB_ffffff8008559754:
      if (cVar9 == '\0') {
LAB_ffffff8008559788:
        cVar9 = *(char *)(param_4 + 2);
      }
      else {
        cVar9 = *(char *)(param_4 + 2);
        if (cVar9 == '\b') {
          if (((char)local_20 == '\b') &&
             (iVar10 = FUN_ffffff8008270110(param_4,&local_30,8), iVar10 == 0))
          goto LAB_ffffff8008559370;
          goto LAB_ffffff8008559538;
        }
      }
    }
    else if (**(int **)(param_3 + 200) == 10) {
      lVar11 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
      cVar9 = FUN_ffffff8008558e10(lVar11 + 8,local_18);
      if (cVar9 != '\0') {
        lVar12 = 0;
        puVar14 = (uint *)(lVar11 + 0x18);
        do {
          *(uint *)((long)local_18 + lVar12) = *(uint *)((long)local_18 + lVar12) ^ *puVar14;
          lVar12 = lVar12 + 4;
          puVar14 = puVar14 + 1;
        } while (lVar12 != 0x10);
        cVar9 = FUN_ffffff8008558e10(local_18,&local_30);
        goto LAB_ffffff8008559754;
      }
      goto LAB_ffffff8008559788;
    }
    if (cVar9 < '\x01') goto LAB_ffffff8008559588;
  }
  else {
LAB_ffffff8008559370:
    *(undefined1 *)(param_3 + 0x92) = 0;
    *(undefined8 *)(param_3 + 0xd0) = 0;
    *(byte *)(param_3 + 0x93) = *(byte *)(param_3 + 0x93) & 1;
    lVar11 = (**(code **)(*(long *)(param_1 + 0x428) + 0x28))(param_1,param_2,param_3,0,0,local_18);
    if (lVar11 != 0) {
      FUN_ffffff8008683b40(param_1 + 0x398);
      *(int *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + 1;
      FUN_ffffff8008683fb8(param_1 + 0x398);
      *(long *)(lVar11 + 0x738) = param_3;
      *(undefined1 *)(param_3 + 0x110) = 1;
      lVar12 = DAT_ffffff80089b6a80 + 0xfa;
      uVar4 = *(ushort *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2) + 0xe);
      *(undefined1 *)(lVar11 + 0x43a) = 1;
      *(long *)(lVar11 + 0x3b0) = lVar12;
      uVar15 = (uint)(ushort)(uVar4 >> 8 | uVar4 << 8);
      *(uint *)(lVar11 + 0x564) = uVar15;
      *(uint *)(lVar11 + 0x568) = uVar15;
      FUN_ffffff80084c6980(lVar11,lVar11 + 0x3b8);
      *(undefined4 *)(param_3 + 0x80) = 2;
      (**(code **)(*(long *)(lVar11 + 0x428) + 0x10))(lVar11);
      FUN_ffffff8008556a70(lVar11);
      FUN_ffffff800854a228(lVar11);
      FUN_ffffff8008558700(lVar11);
      FUN_ffffff8008544d70(lVar11);
      iVar10 = *(int *)(param_2 + 0x28) + 1;
      *(int *)(lVar11 + 0x4e0) = iVar10;
      iVar13 = *(int *)(param_2 + 0x2c);
      if (iVar10 != iVar13) {
        FUN_ffffff8008558e90(lVar11,param_2);
        iVar13 = *(int *)(lVar11 + 0x4e0);
      }
      *(int *)(param_3 + 0x124) = iVar13;
      puVar6 = (undefined8 *)sp_el0;
      *(undefined4 *)(lVar11 + 0x4e8) = *(undefined4 *)(lVar11 + 0x4e0);
      *(undefined1 *)(param_4 + 2) = 0xff;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar12 = tpidr_el1;
      plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2e0 + lVar12);
      do {
        cVar9 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      iVar10 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar10 + -1;
      if ((iVar10 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68(lVar11);
        return lVar11;
      }
      return lVar11;
    }
  }
LAB_ffffff8008559538:
  puVar6 = (undefined8 *)sp_el0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar11 = tpidr_el1;
  plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x2e8 + lVar11);
  do {
    cVar9 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar5) {
      *plVar2 = *plVar2 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  iVar10 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff8008559588:
  local_20._0_2_ = CONCAT11(*(undefined1 *)((long)param_4 + 0x11),(char)local_20);
  *param_4 = local_30;
  param_4[1] = uStack_28;
  *(undefined4 *)(param_4 + 2) = local_20;
  return 0;
}

