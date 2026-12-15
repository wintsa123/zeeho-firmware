// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008329c88
// address: 0xffffff8008329c88
// body: available
// range: 0xffffff8008329c88-0xffffff8008329cfb inclusive
// range: 0xffffff8008329d0c-0xffffff8008329d0f inclusive
// range: 0xffffff8008329d14-0xffffff8008329f63 inclusive
// range: 0xffffff8008329f68-0xffffff800832a2bb inclusive
// range: 0xffffff800832a2c0-0xffffff800832a2e3 inclusive
// range: 0xffffff800832a2e8-0xffffff800832a4f3 inclusive
// range: 0xffffff800832a4f8-0xffffff800832a583 inclusive
// range: 0xffffff800832a588-0xffffff800832ab77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff8008329c88(long *param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  long *plVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  int local_18;
  int local_14;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0 || param_2 == (undefined8 *)0x0) {
    return (long *)0xffffffffffffffea;
  }
  plVar25 = (long *)*param_2;
  if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800832a2e4);
    (*pcVar5)();
  }
  if (*param_1 == 0) {
    return (long *)0xffffffffffffffea;
  }
  plVar12 = (long *)param_1[7];
  if (plVar12 == (long *)0x0) {
    return (long *)0xffffffffffffffea;
  }
  if (1 < *(uint *)((long)param_1 + 0x44)) {
    return (long *)0xffffffffffffffea;
  }
  if (plVar12[4] == 0) {
    if (plVar12[1] == 0) {
      if (plVar12[5] == 0) goto LAB_ffffff800832a56c;
    }
    else {
      if (plVar12[3] != 0) goto LAB_ffffff8008329d0c;
      if (plVar12[5] == 0) goto LAB_ffffff8008329d1c;
    }
    if (*plVar12 == 0) {
      return (long *)0xffffffffffffffea;
    }
  }
  else {
    if (plVar12[5] != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008329cfc);
      (*pcVar5)();
    }
    if (plVar12[1] == 0) {
LAB_ffffff800832a56c:
      if ((plVar12[3] != 0) && (*plVar12 == 0)) {
        return (long *)0xffffffffffffffea;
      }
    }
    else if (plVar12[3] != 0) {
LAB_ffffff8008329d0c:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008329d10);
      (*pcVar5)();
    }
  }
LAB_ffffff8008329d1c:
  plVar12 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x3f8);
  if (plVar12 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  lVar8 = FUN_ffffff800811e8e0(param_2,0x38,0x24000c0);
  if (lVar8 == 0) {
    FUN_ffffff8008151e68(plVar12);
    return (long *)&DAT_fffffffffffffff4;
  }
  plVar9 = (long *)FUN_ffffff800832cde8(plVar25,param_1,lVar8,plVar12 + 0x59);
  if (plVar9 == (long *)0x0) {
    plVar9 = *(long **)(lVar8 + 8);
    plVar12[0x59] = *(long *)(lVar8 + 0x18);
  }
  FUN_ffffff8008071340(plVar12 + 0xd,s__rdev_>mutex_ffffff80087b26c8,&DAT_ffffff8008acd140);
  lVar13 = *(long *)(lVar8 + 0x10);
  lVar10 = param_1[9];
  *plVar12 = (long)param_1;
  plVar12[0x12] = lVar10;
  plVar12[0x7a] = lVar13;
  lVar10 = *(long *)(lVar8 + 0x20);
  if (lVar10 == 0) {
    lVar10 = FUN_ffffff8008393150(plVar25,0);
    if (lVar10 == 0) {
      if (*plVar25 != 0) {
        lVar10 = FUN_ffffff8008393150(*plVar25,0);
        goto LAB_ffffff8008329db0;
      }
    }
    else {
      lVar10 = FUN_ffffff8008393150(plVar25,0);
      plVar12[0x6c] = lVar10;
    }
  }
  else {
LAB_ffffff8008329db0:
    plVar12[0x6c] = lVar10;
  }
  plVar12[5] = (long)(plVar12 + 5);
  plVar12[6] = (long)(plVar12 + 5);
  plVar12[3] = (long)(plVar12 + 3);
  plVar12[4] = (long)(plVar12 + 3);
  FUN_ffffff8008073440
            (plVar12 + 7,s____rdev_>notifier__>rwsem_ffffff80087b26d8,&DAT_ffffff8008acd140);
  plVar12[0xc] = 0;
  plVar12[0x6e] = (long)(plVar12 + 0x6e);
  plVar12[0x6d] = 0xfffffffe0;
  plVar12[0x6f] = (long)(plVar12 + 0x6e);
  plVar12[0x70] = (long)FUN_ffffff800832af70;
  FUN_ffffff80080921b8(plVar12 + 0x71,0x200000,0,0);
  plVar12[0x75] = (long)(plVar12 + 0x6d);
  plVar12[0x74] = (long)FUN_ffffff800803c040;
  if (((plVar9 != (long *)0x0) && ((code *)plVar9[0x12] != (code *)0x0)) &&
     (iVar6 = (*(code *)plVar9[0x12])(plVar12[0x7a]), iVar6 < 0)) {
    plVar19 = (long *)(long)iVar6;
    goto LAB_ffffff800832a3ac;
  }
  if (*(uint *)(lVar8 + 0x2c) == 0) {
    if (*(char *)(lVar8 + 0x28) != '\0') goto LAB_ffffff800832a2f0;
  }
  else if (*(uint *)(lVar8 + 0x2c) < 0x200) {
LAB_ffffff800832a2f0:
    FUN_ffffff8008681820(&DAT_ffffff8008a40f18);
    lVar10 = FUN_ffffff80082ab2d8(*(undefined4 *)(lVar8 + 0x2c));
    if ((undefined8 **)DAT_ffffff8008a40f40 == &DAT_ffffff8008a40f40) {
LAB_ffffff800832a348:
      if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
          (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      iVar6 = FUN_ffffff80082ae798
                        (*(undefined4 *)(lVar8 + 0x2c),*(undefined4 *)(lVar8 + 0x34),puVar16);
      if (iVar6 == 0) {
        puVar18 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
        if (puVar18 != (undefined8 *)0x0) {
          puVar18[2] = lVar10;
          *(byte *)(puVar18 + 4) = *(byte *)(puVar18 + 4) & 0xfe | *(byte *)(lVar8 + 0x30) & 1;
          puVar4 = DAT_ffffff8008a40f40;
          puVar11 = DAT_ffffff8008a40f40 + 1;
          DAT_ffffff8008a40f40 = puVar18;
          *puVar11 = puVar18;
          *puVar18 = puVar4;
          puVar18[1] = &DAT_ffffff8008a40f40;
          goto LAB_ffffff800832a628;
        }
        iVar6 = -0xc;
        FUN_ffffff80082ae6c8(*(undefined4 *)(lVar8 + 0x2c));
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
      if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
          (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      plVar19 = (long *)(long)iVar6;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b26f8,puVar16,*(undefined4 *)(lVar8 + 0x2c),plVar19);
      goto LAB_ffffff800832a3ac;
    }
    lVar13 = DAT_ffffff8008a40f40[2];
    puVar18 = DAT_ffffff8008a40f40;
    while (lVar13 != lVar10) {
      puVar18 = (undefined8 *)*puVar18;
      if ((undefined8 **)puVar18 == &DAT_ffffff8008a40f40) goto LAB_ffffff800832a348;
      lVar13 = puVar18[2];
    }
LAB_ffffff800832a628:
    *(int *)((long)puVar18 + 0x1c) = *(int *)((long)puVar18 + 0x1c) + 1;
    plVar12[0x7c] = (long)puVar18;
    FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
  }
  plVar12[99] = (long)&PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98;
  plVar14 = plVar12 + 0x13;
  *plVar14 = (long)plVar25;
  Hint_Prefetch(0xffffff8008a40f50,2,0,1);
  do {
    iVar6 = DAT_ffffff8008a40f50 + 1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008a40f50,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_ffffff8008a40f50 = iVar6;
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  FUN_ffffff80083701e0(plVar14,s_regulator__lu_ffffff80087b2728,(long)iVar6);
  if (plVar9 == (long *)0x0) {
    lVar10 = param_1[1];
    plVar19 = (long *)0x0;
    if (lVar10 == 0) {
      FUN_ffffff80083295e0(plVar12);
      lVar10 = *(long *)(*plVar12 + 0x38);
    }
    else {
LAB_ffffff800832a594:
      plVar12[0x6b] = lVar10;
      FUN_ffffff80083295e0(plVar12);
      lVar10 = *(long *)(*plVar12 + 0x38);
      if (plVar19 != (long *)0x0) goto LAB_ffffff8008329ed4;
    }
    lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x78);
    plVar12[0x69] = lVar13;
  }
  else {
    plVar19 = plVar9 + 1;
    if (*plVar9 == 0) {
      lVar10 = param_1[1];
      if (lVar10 != 0) goto LAB_ffffff800832a594;
    }
    else {
      plVar12[0x6b] = *plVar9;
    }
    FUN_ffffff80083295e0(plVar12);
    lVar10 = *(long *)(*plVar12 + 0x38);
LAB_ffffff8008329ed4:
    lVar13 = FUN_ffffff800811e8e0(plVar19,0x78,0x24000c0);
    plVar12[0x69] = lVar13;
  }
  if (lVar13 == 0) {
    plVar19 = (long *)&DAT_fffffffffffffff4;
    lVar10 = 0;
    goto LAB_ffffff800832a28c;
  }
  puVar18 = (undefined8 *)*plVar12;
  plVar15 = (long *)puVar18[7];
  if ((((*(byte *)(lVar13 + 0x74) >> 2 & 1) == 0) || (*(int *)(lVar13 + 8) == 0)) ||
     (*(int *)(lVar13 + 0xc) == 0)) {
LAB_ffffff8008329f18:
    pcVar5 = (code *)*plVar15;
    if ((pcVar5 != (code *)0x0) && (iVar6 = *(int *)(puVar18 + 6), iVar6 != 0)) {
      local_14 = *(int *)(lVar13 + 8);
      if (iVar6 == 1 && local_14 == 0) {
        *(undefined4 *)(lVar13 + 8) = 1;
        *(undefined4 *)(lVar13 + 0xc) = 0x7fffffff;
        local_18 = 0x7fffffff;
        local_14 = 1;
        pcVar5 = (code *)*plVar15;
LAB_ffffff8008329f54:
        iVar22 = -0x80000000;
        iVar21 = 0x7fffffff;
        iVar20 = 0;
        while( true ) {
          iVar7 = (*pcVar5)(plVar12,iVar20);
          if (0 < iVar7) {
            if (local_14 <= iVar7 && iVar7 < iVar21) {
              iVar21 = iVar7;
            }
            if (iVar7 <= local_18 && iVar22 < iVar7) {
              iVar22 = iVar7;
            }
          }
          if (iVar6 == iVar20 + 1) break;
          pcVar5 = (code *)*plVar15;
          iVar20 = iVar20 + 1;
        }
        if (iVar22 < iVar21) {
LAB_ffffff800832a4c4:
          if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
              (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          plVar19 = (long *)0xffffffffffffffea;
          FUN_ffffff80080fcfec(&DAT_ffffff80087b27e8,puVar16,iVar21,iVar22);
          goto LAB_ffffff800832a288;
        }
        if (*(int *)(lVar13 + 8) < iVar21) {
          *(int *)(lVar13 + 8) = iVar21;
        }
        if (iVar22 < *(int *)(lVar13 + 0xc)) {
          *(int *)(lVar13 + 0xc) = iVar22;
        }
        puVar18 = (undefined8 *)*plVar12;
      }
      else {
        local_18 = *(int *)(lVar13 + 0xc);
        if (local_14 != 0 || local_18 != 0) {
          if ((local_14 < 1 || local_18 < 1) || local_18 < local_14) {
            if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
                (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
               (puVar16 = (undefined1 *)*puVar18, puVar16 == (undefined1 *)0x0)) {
              puVar16 = &DAT_ffffff800879ae00;
            }
            plVar19 = (long *)0xffffffffffffffea;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b27c0,puVar16);
            goto LAB_ffffff800832a288;
          }
          if (0 < iVar6) goto LAB_ffffff8008329f54;
          iVar21 = 0x7fffffff;
          iVar22 = -0x80000000;
          goto LAB_ffffff800832a4c4;
        }
      }
    }
    puVar11 = (undefined8 *)plVar12[0x69];
    if (*(int *)((long)puVar11 + 0x14) != 0 || *(int *)(puVar11 + 3) != 0) {
      if (*(int *)(puVar11 + 3) < *(int *)((long)puVar11 + 0x14)) {
        if (((puVar11 == (undefined8 *)0x0) ||
            (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
           (puVar16 = (undefined1 *)*puVar18, puVar16 == (undefined1 *)0x0)) {
          puVar16 = &DAT_ffffff800879ae00;
        }
        plVar19 = (long *)0xffffffffffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b2820,puVar16);
        goto LAB_ffffff800832a288;
      }
      pcVar5 = *(code **)(puVar18[7] + 0x30);
      if ((pcVar5 == (code *)0x0) || (*(long *)(puVar18[7] + 0x38) == 0)) {
        if (((puVar11 == (undefined8 *)0x0) ||
            (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
           (puVar16 = (undefined1 *)*puVar18, puVar16 == (undefined1 *)0x0)) {
          puVar16 = &DAT_ffffff800879ae00;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087b2848,puVar16);
        puVar11 = (undefined8 *)plVar12[0x69];
      }
      else {
        iVar6 = (*pcVar5)(plVar12);
        plVar19 = (long *)(long)iVar6;
        puVar11 = (undefined8 *)plVar12[0x69];
        if (iVar6 < 0) {
          if (((puVar11 == (undefined8 *)0x0) ||
              (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b2880,puVar16,iVar6);
          goto LAB_ffffff800832a288;
        }
      }
    }
    if ((*(int *)((long)puVar11 + 0x1c) != 0) && (*(code **)(lVar10 + 0x40) != (code *)0x0)) {
      iVar6 = (**(code **)(lVar10 + 0x40))(plVar12);
      plVar19 = (long *)(long)iVar6;
      puVar11 = (undefined8 *)plVar12[0x69];
      if (iVar6 < 0) {
        if (((puVar11 == (undefined8 *)0x0) ||
            (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
           (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
          puVar16 = &DAT_ffffff800879ae00;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087b28b0,puVar16);
        lVar10 = plVar12[0x69];
        goto LAB_ffffff800832a28c;
      }
    }
    if (*(int *)(puVar11 + 0xc) != 0) {
      iVar6 = FUN_ffffff8008324f58(plVar12);
      plVar19 = (long *)(long)iVar6;
      puVar11 = (undefined8 *)plVar12[0x69];
      if (iVar6 < 0) {
        if (((puVar11 == (undefined8 *)0x0) ||
            (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
           (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
          puVar16 = &DAT_ffffff800879ae00;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087b28d8,puVar16);
        lVar10 = plVar12[0x69];
        goto LAB_ffffff800832a28c;
      }
    }
    if (*(int *)((long)puVar11 + 100) == 0) {
LAB_ffffff800832a06c:
      if ((*(byte *)((long)puVar11 + 0x74) & 3) != 0) {
        iVar6 = FUN_ffffff80083288b0(plVar12);
        plVar19 = (long *)(long)iVar6;
        puVar11 = (undefined8 *)plVar12[0x69];
        if (iVar6 < 0 && iVar6 != -0x16) {
          if (((puVar11 == (undefined8 *)0x0) ||
              (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b2948,puVar16);
          lVar10 = plVar12[0x69];
          goto LAB_ffffff800832a28c;
        }
      }
      if ((*(int *)(puVar11 + 0xd) != 0) ||
         (bVar1 = *(byte *)((long)puVar11 + 0x74), (bVar1 >> 3 & 1) != 0)) {
        if (*(code **)(lVar10 + 0x88) != (code *)0x0) {
          iVar6 = (**(code **)(lVar10 + 0x88))(plVar12);
          plVar19 = (long *)(long)iVar6;
          puVar11 = (undefined8 *)plVar12[0x69];
          if (iVar6 < 0) {
            if (((puVar11 == (undefined8 *)0x0) ||
                (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
               (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
              puVar16 = &DAT_ffffff800879ae00;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087b2960,puVar16);
            lVar10 = plVar12[0x69];
            goto LAB_ffffff800832a28c;
          }
        }
        bVar1 = *(byte *)((long)puVar11 + 0x74);
      }
      uVar17 = (uint)bVar1;
      if (((bVar1 >> 5 & 1) != 0) && (*(code **)(lVar10 + 0xf0) != (code *)0x0)) {
        iVar6 = (**(code **)(lVar10 + 0xf0))(plVar12);
        plVar19 = (long *)(long)iVar6;
        puVar11 = (undefined8 *)plVar12[0x69];
        if (iVar6 < 0) {
          if (((puVar11 == (undefined8 *)0x0) ||
              (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b2980,puVar16);
          lVar10 = plVar12[0x69];
          goto LAB_ffffff800832a28c;
        }
        uVar17 = (uint)*(byte *)((long)puVar11 + 0x74);
      }
      if (((uVar17 >> 4 & 1) != 0) && (*(code **)(lVar10 + 0xa0) != (code *)0x0)) {
        iVar6 = (**(code **)(lVar10 + 0xa0))(plVar12);
        plVar19 = (long *)(long)iVar6;
        puVar11 = (undefined8 *)plVar12[0x69];
        if (iVar6 < 0) {
          if (((puVar11 == (undefined8 *)0x0) ||
              (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b29a0,puVar16);
          lVar10 = plVar12[0x69];
          goto LAB_ffffff800832a28c;
        }
        uVar17 = (uint)*(byte *)((long)puVar11 + 0x74);
      }
      if (((uVar17 >> 6 & 1) != 0) && (*(code **)(lVar10 + 0x48) != (code *)0x0)) {
        iVar6 = (**(code **)(lVar10 + 0x48))(plVar12);
        plVar19 = (long *)(long)iVar6;
        puVar11 = (undefined8 *)plVar12[0x69];
        if (iVar6 < 0) {
          if (((puVar11 == (undefined8 *)0x0) ||
              (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b29c0,puVar16);
          lVar10 = plVar12[0x69];
          goto LAB_ffffff800832a28c;
        }
      }
      if ((*(int *)(puVar11 + 0xe) != 0) && (*(code **)(lVar10 + 0x50) != (code *)0x0)) {
        iVar6 = (**(code **)(lVar10 + 0x50))(plVar12,*(int *)(puVar11 + 0xe) == 2);
        plVar19 = (long *)(long)iVar6;
        if (iVar6 < 0) {
          if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
              (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
             (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
            puVar16 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b29f0,puVar16);
          lVar10 = plVar12[0x69];
          goto LAB_ffffff800832a28c;
        }
      }
      FUN_ffffff8008325b80(plVar12);
      if (plVar9 == (long *)0x0) {
LAB_ffffff800832a430:
        plVar25 = *(long **)(*plVar12 + 0x38);
        if (((plVar25[4] == 0) && (*plVar25 == 0)) && (*(int *)(*plVar12 + 0x5c) == 0)) {
          *(byte *)(plVar12 + 0x7d) = *(byte *)(plVar12 + 0x7d) | 2;
        }
        plVar12[0x27] = (long)plVar12;
        iVar6 = FUN_ffffff8008372390(plVar14);
        plVar19 = (long *)(long)iVar6;
        if (iVar6 == 0) {
          FUN_ffffff8008325f68(plVar12);
          FUN_ffffff8008377080
                    (&PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98,0,0,
                     FUN_ffffff8008329c58);
          FUN_ffffff8008151e68(lVar8);
          return plVar12;
        }
        FUN_ffffff80083704c8(plVar14);
      }
      else {
        FUN_ffffff8008681820(&DAT_ffffff8008a40f18);
        if ((int)plVar9[0x10] < 1) {
LAB_ffffff800832a420:
          FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
          goto LAB_ffffff800832a430;
        }
        lVar10 = *(long *)plVar9[0x11];
        lVar13 = ((long *)plVar9[0x11])[1];
        if (lVar13 == 0) {
          plVar19 = (long *)0xffffffffffffffea;
          uVar24 = 0;
        }
        else {
          uVar24 = 0;
          uVar23 = 0;
          do {
            puVar18 = DAT_ffffff8008a40e88;
            if ((undefined8 **)DAT_ffffff8008a40e88 != &DAT_ffffff8008a40e88) {
              do {
                while (puVar18[2] != 0) {
                  if ((lVar10 != 0) && (iVar6 = FUN_ffffff8008270830(puVar18[2],lVar10), iVar6 == 0)
                     ) {
LAB_ffffff800832a194:
                    iVar6 = FUN_ffffff8008270830(puVar18[3],lVar13);
                    if (iVar6 == 0) {
                      plVar19 = (long *)0xfffffffffffffff0;
                      goto LAB_ffffff800832a238;
                    }
                  }
                  puVar18 = (undefined8 *)*puVar18;
                  if ((undefined8 **)puVar18 == &DAT_ffffff8008a40e88) goto LAB_ffffff800832a1d0;
                }
                if (lVar10 == 0) goto LAB_ffffff800832a194;
                puVar18 = (undefined8 *)*puVar18;
              } while ((undefined8 **)puVar18 != &DAT_ffffff8008a40e88);
            }
LAB_ffffff800832a1d0:
            puVar18 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x28);
            if (puVar18 == (undefined8 *)0x0) {
              plVar19 = (long *)&DAT_fffffffffffffff4;
              goto LAB_ffffff800832a238;
            }
            puVar18[3] = lVar13;
            puVar18[4] = plVar12;
            if (lVar10 != 0) {
              lVar10 = FUN_ffffff800811e7f0(lVar10,0x24000c0);
              puVar18[2] = lVar10;
              if (lVar10 == 0) {
                plVar19 = (long *)&DAT_fffffffffffffff4;
                FUN_ffffff8008151e68(puVar18);
                goto LAB_ffffff800832a238;
              }
            }
            puVar4 = DAT_ffffff8008a40e88;
            uVar17 = (int)uVar23 + 1;
            uVar23 = (ulong)uVar17;
            puVar11 = DAT_ffffff8008a40e88 + 1;
            DAT_ffffff8008a40e88 = puVar18;
            *puVar11 = puVar18;
            *puVar18 = puVar4;
            puVar18[1] = &DAT_ffffff8008a40e88;
            if ((int)plVar9[0x10] <= (int)uVar17) goto LAB_ffffff800832a420;
            uVar24 = -(ulong)(uVar17 >> 0x1f) & 0xfffffff000000000 | uVar23 << 4;
            lVar10 = *(long *)(plVar9[0x11] + uVar24);
            lVar13 = *(long *)(plVar9[0x11] + uVar24 + 8);
          } while (lVar13 != 0);
          plVar19 = (long *)0xffffffffffffffea;
        }
LAB_ffffff800832a238:
        FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
        FUN_ffffff8008371618
                  (plVar25,s_Failed_to_set_supply__s_ffffff80087b2a18,
                   *(undefined8 *)(plVar9[0x11] + uVar24 + 8));
      }
      FUN_ffffff8008681820(&DAT_ffffff8008a40f18);
      FUN_ffffff8008325630(plVar12);
      FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
      goto LAB_ffffff800832a288;
    }
    if (*(code **)(lVar10 + 0x70) == (code *)0x0) {
      if (((puVar11 == (undefined8 *)0x0) ||
          (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      plVar19 = (long *)0xffffffffffffffea;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2900,puVar16);
      lVar10 = plVar12[0x69];
    }
    else {
      iVar6 = (**(code **)(lVar10 + 0x70))(plVar12);
      puVar11 = (undefined8 *)plVar12[0x69];
      if (-1 < iVar6) goto LAB_ffffff800832a06c;
      if (((puVar11 == (undefined8 *)0x0) ||
          (puVar16 = (undefined1 *)*puVar11, puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      plVar19 = (long *)(long)iVar6;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2920,puVar16);
      lVar10 = plVar12[0x69];
    }
  }
  else {
    iVar6 = FUN_ffffff8008324998(plVar12);
    plVar19 = (long *)(long)iVar6;
    puVar18 = (undefined8 *)plVar12[0x69];
    if (iVar6 < 0) {
      if (((puVar18 == (undefined8 *)0x0) ||
          (puVar16 = (undefined1 *)*puVar18, puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2738,puVar16,iVar6);
    }
    else {
      iVar21 = *(int *)((long)puVar18 + 0xc);
      if (iVar6 <= iVar21) {
        iVar21 = iVar6;
        if (iVar6 < *(int *)(puVar18 + 1)) {
          iVar21 = *(int *)(puVar18 + 1);
        }
        if (iVar6 == iVar21) {
          puVar18 = (undefined8 *)*plVar12;
          goto LAB_ffffff8008329f18;
        }
      }
      if (((puVar18 == (undefined8 *)0x0) ||
          (puVar16 = (undefined1 *)*puVar18, puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2768,puVar16,iVar6,iVar21,iVar21);
      iVar6 = FUN_ffffff8008326e68(plVar12,iVar21,iVar21);
      plVar19 = (long *)(long)iVar6;
      if (-1 < iVar6) {
        puVar18 = (undefined8 *)*plVar12;
        goto LAB_ffffff8008329f18;
      }
      if ((((undefined8 *)plVar12[0x69] == (undefined8 *)0x0) ||
          (puVar16 = *(undefined1 **)plVar12[0x69], puVar16 == (undefined1 *)0x0)) &&
         (puVar16 = *(undefined1 **)*plVar12, puVar16 == (undefined1 *)0x0)) {
        puVar16 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b2790,puVar16,iVar21,iVar21,iVar6);
    }
LAB_ffffff800832a288:
    lVar10 = plVar12[0x69];
  }
LAB_ffffff800832a28c:
  FUN_ffffff8008151e68(lVar10);
  FUN_ffffff8008681820(&DAT_ffffff8008a40f18);
  FUN_ffffff8008328ca0(plVar12 + 0x7c);
  FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
LAB_ffffff800832a3ac:
  FUN_ffffff8008151e68(plVar12);
  FUN_ffffff8008151e68(lVar8);
  return plVar19;
}

