// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083b5450
// address: 0xffffff80083b5450
// body: available
// range: 0xffffff80083b5450-0xffffff80083b5543 inclusive
// range: 0xffffff80083b5548-0xffffff80083b58eb inclusive
// range: 0xffffff80083b58f0-0xffffff80083b594b inclusive
// range: 0xffffff80083b5950-0xffffff80083b59e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b5450(long param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  
  FUN_ffffff8008014090();
  plVar12 = *(long **)(param_1 + 0x438);
  plVar10 = plVar12 + 10;
  lVar13 = *plVar12;
  do {
    while( true ) {
      lVar9 = FUN_ffffff800824de78(param_1);
      if (lVar9 == 0) {
        return;
      }
      if (1 < *(int *)((long)plVar12 + 0x744) - 6U && *(int *)((long)plVar12 + 0x744) != 4) break;
      FUN_ffffff80083bda18
                (&DAT_ffffff8008796c78,plVar12,0,s_rejecting_I_O_to_offline_device_ffffff80087bfb00)
      ;
      plVar16 = *(long **)(lVar9 + 0xe0);
      FUN_ffffff800824dc08(lVar9);
      FUN_ffffff80083bdb10(&DAT_ffffff8008782b68,plVar16,s_killing_request_ffffff80087bfb90);
      plVar11 = (long *)*plVar16;
      lVar14 = *plVar11;
      lVar15 = plVar11[0x32];
      FUN_ffffff80083b4200(plVar16);
      *(undefined4 *)(plVar16 + 0x29) = 0x10000;
      piVar2 = (int *)(*plVar16 + 0x184);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      plVar11 = plVar11 + 6;
      Hint_Prefetch(plVar11,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar6) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      piVar2 = (int *)(lVar14 + 0x148);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (*(int *)(lVar15 + 0x2c8) != 0) {
        piVar2 = (int *)(lVar15 + 0x2c0);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = *piVar2 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      FUN_ffffff8008255420(lVar9);
    }
    puVar1 = (uint *)(plVar12 + 6);
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar4 = *puVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar6) {
        *puVar1 = uVar4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (*(int *)((long)plVar12 + 0x34) != 0) {
      if (uVar4 != 0) goto LAB_ffffff80083b5514;
      piVar2 = (int *)((long)plVar12 + 0x34);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar8 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (0 < iVar8 + -1) {
        if (*(long *)(param_1 + 200) == 0) {
          FUN_ffffff8008249898(param_1,3);
        }
        goto LAB_ffffff80083b5514;
      }
    }
    if (*(ushort *)(plVar12 + 0xc) <= uVar4) {
LAB_ffffff80083b5514:
      Hint_Prefetch(puVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar6) {
          *puVar1 = *puVar1 - 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      return;
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x440) >> 1 & 1) == 0) ||
       (iVar8 = FUN_ffffff800824ef70(param_1,lVar9), iVar8 != 0)) {
      FUN_ffffff800824dc08(lVar9);
    }
    FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
    lVar14 = *(long *)(lVar9 + 0xe0);
    if (lVar14 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bfba8,s_scsi_request_fn_ffffff80086f2100);
      FUN_ffffff8008249500(lVar9,&DAT_ffffff80087bfc00);
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b58ec);
      (*pcVar7)();
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x440) >> 1 & 1) != 0) &&
       (((uint)*(undefined8 *)(lVar9 + 0x48) >> 0x11 & 1) == 0)) {
      FUN_ffffff8008683ba8(*(undefined8 *)(lVar13 + 0x58));
      plVar10 = plVar12 + 10;
      if (plVar10 == (long *)plVar12[10]) {
        plVar11 = *(long **)(lVar13 + 0x48);
        *(long **)(lVar13 + 0x48) = plVar10;
        plVar12[10] = lVar13 + 0x40;
        plVar12[0xb] = (long)plVar11;
        *plVar11 = (long)plVar10;
      }
LAB_ffffff80083b598c:
      FUN_ffffff8008684060(*(undefined8 *)(lVar13 + 0x58));
      goto LAB_ffffff80083b5628;
    }
    lVar15 = plVar12[0x32];
    if ((*(byte *)(lVar15 + 700) >> 1 & 1) != 0) {
      FUN_ffffff8008683ba8(*(undefined8 *)(lVar13 + 0x58));
      if (*(long **)(lVar15 + -0x28) != (long *)0x0 && plVar12 != *(long **)(lVar15 + -0x28))
      goto LAB_ffffff80083b598c;
      *(long **)(lVar15 + -0x28) = plVar12;
      FUN_ffffff8008684060(*(undefined8 *)(lVar13 + 0x58));
    }
    if (*(int *)(lVar15 + 0x2c8) != 0) {
      puVar3 = (uint *)(lVar15 + 0x2c0);
      Hint_Prefetch(puVar3,2,0,1);
      do {
        uVar4 = *puVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar6) {
          *puVar3 = uVar4 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(int *)(lVar15 + 0x2c4) < 1) {
LAB_ffffff80083b5600:
        if (uVar4 < *(uint *)(lVar15 + 0x2c8)) goto LAB_ffffff80083b560c;
LAB_ffffff80083b58f0:
        FUN_ffffff8008683ba8(*(undefined8 *)(lVar13 + 0x58));
        lVar14 = plVar12[10];
        plVar10 = (long *)plVar12[0xb];
        *(long **)(lVar14 + 8) = plVar10;
        *plVar10 = lVar14;
        plVar10 = *(long **)(lVar13 + 0x48);
        *(long **)(lVar13 + 0x48) = plVar12 + 10;
        plVar12[10] = lVar13 + 0x40;
        plVar12[0xb] = (long)plVar10;
        *plVar10 = (long)(plVar12 + 10);
        FUN_ffffff8008684060(*(undefined8 *)(lVar13 + 0x58));
      }
      else {
        if (uVar4 != 0) goto LAB_ffffff80083b58f0;
        piVar2 = (int *)(lVar15 + 0x2c4);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar8 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 < 1) goto LAB_ffffff80083b5600;
      }
      if (*(int *)(lVar15 + 0x2c8) != 0) {
        Hint_Prefetch(puVar3,2,0,1);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
          if (bVar6) {
            *puVar3 = *puVar3 - 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      goto LAB_ffffff80083b5628;
    }
LAB_ffffff80083b560c:
    if ((*(int *)(lVar13 + 0x208) - 5U < 3) || ((*(byte *)(lVar13 + 0x1b0) >> 6 & 1) != 0))
    goto LAB_ffffff80083b561c;
    puVar3 = (uint *)(lVar13 + 0x148);
    Hint_Prefetch(puVar3,2,0,1);
    do {
      uVar4 = *puVar3;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar6) {
        *puVar3 = uVar4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (0 < *(int *)(lVar13 + 0x14c)) break;
LAB_ffffff80083b56ec:
    if (((0 < (int)*(uint *)(lVar13 + 0x184)) && (*(uint *)(lVar13 + 0x184) <= uVar4)) ||
       ((*(byte *)(lVar13 + 0x1b0) >> 4 & 1) != 0)) {
LAB_ffffff80083b57b8:
      FUN_ffffff8008683ba8(*(undefined8 *)(lVar13 + 0x58));
      plVar10 = plVar12 + 10;
      if (plVar10 == (long *)plVar12[10]) {
        plVar11 = *(long **)(lVar13 + 0x48);
        *(long **)(lVar13 + 0x48) = plVar10;
        plVar12[10] = lVar13 + 0x40;
        plVar12[0xb] = (long)plVar11;
        *plVar11 = (long)plVar10;
      }
      FUN_ffffff8008684060(*(undefined8 *)(lVar13 + 0x58));
      goto LAB_ffffff80083b57d8;
    }
    if (plVar10 != (long *)plVar12[10]) {
      FUN_ffffff8008683ba8(*(undefined8 *)(lVar13 + 0x58));
      if (plVar10 != (long *)plVar12[10]) {
        lVar9 = plVar12[10];
        plVar11 = (long *)plVar12[0xb];
        *(long **)(lVar9 + 8) = plVar11;
        *plVar11 = lVar9;
        plVar12[10] = (long)plVar10;
        plVar12[0xb] = (long)plVar10;
      }
      FUN_ffffff8008684060(*(undefined8 *)(lVar13 + 0x58));
    }
    if ((*(byte *)((long)plVar12 + 0x131) >> 4 & 1) == 0) {
      *(uint *)(lVar14 + 0x14c) = *(uint *)(lVar14 + 0x14c) & 0xfffffffe;
    }
    else {
      *(uint *)(lVar14 + 0x14c) = *(uint *)(lVar14 + 0x14c) | 1;
    }
    FUN_ffffff80083b4200(lVar14);
    *(code **)(lVar14 + 0xf8) = FUN_ffffff80083b3670;
    iVar8 = FUN_ffffff80083b3418(lVar14);
    if (iVar8 != 0) {
      FUN_ffffff80083b5190(lVar14,iVar8,1);
      FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
      goto LAB_ffffff80083b5650;
    }
    FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
  } while( true );
  if (uVar4 != 0) goto LAB_ffffff80083b57b8;
  piVar2 = (int *)(lVar13 + 0x14c);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = iVar8 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 < 1) goto LAB_ffffff80083b56ec;
LAB_ffffff80083b57d8:
  Hint_Prefetch(puVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar3,0x10);
    if (bVar6) {
      *puVar3 = *puVar3 - 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_ffffff80083b561c:
  if (*(int *)(plVar12[0x32] + 0x2c8) != 0) {
    piVar2 = (int *)(plVar12[0x32] + 0x2c0);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
LAB_ffffff80083b5628:
  FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
  FUN_ffffff800824a0a0(param_1,lVar9);
  Hint_Prefetch(puVar1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar6) {
      *puVar1 = *puVar1 - 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_ffffff80083b5650:
  if ((int)plVar12[6] != 0) {
    return;
  }
  if (*(int *)((long)plVar12 + 0x744) - 8U < 2) {
    return;
  }
  FUN_ffffff8008249898(param_1,3);
  return;
}

