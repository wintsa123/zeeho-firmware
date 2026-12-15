// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085ad8c0
// address: 0xffffff80085ad8c0
// body: available
// range: 0xffffff80085ad8c0-0xffffff80085adafb inclusive
// range: 0xffffff80085adb00-0xffffff80085adc4b inclusive
// range: 0xffffff80085adc50-0xffffff80085add7b inclusive
// range: 0xffffff80085add80-0xffffff80085ade3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80085ad8c0(long param_1,int param_2)

{
  long ******pppppplVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *******ppppppplVar9;
  int *piVar10;
  long *******ppppppplVar11;
  long lVar12;
  undefined8 *puVar13;
  long ******pppppplVar14;
  long *******ppppppplVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x498);
  iVar6 = FUN_ffffff80084f3220();
  if (iVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_addrconf_c_ffffff80087ea5b8,0xdf0);
    FUN_ffffff8008271810();
  }
  FUN_ffffff80085b77b0(lVar12,param_1);
  FUN_ffffff80084f0350(&DAT_ffffff8008a75c38,param_1);
  lVar18 = *(long *)(param_1 + 0x2f0);
  if (lVar18 == 0) {
    return 0xffffffed;
  }
  if (param_2 == 0) {
    iVar6 = *(int *)(*(long *)(lVar12 + 0x6f0) + 0xa8);
    if (iVar6 == 0) goto LAB_ffffff80085add30;
  }
  else {
    *(undefined4 *)(lVar18 + 0xf4) = 1;
    *(undefined8 *)(param_1 + 0x2f0) = 0;
    FUN_ffffff80085da7f8(lVar18);
    if (*(int *)(*(long *)(lVar12 + 0x6f0) + 0xa8) != 0) {
      bVar2 = false;
      bVar4 = false;
      bVar5 = false;
      goto LAB_ffffff80085ad968;
    }
LAB_ffffff80085add30:
    iVar6 = *(int *)(lVar18 + 0x1d8);
  }
  bVar5 = false;
  bVar4 = param_2 == 0;
  bVar2 = bVar4 && 0 < iVar6;
  if (bVar4 && 0 < iVar6) {
    bVar5 = *(int *)(lVar18 + 0x1a0) == 0;
    bVar4 = bVar2;
  }
LAB_ffffff80085ad968:
  puVar13 = (undefined8 *)&DAT_ffffff8008adb858;
  do {
    FUN_ffffff8008683ea0(0xffffff8008adb978);
    while (plVar16 = (long *)*puVar13, plVar16 != (long *)0x0) {
      while( true ) {
        plVar17 = plVar16 + -0x16;
        if (plVar17 == (long *)0x0) goto LAB_ffffff80085ad9a8;
        if ((plVar16[-2] == lVar18) &&
           (((FUN_ffffff80085a9608(plVar17), !bVar5 || ((*(uint *)(plVar16 + -0x11) >> 7 & 1) == 0))
            || (uVar8 = FUN_ffffff80085ddc70(plVar17), (uVar8 & 0x30) != 0)))) break;
        plVar16 = (long *)*plVar16;
        if (plVar16 == (long *)0x0) goto LAB_ffffff80085ad9a8;
      }
      plVar17 = (long *)plVar16[1];
      if (plVar17 != (long *)0x0) {
        lVar12 = *plVar16;
        *plVar17 = lVar12;
        if (lVar12 != 0) {
          *(long **)(lVar12 + 8) = plVar17;
        }
        plVar16[1] = 0;
      }
    }
LAB_ffffff80085ad9a8:
    puVar13 = puVar13 + 1;
    FUN_ffffff80086842b0(0xffffff8008adb978);
  } while (puVar13 != (undefined8 *)0xffffff8008adb8d8);
  lVar12 = lVar18 + 0xe8;
  FUN_ffffff8008683f60(lVar12);
  iVar6 = FUN_ffffff80080919a8(lVar18 + 0x208);
  if (iVar6 != 0) {
    piVar10 = (int *)(lVar18 + 0xec);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = *piVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (bVar4) {
    *(uint *)(lVar18 + 0xf0) = *(uint *)(lVar18 + 0xf0) & 0x7fffffcf;
  }
  lVar7 = *(long *)(lVar18 + 0x108);
  while (lVar18 + 0x108 != lVar7) {
    plVar17 = *(long **)(lVar18 + 0x108);
    lVar7 = *plVar17;
    plVar16 = (long *)plVar17[1];
    *(long **)(lVar7 + 8) = plVar16;
    *plVar16 = lVar7;
    *plVar17 = (long)&DAT_dead000000000100;
    plVar17[1] = (long)&DAT_dead000000000200;
    FUN_ffffff8008684338(lVar12);
    FUN_ffffff8008683ea0(plVar17 + -0x16);
    if (plVar17[2] != 0) {
      piVar10 = (int *)(plVar17[2] + 0x1c);
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar6 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80085ab910();
      }
      plVar17[2] = 0;
    }
    FUN_ffffff80086842b0(plVar17 + -0x16);
    piVar10 = (int *)((long)plVar17 + -0xb4);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      iVar6 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff80085ab910(plVar17 + -0x1a);
    }
    FUN_ffffff8008683f60(lVar12);
    lVar7 = *(long *)(lVar18 + 0x108);
  }
  bVar4 = false;
  if (bVar2) {
    bVar4 = *(int *)(lVar18 + 0x1a0) == 0;
  }
  ppppppplVar11 = *(long ********)(lVar18 + 8);
  pppppplVar14 = *ppppppplVar11;
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
  ppppppplVar9 = ppppppplVar11 + -0x18;
  do {
    while( true ) {
      if (ppppppplVar11 == (long *******)(lVar18 + 8)) {
        FUN_ffffff8008684338(lVar12);
        while (ppppppplVar11 = local_10, &local_10 != (long ********)local_10) {
          ppppppplVar9 = local_10 + -0x18;
          pppppplVar14 = *local_10;
          pppppplVar1 = local_10[1];
          pppppplVar14[1] = (long *****)pppppplVar1;
          *pppppplVar1 = (long *****)pppppplVar14;
          *local_10 = (long ******)&DAT_dead000000000100;
          ppppppplVar11[1] = (long ******)&DAT_dead000000000200;
          piVar10 = (int *)((long)ppppppplVar11 + -0xa4);
          Hint_Prefetch(piVar10,2,0,1);
          do {
            iVar6 = *piVar10;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar2) {
              *piVar10 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff80085ab910(ppppppplVar9);
          }
        }
        if (param_2 == 0) {
          FUN_ffffff80085cce30(lVar18);
          *(undefined8 *)(lVar18 + 0x240) = DAT_ffffff80089b6a80;
          return 0;
        }
        FUN_ffffff80085a1d20(lVar18);
        FUN_ffffff80085cd018(lVar18);
        *(undefined8 *)(lVar18 + 0x240) = DAT_ffffff80089b6a80;
        FUN_ffffff80085a9d60(lVar18 + 0x1e0);
        FUN_ffffff80084eeb70(*(undefined8 *)(lVar18 + 0x128));
        FUN_ffffff80084edc08(&DAT_ffffff8008a75c38,*(undefined8 *)(lVar18 + 0x128));
        FUN_ffffff80084f0350(&DAT_ffffff8008a75c38,param_1);
        piVar10 = (int *)(lVar18 + 0xec);
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar6 = *piVar10;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff80085ddb90(lVar18);
        }
        return 0;
      }
      ppppppplVar15 = (long *******)((long)pppppplVar14 + 0xffffffffffffff40);
      FUN_ffffff80085a9608(ppppppplVar9);
      if (((bVar4) && ((*(uint *)((long)ppppppplVar9 + 0x28) >> 7 & 1) != 0)) &&
         (uVar8 = FUN_ffffff80085ddc70(ppppppplVar9), (uVar8 & 0x30) == 0)) break;
      pppppplVar14 = *(long *******)((long)ppppppplVar9 + 0xc0);
      pppppplVar1 = *(long *******)((long)ppppppplVar9 + 200);
      pppppplVar14[1] = (long *****)pppppplVar1;
      *pppppplVar1 = (long *****)pppppplVar14;
      local_10[1] = (long ******)ppppppplVar11;
      *(long ********)((long)ppppppplVar9 + 0xc0) = local_10;
      *(long *********)((long)ppppppplVar9 + 200) = &local_10;
      local_10 = ppppppplVar11;
      FUN_ffffff8008684338(lVar12);
      FUN_ffffff8008683ea0((long *******)((long)ppppppplVar9 + 0x20U));
      iVar6 = *(int *)((long)ppppppplVar9 + 0x24);
      *(undefined4 *)((long)ppppppplVar9 + 0x24) = 4;
      FUN_ffffff80086842b0((long *******)((long)ppppppplVar9 + 0x20U));
      if (iVar6 == 4) goto LAB_ffffff80085adbe8;
      FUN_ffffff80085ad100(0x15,ppppppplVar9);
      FUN_ffffff80085ddb08(2,ppppppplVar9);
LAB_ffffff80085adb60:
      FUN_ffffff8008683f60(lVar12);
      ppppppplVar11 = ppppppplVar15 + 0x18;
      pppppplVar14 = *ppppppplVar11;
      ppppppplVar9 = ppppppplVar15;
    }
    FUN_ffffff8008684338(lVar12);
    FUN_ffffff8008683ea0((long *******)((long)ppppppplVar9 + 0x20U));
    *(undefined4 *)((long)ppppppplVar9 + 0x24) = 0;
    if ((*(uint *)((long)ppppppplVar9 + 0x28) >> 1 & 1) == 0) {
      *(uint *)((long)ppppppplVar9 + 0x28) = *(uint *)((long)ppppppplVar9 + 0x28) | 0x40;
    }
    pppppplVar14 = *(long *******)((long)ppppppplVar9 + 0xa8);
    *(long *******)((long)ppppppplVar9 + 0xa8) = (long ******)0x0;
    FUN_ffffff80086842b0((long *******)((long)ppppppplVar9 + 0x20U));
    if (pppppplVar14 != (long ******)0x0) {
      FUN_ffffff80085b71c8(pppppplVar14);
    }
LAB_ffffff80085adbe8:
    if (*(int *)(lVar18 + 0x130) != 0) {
      FUN_ffffff80085a8490(ppppppplVar9);
    }
    if (((ulong)(**(long *******)((long)ppppppplVar9 + 0xa0))[0x46] & 0x88) != 0)
    goto LAB_ffffff80085adb60;
    FUN_ffffff80085a9e48(*(long *******)((long)ppppppplVar9 + 0xa0),ppppppplVar9);
    FUN_ffffff8008683f60(lVar12);
    ppppppplVar11 = ppppppplVar15 + 0x18;
    pppppplVar14 = *ppppppplVar11;
    ppppppplVar9 = ppppppplVar15;
  } while( true );
}

