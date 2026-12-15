// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f0880
// address: 0xffffff80080f0880
// body: available
// range: 0xffffff80080f0880-0xffffff80080f0b4b inclusive
// range: 0xffffff80080f0b50-0xffffff80080f0b5b inclusive
// range: 0xffffff80080f0b60-0xffffff80080f0b7b inclusive
// range: 0xffffff80080f0b80-0xffffff80080f0f0b inclusive
// range: 0xffffff80080f0f10-0xffffff80080f0f1b inclusive
// range: 0xffffff80080f0f20-0xffffff80080f0f9b inclusive
// range: 0xffffff80080f0fa0-0xffffff80080f103b inclusive
// range: 0xffffff80080f1040-0xffffff80080f107b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined **
FUN_ffffff80080f0880
          (undefined8 *param_1,uint param_2,undefined *param_3,undefined **param_4,
          undefined *param_5,undefined *param_6,undefined *param_7,int param_8)

{
  int *piVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  undefined **ppuVar13;
  int iVar14;
  long lVar15;
  undefined **ppuVar16;
  
  if ((DAT_ffffff80089bda00 <= param_2) && (param_3 == (undefined *)0x0 || param_2 != 0xffffffff)) {
    return (undefined **)0xffffffffffffffea;
  }
  ppuVar11 = (undefined **)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x470);
  if (ppuVar11 == (undefined **)0x0) {
    return (undefined **)&DAT_fffffffffffffff4;
  }
  if (param_4 == (undefined **)0x0) {
    param_4 = ppuVar11;
  }
  FUN_ffffff8008071340(ppuVar11 + 0x45,s__event_>child_mutex_ffffff8008791dd0,&DAT_ffffff8008ab0fc0)
  ;
  ppuVar11[0x4a] = (undefined *)(ppuVar11 + 0x4a);
  ppuVar11[0x4b] = (undefined *)(ppuVar11 + 0x4a);
  ppuVar11[2] = (undefined *)(ppuVar11 + 2);
  *ppuVar11 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)(ppuVar11 + 2);
  ppuVar11[4] = (undefined *)(ppuVar11 + 4);
  ppuVar11[5] = (undefined *)(ppuVar11 + 4);
  ppuVar11[0x58] = (undefined *)(ppuVar11 + 0x58);
  ppuVar11[1] = (undefined *)ppuVar11;
  ppuVar11[0x59] = (undefined *)(ppuVar11 + 0x58);
  ppuVar11[10] = (undefined *)(ppuVar11 + 10);
  ppuVar11[0xb] = (undefined *)(ppuVar11 + 10);
  ppuVar11[0x66] = (undefined *)(ppuVar11 + 0x66);
  ppuVar11[0x67] = (undefined *)(ppuVar11 + 0x66);
  ppuVar11[8] = (undefined *)0x0;
  ppuVar11[9] = (undefined *)0x0;
  FUN_ffffff800806d8e8(ppuVar11 + 0x5c,s__event_>waitq_ffffff8008791de8,&DAT_ffffff8008ab0fc0);
  ppuVar11[0x62] = (undefined *)0x0;
  ppuVar11[100] = FUN_ffffff80080f78e8;
  FUN_ffffff8008071340(ppuVar11 + 0x51,s__event_>mmap_mutex_ffffff8008791df8,&DAT_ffffff8008ab0fc0);
  *(uint *)((long)ppuVar11 + 0x26c) = param_2;
  puVar12 = (undefined *)param_1[1];
  ppuVar11[0x1a] = (undefined *)*param_1;
  ppuVar11[0x1b] = puVar12;
  puVar12 = (undefined *)param_1[2];
  puVar2 = (undefined *)param_1[3];
  ppuVar11[0x42] = (undefined *)0x1;
  *(undefined2 *)(ppuVar11 + 0x68) = 0;
  *(undefined2 *)((long)ppuVar11 + 0x342) = 0;
  ppuVar11[0x1c] = puVar12;
  ppuVar11[0x1d] = puVar2;
  puVar12 = (undefined *)param_1[5];
  uVar5 = sp_el0;
  ppuVar11[0x1e] = (undefined *)param_1[4];
  ppuVar11[0x1f] = puVar12;
  puVar12 = (undefined *)param_1[7];
  ppuVar11[0x20] = (undefined *)param_1[6];
  ppuVar11[0x21] = puVar12;
  puVar12 = (undefined *)param_1[9];
  ppuVar11[0x22] = (undefined *)param_1[8];
  ppuVar11[0x23] = puVar12;
  puVar12 = (undefined *)param_1[0xb];
  ppuVar11[0x24] = (undefined *)param_1[10];
  ppuVar11[0x25] = puVar12;
  puVar12 = (undefined *)param_1[0xd];
  ppuVar11[0x26] = (undefined *)param_1[0xc];
  ppuVar11[0x27] = puVar12;
  ppuVar11[0xe] = (undefined *)param_4;
  ppuVar11[0xf] = (undefined *)0x0;
  ppuVar11[0x4c] = param_5;
  *(undefined4 *)(ppuVar11 + 0x4d) = 0xffffffff;
  puVar12 = (undefined *)FUN_ffffff800803fea0(uVar5);
  ppuVar11[0x6e] = puVar12;
  Hint_Prefetch(0xffffff8008ab0fc0,2,0,1);
  do {
    puVar12 = _DAT_ffffff8008ab0fc0 + 1;
    cVar4 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(0xffffff8008ab0fc0,0x10);
    if (bVar8) {
      cVar4 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008ab0fc0 = puVar12;
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  *(undefined4 *)(ppuVar11 + 0x11) = 0;
  ppuVar11[0x6f] = puVar12;
  if (param_3 != (undefined *)0x0) {
    piVar1 = (int *)(param_3 + 0x28);
    *(undefined4 *)((long)ppuVar11 + 0x8c) = 4;
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    ppuVar11[0x35] = param_3;
  }
  ppuVar11[0x70] = FUN_ffffff80080ebb00;
  if (param_5 == (undefined *)0x0) {
LAB_ffffff80080f0a8c:
    if (param_6 != (undefined *)0x0) goto LAB_ffffff80080f0a90;
    if ((*(byte *)((long)ppuVar11 + 0xfb) >> 3 & 1) == 0) {
      ppuVar11[0x72] = (undefined *)0x0;
      ppuVar11[0x71] = FUN_ffffff80080f6988;
    }
    else {
      ppuVar11[0x72] = (undefined *)0x0;
      ppuVar11[0x71] = FUN_ffffff80080f6a00;
    }
  }
  else {
    ppuVar11[0x70] = *(undefined **)(param_5 + 0x380);
    if (param_6 == (undefined *)0x0) {
      param_6 = *(undefined **)(param_5 + 0x388);
      param_7 = *(undefined **)(param_5 + 0x390);
      goto LAB_ffffff80080f0a8c;
    }
LAB_ffffff80080f0a90:
    ppuVar11[0x71] = param_6;
    ppuVar11[0x72] = param_7;
  }
  bVar3 = *(byte *)((long)param_1 + 0x29);
  puVar12 = (undefined *)param_1[2];
  *(uint *)(ppuVar11 + 0x11) = -(*(byte *)(ppuVar11 + 0x1f) & 1);
  ppuVar11[0x3a] = puVar12;
  if ((bVar3 & 4) != 0 && puVar12 != (undefined *)0x0) {
    puVar12 = (undefined *)0x1;
    ppuVar11[0x3a] = (undefined *)0x1;
  }
  bVar3 = *(byte *)(param_1 + 5);
  ppuVar11[0x3b] = puVar12;
  ppuVar11[0x3c] = puVar12;
  if (((bVar3 >> 1 & 1) == 0) || (((uint)param_1[3] >> 4 & 1) == 0)) {
    if (((uint)ppuVar11[0x1d] >> 0xb & 1) == 0) {
      ppuVar11[0x23] = (undefined *)0x0;
    }
    if (param_8 == -1) {
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      uVar9 = FUN_ffffff8008087470(0xffffff8008ab0dc0);
      iVar10 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar10 + -1;
      if ((iVar10 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff8008086b80();
      if ((_DAT_ffffff8008ab0e78 == (uint *)0x0) ||
         ((*(uint *)(ppuVar11 + 0x1a) & 0xffffff00) != *_DAT_ffffff8008ab0e78)) {
        ppuVar13 = (undefined **)FUN_ffffff8008272350(&DAT_ffffff8008ab0e78);
      }
      else {
        ppuVar13 = *(undefined ***)
                    (_DAT_ffffff8008ab0e78 + (ulong)(byte)*(uint *)(ppuVar11 + 0x1a) * 2 + 2);
      }
      FUN_ffffff8008086d88();
      if (ppuVar13 == (undefined **)0x0) {
        ppuVar13 = (undefined **)
                   PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308;
        if ((undefined **)
            PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308 !=
            &PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308) {
          do {
            iVar10 = FUN_ffffff80080f07d0(ppuVar13,ppuVar11);
            if (iVar10 == 0) goto LAB_ffffff80080f0fc8;
            if (iVar10 != -2) goto LAB_ffffff80080f0fc4;
            ppuVar13 = (undefined **)*ppuVar13;
          } while (ppuVar13 !=
                   &PTR_s__sgs__REC_>stream_id__REC_>zero___ffffff8008a5c280_0x88_ffffff80089dc308);
        }
        ppuVar13 = (undefined **)0xfffffffffffffffe;
LAB_ffffff80080f0c18:
        FUN_ffffff80080875c0(0xffffff8008ab0dc0,uVar9);
      }
      else {
        iVar10 = FUN_ffffff80080f07d0(ppuVar13,ppuVar11);
        if (iVar10 == 0) goto LAB_ffffff80080f0c18;
LAB_ffffff80080f0fc4:
        ppuVar13 = (undefined **)(long)iVar10;
LAB_ffffff80080f0fc8:
        FUN_ffffff80080875c0(0xffffff8008ab0dc0,uVar9);
        if (ppuVar13 == (undefined **)0x0) goto LAB_ffffff80080f0af8;
      }
      ppuVar16 = ppuVar13;
      if ((undefined **)0xfffffffffffff000 < ppuVar13) goto LAB_ffffff80080f0afc;
      puVar12 = ppuVar11[0xf];
      if ((*(uint *)(puVar12 + 0x34) >> 4 & 1) == 0) {
        if (*(int *)(puVar12 + 0x54) != 0) goto LAB_ffffff80080f0c94;
        goto LAB_ffffff80080f0cb8;
      }
      piVar1 = (int *)(puVar12 + 0x48);
      iVar10 = 0;
      if ((*(uint *)((long)ppuVar11 + 0x8c) >> 2 & 1) == 0) {
        do {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar14 = *piVar1;
            if (*piVar1 != iVar10) goto LAB_ffffff80080f0f4c;
            cVar4 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar10 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar14 = iVar10;
LAB_ffffff80080f0f4c:
          if (iVar10 == iVar14) goto LAB_ffffff80080f0c88;
          iVar10 = iVar14;
        } while (iVar14 < 1);
      }
      else {
        do {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar14 = *piVar1;
            if (*piVar1 != iVar10) goto LAB_ffffff80080f0c80;
            cVar4 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar14 = iVar10;
LAB_ffffff80080f0c80:
          if (iVar10 == iVar14) goto LAB_ffffff80080f0c88;
          iVar10 = iVar14;
        } while (-1 < iVar14);
      }
      ppuVar16 = (undefined **)0xfffffffffffffff0;
      goto LAB_ffffff80080f0f64;
    }
  }
LAB_ffffff80080f0af8:
  ppuVar16 = (undefined **)0xffffffffffffffea;
LAB_ffffff80080f0afc:
  if (ppuVar11[0x35] != (undefined *)0x0) {
    piVar1 = (int *)(ppuVar11[0x35] + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar10 = *piVar1;
      cVar4 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 + -1 == 0) {
      FUN_ffffff800801d080();
    }
  }
  FUN_ffffff8008151e68(ppuVar11);
  return ppuVar16;
LAB_ffffff80080f0c88:
  if (*(int *)(ppuVar11[0xf] + 0x54) == 0) {
LAB_ffffff80080f0cb8:
    if (ppuVar11[0x4c] != (undefined *)0x0) {
      return ppuVar11;
    }
    if (((uint)ppuVar11[0x1d] >> 5 & 1) != 0) {
      iVar10 = FUN_ffffff80080fa718(*(undefined2 *)((long)param_1 + 0x6c));
      ppuVar16 = (undefined **)(long)iVar10;
      if (ppuVar16 != (undefined **)0x0) {
        FUN_ffffff8008151e68(ppuVar11[0x69]);
        goto LAB_ffffff80080f1054;
      }
      if (ppuVar11[0x4c] != (undefined *)0x0) {
        return ppuVar11;
      }
    }
    iVar10 = _DAT_ffffff8008ab0d98;
    if (((ulong)ppuVar11[0x1f] & 0x20100) != 0) {
      Hint_Prefetch(0xffffff80089be7b0,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff80089be7b0,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7b0 = DAT_ffffff80089be7b0 + 1;
        }
      } while (cVar4 != '\0');
    }
    bVar3 = *(byte *)((long)ppuVar11 + 0xf9);
    if ((bVar3 >> 1 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7b8,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff80089be7b8,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7b8 = DAT_ffffff80089be7b8 + 1;
        }
      } while (cVar4 != '\0');
    }
    if ((bVar3 >> 5 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7c0,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff80089be7c0,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7c0 = DAT_ffffff80089be7c0 + 1;
        }
      } while (cVar4 != '\0');
    }
    if ((bVar3 >> 2 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7c8,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff80089be7c8,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7c8 = DAT_ffffff80089be7c8 + 1;
        }
      } while (cVar4 != '\0');
    }
    if ((*(byte *)((long)ppuVar11 + 0xfb) >> 2 & 1) == 0) {
      if (((ulong)ppuVar11[0x1d] & 0x800) == 0 && (*(uint *)((long)ppuVar11 + 0x8c) & 4) == 0)
      goto LAB_ffffff80080f0e78;
    }
    else {
      Hint_Prefetch(0xffffff80089be7d0,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff80089be7d0,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7d0 = DAT_ffffff80089be7d0 + 1;
        }
      } while (cVar4 != '\0');
    }
    if (_DAT_ffffff8008ab0d98 == 0) {
LAB_ffffff80080f0e28:
      FUN_ffffff8008681820(&DAT_ffffff80089dc1d8);
      if (_DAT_ffffff8008ab0d98 == 0) {
        FUN_ffffff80080fc180(0xffffff8008ab0da0);
        FUN_ffffff8008089ed8();
      }
      Hint_Prefetch(0xffffff8008ab0d98,2,0,1);
      do {
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff8008ab0d98,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ab0d98 = _DAT_ffffff8008ab0d98 + 1;
        }
      } while (cVar4 != '\0');
      FUN_ffffff8008681908(&DAT_ffffff80089dc1d8);
    }
    else {
      iVar14 = _DAT_ffffff8008ab0d98 + 1;
      Hint_Prefetch(0xffffff8008ab0d98,2,0,1);
      do {
        iVar7 = _DAT_ffffff8008ab0d98;
        if (_DAT_ffffff8008ab0d98 != iVar10) goto LAB_ffffff80080f0ddc;
        cVar4 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0xffffff8008ab0d98,0x10);
        if (bVar8) {
          cVar4 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ab0d98 = iVar14;
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar10;
LAB_ffffff80080f0ddc:
      if (iVar10 != iVar7) {
        do {
          if (iVar7 == 0) goto LAB_ffffff80080f0e28;
          Hint_Prefetch(0xffffff8008ab0d98,2,0,1);
          do {
            iVar10 = _DAT_ffffff8008ab0d98;
            if (_DAT_ffffff8008ab0d98 != iVar7) goto LAB_ffffff80080f0e10;
            cVar4 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(0xffffff8008ab0d98,0x10);
            if (bVar8) {
              cVar4 = ExclusiveMonitorsStatus();
              _DAT_ffffff8008ab0d98 = iVar7 + 1;
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar7;
LAB_ffffff80080f0e10:
          bVar8 = iVar10 != iVar7;
          iVar7 = iVar10;
        } while (bVar8);
      }
    }
    if (ppuVar11[0x4c] != (undefined *)0x0) {
      return ppuVar11;
    }
LAB_ffffff80080f0e78:
    if ((*(uint *)((long)ppuVar11 + 0x8c) >> 2 & 1) != 0) {
      return ppuVar11;
    }
    if (((ulong)ppuVar11[0x1f] & 0x5822300) == 0) {
      return ppuVar11;
    }
    lVar15 = (&DAT_ffffff80089be8c8)[*(int *)((long)ppuVar11 + 0x26c)];
    FUN_ffffff8008683b40(&DAT_ffffff80089807a0 + lVar15);
    puVar12 = *(undefined **)(&DAT_ffffff80089807a8 + lVar15);
    ppuVar11[0x8c] = puVar12;
    ppuVar11[0x8d] = &DAT_ffffff80089807a8 + lVar15;
    *(undefined ***)(&DAT_ffffff80089807a8 + lVar15) = ppuVar11 + 0x8c;
    *(undefined ***)(puVar12 + 8) = ppuVar11 + 0x8c;
    FUN_ffffff8008683fb8(&DAT_ffffff80089807a0 + lVar15);
    return ppuVar11;
  }
LAB_ffffff80080f0c94:
  puVar12 = (undefined *)
            FUN_ffffff8008150d68((ulong)*(uint *)((long)ppuVar13 + 0x54) << 3,0x24080c0);
  ppuVar11[0x69] = puVar12;
  if (puVar12 != (undefined *)0x0) {
    ppuVar11[0x6a] = (undefined *)0x1;
    goto LAB_ffffff80080f0cb8;
  }
  ppuVar16 = (undefined **)&DAT_fffffffffffffff4;
LAB_ffffff80080f1054:
  FUN_ffffff80080ef2d8(ppuVar11[0xf],(long)ppuVar11 + 0x8c);
LAB_ffffff80080f0f64:
  if ((code *)ppuVar11[0x6b] != (code *)0x0) {
    (*(code *)ppuVar11[0x6b])(ppuVar11);
  }
  FUN_ffffff80080ac0f8(ppuVar13[2]);
  goto LAB_ffffff80080f0afc;
}

