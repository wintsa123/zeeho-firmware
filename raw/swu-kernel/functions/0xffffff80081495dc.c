// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081495dc
// address: 0xffffff80081495dc
// body: available
// range: 0xffffff80081495dc-0xffffff80081495df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081495dc(ulong param_1,char param_2)

{
  byte *pbVar1;
  ulong *puVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong *puVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  uint uVar19;
  long lVar20;
  undefined8 *puStack_68;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar20 = *(long *)(&DAT_ffffff8008ab2c90 + (param_1 & 0xffffffff) * 8);
  Hint_Prefetch(0xffffff80089e4e58,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0xffffff80089e4e58,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_ffffff80089e4e58 = DAT_ffffff80089e4e58 + 1;
    }
  } while (cVar5 != '\0');
  iVar9 = 0;
  uVar19 = 0;
  puVar16 = (undefined8 *)&DAT_ffffff80089e4e10;
LAB_ffffff8008149658:
  do {
    while( true ) {
      uVar12 = *(uint *)(lVar20 + 100);
      uVar13 = uVar19;
      do {
        do {
          uVar19 = uVar19 + 1;
          if (uVar12 <= uVar19) {
            uVar19 = 1;
            uVar12 = uVar13 + 1;
            if (uVar13 == 0) goto LAB_ffffff8008149a7c;
            uVar13 = 0;
          }
        } while (param_2 != '\0');
        lVar10 = *(long *)(lVar20 + 0x68);
        pbVar1 = (byte *)(lVar10 + (ulong)uVar19);
        bVar4 = *(byte *)(lVar10 + (ulong)uVar19);
      } while ((bVar4 == 0) || ((bVar4 & 0xbf) == 0x3f));
      if (uVar19 == 0) goto LAB_ffffff8008149a7c;
      puVar11 = (ulong *)sp_el0;
      if ((*puVar11 & 1) != 0) {
        iVar9 = -4;
        goto LAB_ffffff8008149a7c;
      }
      uVar15 = param_1 << 0x39 | (ulong)uVar19;
      puVar11 = (ulong *)FUN_ffffff8008146ef8(uVar15,0x24200ca,0,0);
      if (puVar11 != (ulong *)0x0) break;
      if (*pbVar1 != 0 && *pbVar1 != 0x3f) {
        iVar9 = -0xc;
        goto LAB_ffffff8008149a7c;
      }
    }
    if (*(int *)(puVar16 + 9) == 1) {
      FUN_ffffff800801d400(puVar16);
      puVar16 = (undefined8 *)&DAT_ffffff80089e4e10;
      Hint_Prefetch(0xffffff80089e4e58,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0xffffff80089e4e58,0x10);
        if (bVar6) {
          cVar5 = ExclusiveMonitorsStatus();
          DAT_ffffff80089e4e58 = DAT_ffffff80089e4e58 + 1;
        }
      } while (cVar5 != '\0');
    }
    puVar2 = puVar11;
    if ((puVar11[4] & 1) != 0) {
      puVar2 = (ulong *)(puVar11[4] - 1);
    }
    if ((*puVar2 & 1) != 0) {
      puVar2 = puVar11;
      if ((puVar11[4] & 1) != 0) {
        puVar2 = (ulong *)(puVar11[4] - 1);
      }
      FUN_ffffff80080fe308(puVar2,0);
    }
    if (((uint)*puVar11 >> 0xf & 1) == 0) {
      puVar2 = puVar11;
      if ((puVar11[4] & 1) != 0) {
        puVar2 = (ulong *)(puVar11[4] - 1);
      }
      iVar8 = FUN_ffffff800826f530(0,puVar2);
    }
    else {
      FUN_ffffff80080fe308(puVar11,0xf);
      puVar2 = puVar11;
      if ((puVar11[4] & 1) != 0) {
        puVar2 = (ulong *)(puVar11[4] - 1);
      }
      iVar8 = FUN_ffffff800826f530(0,puVar2);
    }
    if (iVar8 != 0) {
      FUN_ffffff80080fe6a0(puVar11);
    }
    if (((uint)*puVar11 >> 0xf & 1) == 0) {
      bVar4 = *pbVar1;
    }
    else {
      FUN_ffffff80080fe308(puVar11,0xf);
      bVar4 = *pbVar1;
    }
    if ((bVar4 & 0xbf) != 0xbf) {
      if (puVar16 != (undefined8 *)&DAT_ffffff80089e4e10 && (bVar4 & 0xbf) != 0) {
        iVar9 = FUN_ffffff8008148500(puVar16,uVar15,puVar11);
      }
      puStack_68 = puVar16;
      if ((*pbVar1 & 0xbf) != 0) {
        piVar14 = (int *)(puVar16 + 9);
        bVar6 = bVar4 <= *pbVar1;
        Hint_Prefetch(piVar14,2,0,1);
        do {
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = *piVar14 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        Hint_Prefetch(piVar14,2,0,1);
        do {
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = *piVar14 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        FUN_ffffff8008683b40(&DAT_ffffff80089b5080);
        puVar17 = puVar16 + 0x12;
        puVar18 = puVar16;
LAB_ffffff800814989c:
        if ((*pbVar1 & 0xbf) != 0 && iVar9 == 0) {
          do {
            puVar17 = (undefined8 *)*puVar17;
            if (puVar16 + 0x12 == puVar17) {
              iVar9 = 0;
              FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
              FUN_ffffff800801d400(puVar18);
              FUN_ffffff800801d400(puVar16);
              goto LAB_ffffff8008149794;
            }
            iVar9 = *(int *)(puVar17 + -9);
            if (iVar9 != 0) {
              piVar14 = (int *)(puVar17 + -9);
              Hint_Prefetch(piVar14,2,0,1);
              do {
                iVar8 = *piVar14;
                if (*piVar14 != iVar9) goto LAB_ffffff80081498fc;
                cVar5 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                if (bVar7) {
                  *piVar14 = iVar9 + 1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              DataMemoryBarrier(2,3);
              iVar8 = iVar9;
LAB_ffffff80081498fc:
              if (iVar9 == iVar8) goto LAB_ffffff8008149980;
              while (iVar8 != 0) {
                Hint_Prefetch(piVar14,2,0,1);
                do {
                  iVar9 = *piVar14;
                  if (*piVar14 != iVar8) goto LAB_ffffff800814992c;
                  cVar5 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                  if (bVar7) {
                    *piVar14 = iVar8 + 1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                DataMemoryBarrier(2,3);
                iVar9 = iVar8;
LAB_ffffff800814992c:
                bVar7 = iVar8 == iVar9;
                iVar8 = iVar9;
                if (bVar7) goto LAB_ffffff8008149980;
              }
            }
            iVar9 = 0;
            if ((*pbVar1 & 0xbf) == 0) break;
          } while( true );
        }
        FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
        FUN_ffffff800801d400(puVar18);
        FUN_ffffff800801d400(puVar16);
      }
LAB_ffffff8008149794:
      puVar16 = puStack_68;
      if (iVar9 == 0) {
        if ((*pbVar1 & 0xbf) != 0) {
          puVar2 = puVar11;
          if ((puVar11[4] & 1) != 0) {
            puVar2 = (ulong *)(puVar11[4] - 1);
          }
          if ((((uint)*puVar2 >> 4 & 1) != 0) && (((uint)*puVar11 >> 0x11 & 1) != 0)) {
            uStack_8 = 0;
            uStack_28 = 0;
            uStack_20 = 0;
            uStack_18 = 0;
            uStack_10 = 0;
            FUN_ffffff80081463c8(puVar11,&uStack_28);
            puVar2 = puVar11;
            if ((puVar11[4] & 1) != 0) {
              puVar2 = (ulong *)(puVar11[4] - 1);
            }
            iVar8 = FUN_ffffff800826f530(0,puVar2);
            if (iVar8 != 0) {
              FUN_ffffff80080fe6a0(puVar11);
            }
            if (((uint)*puVar11 >> 0xf & 1) != 0) {
              FUN_ffffff80080fe308(puVar11,0xf);
            }
          }
        }
        if ((((uint)*puVar11 >> 0x11 & 1) != 0) && (puVar11[6] == uVar15)) {
          FUN_ffffff80081469d0(puVar11);
        }
        puVar2 = puVar11;
        if ((puVar11[4] & 1) != 0) {
          puVar2 = (ulong *)(puVar11[4] - 1);
        }
        FUN_ffffff800826f480(4,puVar2);
        FUN_ffffff80080fe170(puVar11);
        if ((puVar11[4] & 1) != 0) {
          puVar11 = (ulong *)(puVar11[4] - 1);
        }
        piVar14 = (int *)((long)puVar11 + 0x1c);
        Hint_Prefetch(piVar14,2,0,1);
        do {
          iVar8 = *piVar14;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar6) {
            *piVar14 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        goto LAB_ffffff8008149658;
      }
      FUN_ffffff80080fe170(puVar11);
      if ((puVar11[4] & 1) != 0) {
        puVar11 = (ulong *)(puVar11[4] - 1);
      }
      piVar14 = (int *)((long)puVar11 + 0x1c);
      Hint_Prefetch(piVar14,2,0,1);
      do {
        iVar8 = *piVar14;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar6) {
          *piVar14 = iVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff8008110880();
      }
LAB_ffffff8008149a7c:
      FUN_ffffff800801d400(puVar16);
      return iVar9;
    }
    iVar9 = FUN_ffffff800811dfa8(uVar15,puVar11);
    if (iVar9 < 0) goto LAB_ffffff8008149a7c;
  } while( true );
LAB_ffffff8008149980:
  FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
  FUN_ffffff800801d400(puVar18);
  bVar4 = *pbVar1;
  if ((bVar4 & 0xbf) == 0) {
    iVar9 = 0;
joined_r0xffffff80081499f8:
    if (!bVar6) goto LAB_ffffff80081499e0;
    bVar3 = *pbVar1;
  }
  else {
    if (puVar17 + -0x12 != (undefined8 *)&DAT_ffffff80089e4e10) {
      iVar9 = FUN_ffffff8008148500(puVar17 + -0x12,uVar15,puVar11);
      goto joined_r0xffffff80081499f8;
    }
    bVar3 = *pbVar1;
    iVar9 = 0;
  }
  bVar6 = true;
  if (bVar3 < bVar4) {
    FUN_ffffff800801d400(puStack_68);
    Hint_Prefetch(piVar14,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar6) {
        *piVar14 = *piVar14 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    puStack_68 = puVar17 + -0x12;
    bVar6 = false;
  }
LAB_ffffff80081499e0:
  puVar18 = puVar17 + -0x12;
  FUN_ffffff8008683b40(&DAT_ffffff80089b5080);
  goto LAB_ffffff800814989c;
}

