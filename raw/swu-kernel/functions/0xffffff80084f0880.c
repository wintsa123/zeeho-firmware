// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f0880
// address: 0xffffff80084f0880
// body: available
// range: 0xffffff80084f0880-0xffffff80084f0b67 inclusive
// range: 0xffffff80084f0f64-0xffffff80084f0fa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80084f0880(long param_1,undefined8 param_2,long param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 *puVar19;
  
  FUN_ffffff8008014090();
  lVar10 = DAT_ffffff80089b6a80;
  iVar8 = *(int *)(param_1 + 8);
  piVar2 = (int *)(param_1 + 0x1b0);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar6 = *piVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar6 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if ((*(int *)(param_1 + 0xfc) <= iVar6) ||
     ((*(int *)(param_1 + 0xf8) <= iVar6 && ((*(long *)(param_1 + 0x100) - lVar10) + 0x4e2 < 0)))) {
    puVar9 = (undefined8 *)sp_el0;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    lVar5 = tpidr_el1;
    plVar14 = (long *)(*(long *)(param_1 + 0x1c0) + 0x48 + lVar5);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar4) {
        *plVar14 = *plVar14 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar15 = *(int *)(puVar9 + 2);
    *(int *)(puVar9 + 2) = iVar15 + -1;
    if ((iVar15 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008683f60();
    plVar14 = *(long **)(param_1 + 0x1c8);
    if (1 << (ulong)(*(uint *)(plVar14 + 1) & 0x1f) < 1) {
      *(long *)(param_1 + 0x100) = DAT_ffffff80089b6a80;
      FUN_ffffff8008684338(param_1 + 0x1b4);
    }
    else {
      bVar4 = false;
      iVar15 = 0;
      do {
        puVar9 = (undefined8 *)(*plVar14 + (long)iVar15 * 8);
        while (puVar19 = (undefined8 *)*puVar9, puVar19 != (undefined8 *)0x0) {
          while( true ) {
            puVar17 = puVar19 + 5;
            FUN_ffffff8008683cd8(puVar17);
            if ((*(int *)((long)puVar19 + 0x2c) != 1) || (*(char *)((long)puVar19 + 0x8d) < '\0'))
            break;
            *puVar9 = *puVar19;
            *(undefined1 *)((long)puVar19 + 0x8f) = 1;
            FUN_ffffff80086840b8(puVar17);
            FUN_ffffff80084f0118(puVar19);
            puVar19 = (undefined8 *)*puVar9;
            bVar4 = true;
            if (puVar19 == (undefined8 *)0x0) goto LAB_ffffff80084f0c78;
          }
          FUN_ffffff80086840b8(puVar17);
          puVar9 = puVar19;
        }
LAB_ffffff80084f0c78:
        iVar15 = iVar15 + 1;
      } while (iVar15 < 1 << (ulong)(*(uint *)(plVar14 + 1) & 0x1f));
      *(long *)(param_1 + 0x100) = DAT_ffffff80089b6a80;
      FUN_ffffff8008684338(param_1 + 0x1b4);
      if (bVar4) goto LAB_ffffff80084f0908;
    }
    if (*(int *)(param_1 + 0xfc) <= iVar6) {
      iVar8 = FUN_ffffff80084f9280();
      if (iVar8 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087e4438,*(undefined8 *)(param_1 + 0x40));
      }
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar10 = tpidr_el1;
      plVar14 = (long *)(*(long *)(param_1 + 0x1c0) + 0x58 + lVar10);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar4) {
          *plVar14 = *plVar14 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar8 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff80084f0d04;
    }
  }
LAB_ffffff80084f0908:
  puVar9 = (undefined8 *)
           FUN_ffffff8008150d68
                     ((long)(int)((uint)*(ushort *)(param_3 + 0x270) + *(int *)(param_1 + 4)),
                      0x2088020);
  if (puVar9 == (undefined8 *)0x0) {
LAB_ffffff80084f0d04:
    piVar2 = (int *)(param_1 + 0x1b0);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = *piVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    return (undefined8 *)0xffffffffffffff97;
  }
  puVar9[6] = puVar9 + 6;
  piVar2 = (int *)(param_1 + 0x8c);
  puVar9[7] = puVar9 + 6;
  *(undefined4 *)(puVar9 + 8) = 0;
  *(undefined2 *)((long)puVar9 + 0x94) = 0;
  puVar9[4] = lVar10;
  puVar9[0x10] = lVar10;
  *(undefined2 *)((long)puVar9 + 0x96) = 0;
  *(undefined1 *)((long)puVar9 + 0x8d) = 0;
  *(undefined2 *)(puVar9 + 0x18) = 0;
  *(undefined2 *)((long)puVar9 + 0xc2) = 0;
  *(undefined4 *)(puVar9 + 5) = 0;
  *(undefined4 *)(puVar9 + 0x12) = 0;
  *(undefined4 *)((long)puVar9 + 0xbc) = 0;
  puVar9[0x25] = FUN_ffffff80084ecfc0;
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  puVar9[2] = param_1 + 0x48;
  FUN_ffffff80080921b8(puVar9 + 10,0,0,0);
  puVar9[0xd] = FUN_ffffff80084f2be8;
  puVar9[0xe] = puVar9;
  puVar19 = (undefined8 *)sp_el0;
  *(int *)(puVar19 + 2) = *(int *)(puVar19 + 2) + 1;
  lVar10 = tpidr_el1;
  plVar14 = (long *)(*(long *)(param_1 + 0x1c0) + lVar10);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
    if (bVar4) {
      *plVar14 = *plVar14 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar6 = *(int *)(puVar19 + 2);
  *(int *)(puVar19 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar19 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar19 = puVar9 + 0x2a;
  *(undefined1 *)((long)puVar9 + 0x8f) = 1;
  puVar9[1] = param_1;
  *(undefined4 *)((long)puVar9 + 0x2c) = 1;
  FUN_ffffff8008270300(puVar19,param_2,(long)iVar8);
  puVar9[0x29] = param_3;
  puVar17 = (undefined8 *)sp_el0;
  *(int *)(puVar17 + 2) = *(int *)(puVar17 + 2) + 1;
  lVar10 = tpidr_el1;
  piVar2 = (int *)(*(long *)(param_3 + 0x460) + lVar10);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar6 = *(int *)(puVar17 + 2);
  *(int *)(puVar17 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar17 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (((*(code **)(param_1 + 0x20) != (code *)0x0) &&
      (iVar6 = (**(code **)(param_1 + 0x20))(puVar9), iVar6 < 0)) ||
     ((pcVar12 = *(code **)(*(long *)(param_3 + 0x210) + 0x148), pcVar12 != (code *)0x0 &&
      (iVar6 = (*pcVar12)(param_3,puVar9), iVar6 < 0)))) {
LAB_ffffff80084f0d40:
    plVar14 = (long *)(long)iVar6;
    goto LAB_ffffff80084f0d44;
  }
  lVar10 = puVar9[2];
  if (*(code **)(lVar10 + 0x20) != (code *)0x0) {
    iVar6 = (**(code **)(lVar10 + 0x20))(puVar9);
    if (iVar6 < 0) goto LAB_ffffff80084f0d40;
    lVar10 = puVar9[2];
  }
  puVar9[3] = DAT_ffffff80089b6a80 - (*(int *)(lVar10 + 0x70) << 1);
  FUN_ffffff8008683f60();
  plVar18 = *(long **)(param_1 + 0x1c8);
  uVar7 = *(uint *)(plVar18 + 1);
  if (1 << (ulong)(uVar7 & 0x1f) < *(int *)(param_1 + 0x1b0)) {
    puVar17 = (undefined8 *)sp_el0;
    *(int *)(puVar17 + 2) = *(int *)(puVar17 + 2) + 1;
    lVar10 = tpidr_el1;
    plVar14 = (long *)(*(long *)(param_1 + 0x1c0) + 0x10 + lVar10);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar4) {
        *plVar14 = *plVar14 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar6 = *(int *)(puVar17 + 2);
    *(int *)(puVar17 + 2) = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (((uint)*puVar17 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    plVar18 = *(long **)(param_1 + 0x1c8);
    plVar14 = (long *)FUN_ffffff80084edd68(uVar7 + 1);
    if (plVar14 == (long *)0x0) goto LAB_ffffff80084f0af8;
    uVar7 = *(uint *)(plVar18 + 1);
    uVar16 = 0;
    if (1 << (ulong)(uVar7 & 0x1f) != 0) {
      do {
        puVar17 = *(undefined8 **)(*plVar18 + uVar16 * 8);
        if (puVar17 != (undefined8 *)0x0) {
          do {
            uVar7 = (**(code **)(param_1 + 0x10))(puVar17 + 0x2a,puVar17[0x29],(long)plVar14 + 0xc);
            puVar13 = (undefined8 *)*puVar17;
            uVar11 = (ulong)(uVar7 >> (ulong)(0x20U - (int)plVar14[1] & 0x1f));
            *puVar17 = *(undefined8 *)(*plVar14 + uVar11 * 8);
            *(undefined8 **)(*plVar14 + uVar11 * 8) = puVar17;
            puVar17 = puVar13;
          } while (puVar13 != (undefined8 *)0x0);
          uVar7 = *(uint *)(plVar18 + 1);
        }
        uVar1 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar1;
      } while (uVar1 < (uint)(1 << (ulong)(uVar7 & 0x1f)));
    }
    *(long **)(param_1 + 0x1c8) = plVar14;
    FUN_ffffff800808c3d0(plVar18 + 4,FUN_ffffff80084edce8);
    uVar7 = (**(code **)(param_1 + 0x10))(puVar19,param_3,(long)plVar14 + 0xc);
    iVar6 = *(int *)(puVar9[2] + 0x40);
    plVar18 = plVar14;
  }
  else {
LAB_ffffff80084f0af8:
    uVar7 = (**(code **)(param_1 + 0x10))(puVar19,param_3,(long)plVar18 + 0xc);
    iVar6 = *(int *)(puVar9[2] + 0x40);
  }
  if (iVar6 == 0) {
    uVar16 = (ulong)(uVar7 >> (ulong)(0x20U - (int)plVar18[1] & 0x1f));
    plVar14 = *(long **)(*plVar18 + uVar16 * 8);
    while( true ) {
      if (plVar14 == (long *)0x0) {
        *(undefined1 *)((long)puVar9 + 0x8f) = 0;
        if (param_4 != '\0') {
          piVar2 = (int *)((long)puVar9 + 0x2c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        *puVar9 = *(undefined8 *)(*plVar18 + uVar16 * 8);
        *(undefined8 **)(*plVar18 + uVar16 * 8) = puVar9;
        FUN_ffffff8008684338(param_1 + 0x1b4);
        return puVar9;
      }
      if ((param_3 == plVar14[0x29]) &&
         (iVar6 = FUN_ffffff8008270110(plVar14 + 0x2a,puVar19,(long)iVar8), iVar6 == 0)) break;
      plVar14 = (long *)*plVar14;
    }
    if (param_4 != '\0') {
      piVar2 = (int *)((long)plVar14 + 0x2c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  else {
    plVar14 = (undefined8 *)0xffffffffffffffea;
  }
  FUN_ffffff8008684338(param_1 + 0x1b4);
LAB_ffffff80084f0d44:
  piVar2 = (int *)((long)puVar9 + 0x2c);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar8 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff80084eff40(puVar9);
    return plVar14;
  }
  return plVar14;
}

