// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f8528
// address: 0xffffff80084f8528
// body: available
// range: 0xffffff80084f8528-0xffffff80084f88bb inclusive
// range: 0xffffff80084f88c0-0xffffff80084f88fb inclusive
// range: 0xffffff80084f8900-0xffffff80084f890b inclusive
// range: 0xffffff80084f8910-0xffffff80084f8943 inclusive
// range: 0xffffff80084f8948-0xffffff80084f899b inclusive
// range: 0xffffff80084f89a0-0xffffff80084f8ba3 inclusive
// range: 0xffffff80084f8ba8-0xffffff80084f8bdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80084f8528(long param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  long lVar21;
  ulong uVar22;
  uint *puVar23;
  undefined1 auStack_300 [128];
  undefined1 auStack_1f0 [8];
  char local_1e8 [16];
  undefined8 *******local_1d8;
  undefined8 *******pppppppuStack_1d0;
  undefined8 local_1c8;
  long local_1c0;
  ushort *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ushort *local_1a0;
  char local_198 [56];
  undefined1 auStack_160 [24];
  long local_148;
  long local_110;
  long local_100;
  long local_f0;
  ushort *local_d0;
  long local_88;
  long local_38;
  
  FUN_ffffff8008014090();
  uVar9 = *param_2;
  if (0x1f < uVar9) {
    lVar21 = 0;
    lVar16 = 0;
    uVar10 = *(ulong *)(*(long *)(param_1 + 0x18) + 0x30);
    do {
      uVar8 = FUN_ffffff8008298710(auStack_160,0x2b,param_2 + 8,uVar9 - 0x20,&DAT_ffffff80087037e8);
      if ((int)uVar8 < 0) {
        return (ulong)(uint)uVar8;
      }
      if (local_148 == 0) {
        local_1e8[0] = '\0';
        lVar17 = 0;
        if (0 < (int)param_2[5]) goto LAB_ffffff80084f87c8;
      }
      else {
        FUN_ffffff8008298810(local_1e8);
        if ((int)param_2[5] < 1) {
          lVar17 = 0;
          if (local_1e8[0] == '\0') goto LAB_ffffff80084f8610;
          lVar17 = FUN_ffffff80084d9cc8(uVar10,local_1e8);
        }
        else {
LAB_ffffff80084f87c8:
          lVar17 = FUN_ffffff80084d8d08(uVar10);
        }
        if ((lVar17 != 0) && (lVar21 = FUN_ffffff80084da4b8(lVar17), lVar21 != 0)) {
          lVar16 = *(long *)(lVar21 + 0x790);
        }
      }
LAB_ffffff80084f8610:
      puVar23 = param_2 + 4;
      uVar9 = FUN_ffffff80084f3290(lVar17,auStack_160);
      if ((int)uVar9 < 0) {
        return (ulong)uVar9;
      }
      if (local_d0 == (ushort *)0x0) {
        local_1c8 = 0;
        local_1c0 = 0;
        local_1b8 = (ushort *)0x0;
        uStack_1b0 = 0;
        local_1a8 = 0;
        local_1a0 = (ushort *)0x0;
LAB_ffffff80084f8804:
        local_198[0] = '\0';
LAB_ffffff80084f880c:
        if (lVar16 != 0) {
          iVar2 = *(int *)(lVar16 + 0x88);
          lVar11 = 0;
          puVar20 = (undefined1 *)0x0;
          puVar18 = auStack_300 +
                    (0x80 - ((-(ulong)(iVar2 + 1U >> 0x1f) & 0xfffffff800000000 |
                             (ulong)(iVar2 + 1U) << 3) + 0x16 & 0xfffffffffffffff0));
          goto LAB_ffffff80084f86f4;
        }
        lVar11 = 0;
        puVar20 = (undefined1 *)0x0;
LAB_ffffff80084f8818:
        puVar18 = (undefined1 *)0x0;
      }
      else {
        uVar8 = FUN_ffffff8008298710(&local_1c8,5,local_d0 + 2,*local_d0 - 4,&DAT_ffffff80087038a0);
        if ((int)uVar8 < 0) {
          return (ulong)(uint)uVar8;
        }
        if (local_1c0 == 0) goto LAB_ffffff80084f8804;
        FUN_ffffff8008298810(local_198,local_1c0,0x38);
        lVar11 = FUN_ffffff80084f3660(local_198);
        if (lVar11 == 0) goto LAB_ffffff80084f880c;
        iVar2 = *(int *)(lVar11 + 0x28);
        lVar4 = -((-(ulong)(iVar2 + 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar2 + 1U) << 3) +
                  0x16 & 0xfffffffffffffff0);
        puVar20 = auStack_300 + lVar4 + 0x80;
        if (lVar16 == 0) {
          puVar18 = auStack_1f0;
        }
        else {
          uVar9 = *(int *)(lVar16 + 0x88) + 1;
          puVar18 = auStack_300 +
                    (lVar4 - ((-(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3) +
                              0x16 & 0xfffffffffffffff0)) + 0x80;
        }
        if ((iVar2 == 0) || (local_1b8 == (ushort *)0x0)) {
          puVar20 = (undefined1 *)0x0;
        }
        else {
          uVar8 = FUN_ffffff8008298710
                            (auStack_300 + lVar4 + 0x80,iVar2,local_1b8 + 2,*local_1b8 - 4,
                             *(undefined8 *)(lVar11 + 0x30));
          if ((int)uVar8 < 0) {
            return (ulong)(uint)uVar8;
          }
        }
        if ((*(code **)(lVar11 + 0x38) != (code *)0x0) &&
           (uVar8 = (**(code **)(lVar11 + 0x38))(auStack_160,puVar20), (int)uVar8 < 0))
        goto LAB_ffffff80084f8990;
        if (lVar16 == 0) goto LAB_ffffff80084f8818;
        iVar2 = *(int *)(lVar16 + 0x88);
LAB_ffffff80084f86f4:
        if ((iVar2 == 0) || (local_1a0 == (ushort *)0x0)) {
          puVar18 = (undefined1 *)0x0;
        }
        else {
          uVar8 = FUN_ffffff8008298710
                            (puVar18,iVar2,local_1a0 + 2,*local_1a0 - 4,
                             *(undefined8 *)(lVar16 + 0x90));
          if ((int)uVar8 < 0) {
            return (ulong)(uint)uVar8;
          }
        }
        if ((*(code **)(lVar16 + 0x98) != (code *)0x0) &&
           (uVar8 = (**(code **)(lVar16 + 0x98))(auStack_160,puVar18), (int)uVar8 < 0))
        goto LAB_ffffff80084f8990;
      }
      if (lVar17 != 0) {
        if ((*(ushort *)((long)param_2 + 6) >> 9 & 1) != 0) {
          return 0xffffffef;
        }
        if ((*(ushort *)((long)param_2 + 6) >> 8 & 1) != 0) {
          return 0xffffffa1;
        }
        if (local_1b8 == (ushort *)0x0) {
          uVar19 = 0;
        }
        else {
          if (lVar11 == 0) {
            return 0xffffffa1;
          }
          if (*(long *)(lVar17 + 0x790) != lVar11) {
            return 0xffffffa1;
          }
          if (*(code **)(lVar11 + 0x48) == (code *)0x0) {
            return 0xffffffa1;
          }
          uVar8 = (**(code **)(lVar11 + 0x48))(lVar17,auStack_160,puVar20);
          if ((int)uVar8 < 0) goto LAB_ffffff80084f8990;
          uVar19 = 3;
        }
        if (local_1a0 != (ushort *)0x0) {
          if (lVar16 == 0) {
            return 0xffffffa1;
          }
          pcVar15 = *(code **)(lVar16 + 0xa0);
          if (pcVar15 == (code *)0x0) {
            return 0xffffffa1;
          }
          uVar8 = (*pcVar15)(lVar21,lVar17,auStack_160,puVar18,pcVar15,uVar19);
          if ((int)uVar8 < 0) goto LAB_ffffff80084f8990;
          uVar19 = 3;
        }
        uVar10 = FUN_ffffff80084f64e0(param_1,lVar17,puVar23,auStack_160,local_1e8,uVar19);
        return uVar10 & 0xffffffff;
      }
      if ((*(ushort *)((long)param_2 + 6) >> 10 & 1) == 0) {
        if ((param_2[5] != 0) || (local_88 == 0)) {
          return 0xffffffed;
        }
        iVar2 = *(int *)(local_88 + 4);
        plVar5 = *(long **)(uVar10 + 0x120);
        plVar6 = (long *)**(long **)(uVar10 + 0x120);
        while( true ) {
          if ((long *)(uVar10 + 0x120) == plVar5) {
            return 0;
          }
          if ((iVar2 == *(int *)((long)plVar5 + 0xdc)) &&
             (uVar8 = FUN_ffffff80084f64e0(param_1,plVar5 + -10,puVar23,auStack_160,0,0),
             (int)uVar8 < 0)) break;
          plVar5 = plVar6;
          plVar6 = (long *)*plVar6;
        }
LAB_ffffff80084f8990:
        return (ulong)(uint)uVar8;
      }
      if (local_f0 != 0) {
        return 0xffffffa1;
      }
      if (local_110 != 0) {
        return 0xffffffa1;
      }
      if (local_100 != 0) {
        return 0xffffffa1;
      }
      if (lVar11 != 0) {
        if (*(long *)(lVar11 + 0x20) == 0) {
          return 0xffffffa1;
        }
        uVar19 = 3;
        if (local_1e8[0] == '\0') {
          uVar19 = 1;
          FUN_ffffff800827cb48
                    (local_1e8,0x10,s__s__d_ffffff80087e4978,*(undefined8 *)(lVar11 + 0x10));
        }
        uVar12 = FUN_ffffff80084f6450(uVar10,auStack_160);
        if (0xfffffffffffff000 < uVar12) {
          return uVar12 & 0xffffffff;
        }
        uVar22 = 0xffffffff;
        cVar7 = FUN_ffffff800850e860(param_1,*(undefined8 *)(uVar12 + 0x48),0xc);
        if (cVar7 == '\0') goto LAB_ffffff80084f8ae0;
        if (local_38 == 0) {
          uVar13 = 0;
          uVar22 = uVar12;
LAB_ffffff80084f8a30:
          uVar14 = FUN_ffffff80084f3e30(uVar22,local_1e8,uVar19,lVar11,auStack_160);
          uVar22 = uVar14 & 0xffffffff;
          if (uVar14 < 0xfffffffffffff001) {
            *(uint *)(uVar14 + 0x128) = param_2[5];
            if (*(code **)(lVar11 + 0x40) == (code *)0x0) {
              uVar8 = FUN_ffffff80084e5580();
              uVar22 = (ulong)(uint)uVar8;
              if (-1 < (int)uVar8) goto LAB_ffffff80084f8a88;
LAB_ffffff80084f8b50:
              FUN_ffffff80084de598(uVar14);
            }
            else {
              if (uVar13 != 0) {
                uVar10 = uVar13;
              }
              uVar8 = (**(code **)(lVar11 + 0x40))(uVar10,uVar14,auStack_160,puVar20);
              uVar22 = (ulong)(uint)uVar8;
              if ((int)uVar8 < 0) {
                if (*(char *)(uVar14 + 0x488) == '\0') goto LAB_ffffff80084f8b50;
              }
              else {
LAB_ffffff80084f8a88:
                uVar8 = FUN_ffffff80084f3cc8(uVar14,puVar23);
                uVar22 = (ulong)(uint)uVar8;
                if (-1 < (int)uVar8) {
                  if (uVar13 == 0) goto LAB_ffffff80084f8ae0;
                  uVar8 = FUN_ffffff80084e1fa8(uVar14,uVar12,local_1e8);
                  uVar22 = (ulong)(uint)uVar8;
                  if (-1 < (int)uVar8) goto LAB_ffffff80084f8ab8;
                }
                if (*(long *)(lVar11 + 0x40) == 0) {
                  FUN_ffffff80084e1d50(uVar14,0);
                  if (uVar13 != 0) goto LAB_ffffff80084f8ab8;
                  goto LAB_ffffff80084f8ae0;
                }
                local_1d8 = &local_1d8;
                pppppppuStack_1d0 = &local_1d8;
                (**(code **)(lVar11 + 0x50))(uVar14,&local_1d8);
                FUN_ffffff80084dea28(&local_1d8);
              }
            }
          }
          if (uVar13 == 0) goto LAB_ffffff80084f8ae0;
        }
        else {
          uVar13 = FUN_ffffff80084d61b0(uVar12,*(undefined4 *)(local_38 + 4));
          if (uVar13 == 0) {
            uVar22 = 0xffffffea;
            goto LAB_ffffff80084f8ae0;
          }
          cVar7 = FUN_ffffff800850e860(param_1,*(undefined8 *)(uVar13 + 0x48),0xc);
          if (cVar7 != '\0') {
            uVar22 = uVar13;
            goto LAB_ffffff80084f8a30;
          }
        }
LAB_ffffff80084f8ab8:
        piVar1 = (int *)(uVar13 + 4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff80084d51d0(uVar13);
        }
LAB_ffffff80084f8ae0:
        piVar1 = (int *)(uVar12 + 4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar7 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar2 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff80084d51d0(uVar12);
          return uVar22;
        }
        return uVar22;
      }
      if (local_198[0] == '\0') {
        return 0xffffffa1;
      }
      FUN_ffffff80084f83d8();
      FUN_ffffff8008038568(1,s_rtnl_link__s_ffffff80087e4968,local_198);
      FUN_ffffff8008681820(&DAT_ffffff8008a6c470);
      lVar17 = FUN_ffffff80084f3660(local_198);
      if (lVar17 == 0) {
        return 0xffffffa1;
      }
      uVar9 = *param_2;
    } while (0x1f < uVar9);
  }
  return 0xffffffea;
}

