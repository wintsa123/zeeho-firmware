// 功能：功能未能确认；根据 local_c8 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086176b8
// address: 0xffffff80086176b8
// body: available
// range: 0xffffff80086176b8-0xffffff800861771b inclusive
// range: 0xffffff8008617720-0xffffff80086178bb inclusive
// range: 0xffffff80086178c0-0xffffff8008617c5b inclusive
// range: 0xffffff8008617c60-0xffffff8008617cf3 inclusive
// range: 0xffffff8008617cf8-0xffffff8008617ec3 inclusive
// range: 0xffffff8008617ec8-0xffffff8008617f2b inclusive
// range: 0xffffff8008617f30-0xffffff8008618083 inclusive
// range: 0xffffff8008618088-0xffffff800861811b inclusive
// range: 0xffffff8008618120-0xffffff8008618193 inclusive
// range: 0xffffff8008618198-0xffffff80086183eb inclusive
// range: 0xffffff80086183f0-0xffffff800861a0a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086176b8(long *param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  byte bVar24;
  ushort uVar25;
  undefined1 uVar26;
  uint uVar27;
  byte *pbVar28;
  ulong *puVar29;
  ushort uVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  long lVar33;
  undefined1 *puVar34;
  long *plVar35;
  ushort *puVar36;
  uint uVar37;
  uint *puVar38;
  short sVar39;
  undefined2 uVar40;
  uint *puVar41;
  long *plVar42;
  long *plVar43;
  char *pcVar44;
  char *pcVar45;
  undefined2 uVar46;
  byte *pbVar47;
  long *plVar48;
  ulong local_108;
  ulong local_100;
  undefined4 local_c8;
  short local_c0;
  ushort local_be;
  short local_bc;
  byte local_ba [58];
  byte local_80 [2];
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  byte bStack_78;
  undefined1 uStack_77;
  undefined1 local_75;
  
  FUN_ffffff8008014090();
  lVar33 = *param_1;
  if (*(short *)(lVar33 + 0x32) != 1) {
    FUN_ffffff80084c9238(param_1 + 0x17,param_2);
    return;
  }
  puVar36 = (ushort *)param_2[0x19];
  FUN_ffffff80084cc610(param_2,4);
  uVar37 = local_c8;
  if ((uint)*puVar36 != *(uint *)(param_2 + 0xf)) goto switchD_ffffff80086189f4_caseD_13;
  uVar11 = puVar36[1];
  if (*(char *)(lVar33 + 0x35) == -0x80) {
    lVar33 = FUN_ffffff80085f4950
                       (*(long *)(lVar33 + 0x540) + 0xb58,lVar33 + 0x14,
                        (*(char *)(lVar33 + 0x1a) != '\0') + '\x01');
    uVar37 = local_c8;
    if (lVar33 != 0) goto switchD_ffffff80086189f4_caseD_13;
  }
  if (uVar11 == 2) {
    uVar40 = *(undefined2 *)param_2[0x19];
    FUN_ffffff80084cc610(param_2,2);
    lVar33 = *param_1;
    uVar37 = local_c8;
    if (*(char *)(lVar33 + 0x35) == '\x01') {
      lVar18 = FUN_ffffff8008615338(0,uVar40,lVar33 + 0x1b,lVar33 + 0x14);
      uVar37 = local_c8;
      if (lVar18 != 0) {
        if (((*(byte *)(lVar18 + 0x20) & 0xfd) == 1) &&
           (*(uint *)(param_2 + 0xf) <= (uint)*(ushort *)(lVar18 + 0x38))) {
          *(undefined4 *)((long)param_2 + 0x3a) = *(undefined4 *)(lVar33 + 0x14);
          uVar16 = *(undefined4 *)(lVar33 + 0x16);
          *(undefined2 *)(param_2 + 7) = uVar40;
          *(undefined4 *)((long)param_2 + 0x3c) = uVar16;
          iVar15 = (**(code **)(*(long *)(lVar18 + 0x310) + 0x10))(lVar18,param_2);
          if (iVar15 == 0) {
            FUN_ffffff8008610568(lVar18);
            return;
          }
        }
        FUN_ffffff8008610568(lVar18);
        uVar37 = local_c8;
      }
    }
    goto switchD_ffffff80086189f4_caseD_13;
  }
  if (uVar11 != 5) {
    if (uVar11 == 1) {
      iVar15 = *(int *)(param_2 + 0xf);
      plVar35 = param_1 + 0x26;
      puVar41 = (uint *)param_2[0x19];
      lVar33 = *param_1;
      plVar23 = param_1 + 0x24;
      FUN_ffffff8008681820(plVar35);
      for (plVar48 = (long *)param_1[0x24]; plVar23 != plVar48; plVar48 = (long *)*plVar48) {
        if ((((*(char *)((long)plVar48 + -0x2a9) == '\x01') &&
             ((long *)param_2[8] != plVar48 + -0x5d)) &&
            (lVar18 = FUN_ffffff80084ca6c8(param_2,0x24000c0), lVar18 != 0)) &&
           (iVar12 = (**(code **)(plVar48[5] + 0x10))(plVar48 + -0x5d,lVar18), iVar12 != 0)) {
          FUN_ffffff80084c9b70(lVar18);
        }
      }
      FUN_ffffff8008681908(plVar35);
      uVar37 = local_c8;
      if ((*(char *)(lVar33 + 0x35) == '\x01') && (3 < iVar15)) {
        iVar15 = iVar15 + -4;
        uVar37 = *puVar41;
        uVar13 = uVar37 >> 0x10;
        if ((int)uVar13 <= iVar15) {
          local_c8._1_1_ = (char)(uVar37 >> 8);
          if (local_c8._1_1_ != '\0') {
            cVar9 = local_c8._1_1_;
            local_c8 = uVar37;
LAB_ffffff80086179b8:
            puVar38 = puVar41 + 1;
            switch(local_c8 & 0xff) {
            case 1:
              if ((((1 < uVar13) && ((short)puVar41[1] == 0)) &&
                  ((*(byte *)((long)param_1 + 0x1a) >> 2 & 1) != 0)) &&
                 (*(char *)((long)param_1 + 0x1b) == cVar9)) {
                FUN_ffffff800803d568(param_1 + 4);
                goto LAB_ffffff8008617f10;
              }
              break;
            case 2:
              lVar18 = *param_1;
              lVar33 = *(long *)(lVar18 + 0x540);
              if (uVar13 < 4) {
LAB_ffffff8008618410:
                iVar12 = -0x47;
                goto LAB_ffffff80086179d8;
              }
              FUN_ffffff8008681820(lVar33 + 0x10);
              if ((((uint)*(undefined8 *)(lVar33 + 0xf08) >> 4 & 1) != 0) &&
                 (iVar12 = FUN_ffffff800826f530(6,lVar18 + 0xa0), iVar12 == 0)) {
                FUN_ffffff800860b4a0(lVar33,lVar18,0,0,0);
              }
              FUN_ffffff8008681908(lVar33 + 0x10);
              FUN_ffffff8008615bb8(param_1,&local_c8,puVar38,3,0);
              break;
            case 3:
            case 0xd:
              if (uVar13 < 8) break;
              sVar39 = *(short *)((long)puVar41 + 6);
              uVar37 = puVar41[2];
              uVar27 = puVar41[1];
              FUN_ffffff8008681820(plVar35);
              bVar8 = plVar23 != (long *)param_1[0x24];
              plVar48 = (long *)param_1[0x24] + -0x5d;
              if (sVar39 == 0) {
                while (bVar8) {
                  if (*(char *)((long)plVar48 + 0x42) == local_c8._1_1_) goto LAB_ffffff8008617f8c;
                  bVar8 = plVar23 != (long *)plVar48[0x5d];
                  plVar48 = (long *)plVar48[0x5d] + -0x5d;
                }
              }
              else {
                while (bVar8) {
                  if (*(short *)((long)plVar48 + 0x36) == sVar39) goto LAB_ffffff8008617f8c;
                  bVar8 = plVar23 != (long *)plVar48[0x5d];
                  plVar48 = (long *)plVar48[0x5d] + -0x5d;
                }
              }
              goto LAB_ffffff8008617fbc;
            case 4:
              iVar12 = -0x47;
              if (3 < uVar13) {
                uVar11 = *(ushort *)((long)puVar41 + 6);
                uVar37 = puVar41[1];
                plVar48 = (long *)FUN_ffffff80086102e8(param_1,(short)uVar37);
                if (plVar48 == (long *)0x0) {
                  uStack_7e._0_1_ = (undefined1)uVar37;
                  uStack_7e._1_1_ = (undefined1)(uVar37 >> 8);
                  uStack_7c = 0;
                  uStack_7b = 0;
                  goto LAB_ffffff8008618f24;
                }
                if ((byte)((char)plVar48[4] - 6U) < 2) {
                  iVar12 = uVar13 - 4;
                  if ((int)(iVar12 + (uint)*(byte *)((long)plVar48 + 0x83)) < 0x41) {
                    FUN_ffffff8008270300
                              ((byte *)((long)plVar48 + 0x43) + *(byte *)((long)plVar48 + 0x83),
                               puVar41 + 2,iVar12);
                    uVar37 = iVar12 + (uint)*(byte *)((long)plVar48 + 0x83);
                    uVar27 = uVar37 & 0xff;
                    *(char *)((long)plVar48 + 0x83) = (char)uVar37;
                    if ((uVar11 & 1) == 0) {
                      bStack_78 = 0;
                      local_80[0] = 0;
                      local_80[1] = 0;
                      uStack_7e._0_1_ = 0;
                      uStack_7e._1_1_ = 0;
                      uStack_7c = 0;
                      uStack_7b = 0;
                      uStack_7a = 0;
                      uStack_79 = 0;
                      if ((uVar37 & 0xff) < 2) {
                        pbVar47 = local_ba;
                        sVar39 = 0;
                        uVar30 = 0x2a0;
                        bVar8 = false;
                      }
                      else {
                        pbVar47 = local_ba;
                        sVar39 = 0;
                        bVar8 = false;
                        pbVar28 = (byte *)((long)plVar48 + 0x43);
                        uVar25 = 0x2a0;
                        do {
                          bVar24 = pbVar28[1];
                          iVar12 = bVar24 + 2;
                          if (bVar24 == 2) {
                            puVar29 = (ulong *)(ulong)*(ushort *)(pbVar28 + 2);
                          }
                          else if (bVar24 == 4) {
                            puVar29 = (ulong *)(ulong)*(uint *)(pbVar28 + 2);
                          }
                          else if (bVar24 == 1) {
                            puVar29 = (ulong *)(ulong)pbVar28[2];
                          }
                          else {
                            puVar29 = (ulong *)(pbVar28 + 2);
                          }
                          uVar27 = uVar27 - iVar12;
                          uVar30 = uVar25;
                          if ((int)uVar27 < 0) break;
                          bVar1 = *pbVar28 & 0x7f;
                          uVar3 = (ushort)puVar29;
                          switch(bVar1) {
                          case 1:
                            uVar30 = uVar3;
                            if (bVar24 != 2) {
                              uVar30 = uVar25;
                            }
                            break;
                          case 2:
                            if (bVar24 == 2) {
                              *(ushort *)((long)plVar48 + 0x3c) = uVar3;
                            }
                            break;
                          case 3:
                            break;
                          case 4:
                            if (bVar24 == 9) {
                              uVar22 = *puVar29;
                              local_80[0] = (byte)uVar22;
                              local_80[1] = (byte)(uVar22 >> 8);
                              uStack_7e._0_1_ = (undefined1)(uVar22 >> 0x10);
                              uStack_7e._1_1_ = (undefined1)(uVar22 >> 0x18);
                              uStack_7c = (undefined1)(uVar22 >> 0x20);
                              uStack_7b = (undefined1)(uVar22 >> 0x28);
                              uStack_7a = (undefined1)(uVar22 >> 0x30);
                              uStack_79 = (undefined1)(uVar22 >> 0x38);
                              bStack_78 = (byte)puVar29[1];
                            }
                            break;
                          case 5:
                            if (puVar29 == (ulong *)0x0 && bVar24 == 1) {
                              FUN_ffffff800826f480(6,plVar48 + 0x14);
                            }
                            break;
                          case 6:
                            if (bVar24 == 0x10) {
                              local_100 = *puVar29;
                              local_108 = puVar29[1];
                              bVar8 = true;
                            }
                            break;
                          case 7:
                            if (bVar24 == 2) {
                              if ((*(byte *)(*plVar48 + 0x19) >> 3 & 1) == 0)
                              goto LAB_ffffff8008619744;
                              FUN_ffffff800826f480(4,plVar48 + 0x16);
                              FUN_ffffff800826f480(8,plVar48 + 0x14);
                              *(undefined2 *)((long)plVar48 + 0x8a) = 0x3fff;
                              *(ushort *)(plVar48 + 0x1d) = uVar3;
                            }
                            break;
                          default:
                            if (-1 < (char)*pbVar28) {
                              *pbVar47 = bVar1;
                              pbVar47 = pbVar47 + 1;
                              sVar39 = 3;
                            }
                          }
                          pbVar28 = pbVar28 + iVar12;
                          uVar25 = uVar30;
                        } while (1 < (int)uVar27);
                      }
                      if (*(char *)((long)plVar48 + 0x85) == '\0') {
                        if (*(byte *)((long)plVar48 + 0x84) < 2) {
                          uVar37 = (uint)*(byte *)((long)plVar48 + 0x3e);
                          if (1 < uVar37 - 3) goto LAB_ffffff8008619170;
                          if (((uint)plVar48[0x14] >> 7 & 1) == 0) {
                            bVar24 = 0;
                            if (local_80[0] - 3 < 2) {
                              uVar37 = 0;
                              if (DAT_ffffff8008adcc50 == '\0') {
                                uVar37 = 0x298;
                              }
                              uVar37 = *(uint *)(*plVar48 + 0x14) & 0xffff & uVar37;
                              if (local_80[0] == 4) {
                                uVar37 = uVar37 & 0x10;
                              }
                              else {
                                uVar37 = uVar37 & 8;
                              }
                              bVar24 = 0;
                              if (uVar37 != 0) {
                                bVar24 = local_80[0];
                              }
                            }
                            *(byte *)((long)plVar48 + 0x3e) = bVar24;
                            goto LAB_ffffff80086192d0;
                          }
                          if (bVar8) {
                            if (((*(byte *)(*plVar48 + 0x19) >> 3 & 1) == 0) ||
                               ((*(uint *)(*plVar48 + 0x14) >> 6 & 1) == 0))
                            goto LAB_ffffff8008619744;
                            FUN_ffffff800826f480(5,plVar48 + 0x16);
                            uVar37 = (uint)*(byte *)((long)plVar48 + 0x3e);
                          }
                          if (uVar37 != local_80[0]) goto LAB_ffffff8008619744;
                        }
                        else {
LAB_ffffff80086192d0:
                          if (local_80[0] != *(byte *)((long)plVar48 + 0x3e)) {
                            local_80[0] = *(byte *)((long)plVar48 + 0x3e);
                            goto LAB_ffffff8008619188;
                          }
                        }
LAB_ffffff80086195c4:
                        if (sVar39 == 0) {
                          if (uVar30 < 0x30) {
                            sVar39 = 1;
                          }
                          else {
                            *(ushort *)((long)plVar48 + 0x3a) = uVar30;
                            FUN_ffffff800826f480(3,plVar48 + 0x14);
                          }
                          if ((byte *)0x3 < local_80 + -(long)pbVar47) {
                            *(undefined2 *)(pbVar47 + 2) = *(undefined2 *)((long)plVar48 + 0x3a);
                            *pbVar47 = 1;
                            pbVar47[1] = 2;
                            pbVar47 = pbVar47 + 4;
                          }
                          if (bVar8) {
                            if ((*(byte *)((long)plVar48 + 0xef) == 0) ||
                               ((local_100 >> 8 & 0xff) == 0 ||
                                (uint)*(byte *)((long)plVar48 + 0xef) ==
                                ((uint)(local_100 >> 8) & 0xff))) {
                              sVar39 = 4;
                              FUN_ffffff800826f480(9,plVar48 + 0x14);
                            }
                            else {
                              if (*(char *)((long)plVar48 + 0x84) != '\0')
                              goto LAB_ffffff8008619744;
                              sVar39 = 1;
                              if ((byte *)0x11 < local_80 + -(long)pbVar47) {
                                *(ulong *)(pbVar47 + 2) = local_100;
                                *(ulong *)(pbVar47 + 10) = local_108;
                                *pbVar47 = 6;
                                pbVar47[1] = 0x10;
                                pbVar47 = pbVar47 + 0x12;
                              }
                            }
                          }
                          if (local_80[0] == 3) {
                            if (((uint)plVar48[0x14] >> 8 & 1) == 0) {
                              *(ushort *)(plVar48 + 0x1d) = (ushort)local_80[1];
                            }
                            else {
                              local_80[1] = 0x3f;
                            }
                            *(undefined1 *)((long)plVar48 + 0xea) = (undefined1)uStack_7e;
                            uVar37 = *(int *)(*plVar48 + 0x10) - 0xc;
                            uVar30 = CONCAT11(bStack_78,uStack_79);
                            if ((uVar37 & 0xffff) <= (uint)CONCAT11(bStack_78,uStack_79)) {
                              uVar30 = (ushort)uVar37;
                            }
                            uStack_79 = (undefined1)uVar30;
                            bStack_78 = (byte)(uVar30 >> 8);
                            *(ushort *)((long)plVar48 + 0xec) = uVar30;
                            if (*(char *)((long)plVar48 + 0xb9) == '\0' || plVar48[1] == 0) {
                              uStack_7e._1_1_ = 0xd0;
                              uStack_7c = 7;
                              uStack_7b = 0xe0;
                              uStack_7a = 0x2e;
                            }
                            else {
                              uVar22 = (((ulong)*(uint *)(*(long *)(plVar48[1] + 0x540) + 0x348) +
                                        999) / 1000) * 3 + 500;
                              if (0xffff < uVar22) {
                                uVar22 = 0xffff;
                              }
                              uStack_7e._1_1_ = (undefined1)uVar22;
                              uStack_7c = (undefined1)(uVar22 >> 8);
                              uStack_7b = uStack_7e._1_1_;
                              uStack_7a = uStack_7c;
                            }
                            FUN_ffffff800826f480(4,plVar48 + 0x14);
                            pbVar28 = pbVar47;
                            if ((byte *)0xa < local_80 + -(long)pbVar47) {
                              pbVar28 = pbVar47 + 0xb;
                              *pbVar47 = 4;
                              pbVar47[1] = 9;
                              *(ulong *)(pbVar47 + 2) =
                                   CONCAT17(uStack_79,
                                            CONCAT16(uStack_7a,
                                                     CONCAT15(uStack_7b,
                                                              CONCAT14(uStack_7c,
                                                                       CONCAT13(uStack_7e._1_1_,
                                                                                CONCAT12((undefined1
                                                                                         )uStack_7e,
                                                                                         CONCAT11(
                                                  local_80[1],local_80[0])))))));
                              pbVar47[10] = bStack_78;
                            }
                            pbVar47 = pbVar28;
                            if (((uint)plVar48[0x16] >> 5 & 1) != 0) {
                              *(char *)(plVar48 + 0x20) = (char)local_100;
                              *(int *)(plVar48 + 0x21) = (int)local_108;
                              *(char *)((long)plVar48 + 0x101) = (char)(local_100 >> 8);
                              *(short *)((long)plVar48 + 0x102) = (short)(local_100 >> 0x10);
                              *(int *)((long)plVar48 + 0x10c) = (int)(local_108 >> 0x20);
                              *(int *)((long)plVar48 + 0x104) = (int)(local_100 >> 0x20);
                              if ((byte *)0x11 < local_80 + -(long)pbVar28) {
                                *(ulong *)(pbVar28 + 2) = local_100;
                                *(ulong *)(pbVar28 + 10) = local_108;
                                pbVar47 = pbVar28 + 0x12;
                                *pbVar28 = 6;
                                pbVar28[1] = 0x10;
                              }
                            }
                          }
                          else if (local_80[0] == 4) {
                            uVar37 = *(int *)(*plVar48 + 0x10) - 0xc;
                            uVar30 = CONCAT11(bStack_78,uStack_79);
                            if ((uVar37 & 0xffff) <= (uint)CONCAT11(bStack_78,uStack_79)) {
                              uVar30 = (ushort)uVar37;
                            }
                            uStack_79 = (undefined1)uVar30;
                            bStack_78 = (byte)(uVar30 >> 8);
                            *(ushort *)((long)plVar48 + 0xec) = uVar30;
                            FUN_ffffff800826f480(4,plVar48 + 0x14);
                            if ((byte *)0xa < local_80 + -(long)pbVar47) {
                              *pbVar47 = 4;
                              pbVar47[1] = 9;
                              *(ulong *)(pbVar47 + 2) =
                                   CONCAT17(uStack_79,
                                            CONCAT16(uStack_7a,
                                                     CONCAT15(uStack_7b,
                                                              CONCAT14(uStack_7c,
                                                                       CONCAT13(uStack_7e._1_1_,
                                                                                CONCAT12((undefined1
                                                                                         )uStack_7e,
                                                                                         CONCAT11(
                                                  local_80[1],local_80[0])))))));
                              pbVar47[10] = bStack_78;
                              pbVar47 = pbVar47 + 0xb;
                            }
                          }
                          else {
                            if (local_80[0] != 0) goto LAB_ffffff800861919c;
                            *(undefined1 *)((long)plVar48 + 0x86) = 0;
                            FUN_ffffff800826f480(4,plVar48 + 0x14);
                          }
                          if (sVar39 == 0) {
                            FUN_ffffff800826f480(2,plVar48 + 0x14);
                          }
                        }
LAB_ffffff80086191a0:
                        local_bc = sVar39;
                        lVar33 = (long)pbVar47 - (long)&local_c0;
                        local_c0 = *(short *)((long)plVar48 + 0x34);
                        local_be = 0;
                        if (-1 < (int)lVar33) {
                          *(char *)((long)plVar48 + 0x42) = local_c8._1_1_;
                          FUN_ffffff80086113e8(param_1,local_c8._1_1_,5,lVar33,&local_c0);
                          *(undefined1 *)((long)plVar48 + 0x83) = 0;
                          *(char *)((long)plVar48 + 0x85) = *(char *)((long)plVar48 + 0x85) + '\x01'
                          ;
                          if (((uint)plVar48[0x14] >> 2 & 1) != 0) {
                            if (((uint)plVar48[0x14] >> 1 & 1) != 0) {
                              if ((byte)(*(char *)((long)plVar48 + 0x3e) - 3U) < 2) {
                                if (((uint)plVar48[0x14] >> 6 & 1) == 0) {
                                  *(undefined1 *)((long)plVar48 + 0x86) = 1;
                                }
                                iVar12 = FUN_ffffff8008617510(plVar48);
                                if (iVar12 < 0) {
                                  FUN_ffffff8008611618(plVar48,-iVar12);
                                  goto LAB_ffffff8008617eb4;
                                }
                              }
                              else {
                                *(undefined1 *)((long)plVar48 + 0x86) = 0;
                                iVar12 = 0;
                              }
                              if ((char)plVar48[4] != '\x01') {
                                FUN_ffffff80086112e8(plVar48);
                              }
                              goto LAB_ffffff8008617eb4;
                            }
                            iVar12 = FUN_ffffff800826f530(0,plVar48 + 0x14);
                            if (iVar12 == 0) {
                              uVar16 = FUN_ffffff8008610128(param_1);
                              uVar14 = FUN_ffffff80086109b0(plVar48,local_80,0x40);
                              FUN_ffffff80086113e8(param_1,uVar16,4,uVar14,local_80);
                              *(char *)((long)plVar48 + 0x84) =
                                   *(char *)((long)plVar48 + 0x84) + '\x01';
                            }
                            if ((((uint)plVar48[0x14] >> 10 & 1) != 0) &&
                               (((uint)plVar48[0x14] >> 9 & 1) != 0)) {
                              if (plVar48[1] == 0) {
                                iVar12 = 0;
                                FUN_ffffff8008611838(plVar48,&local_c0,local_c8._1_1_,uVar11);
                                goto LAB_ffffff8008617eb4;
                              }
                              *(char *)((long)plVar48 + 0x42) = local_c8._1_1_;
                            }
                          }
                          iVar12 = 0;
                          goto LAB_ffffff8008617eb4;
                        }
                      }
                      else {
                        uVar37 = (uint)*(byte *)((long)plVar48 + 0x3e);
LAB_ffffff8008619170:
                        if (local_80[0] == uVar37) goto LAB_ffffff80086195c4;
                        local_80[0] = (byte)uVar37;
                        if (*(char *)((long)plVar48 + 0x85) != '\x01') {
LAB_ffffff8008619188:
                          if ((byte *)0xa < local_80 + -(long)pbVar47) {
                            *pbVar47 = 4;
                            pbVar47[1] = 9;
                            *(ulong *)(pbVar47 + 2) =
                                 CONCAT17(uStack_79,
                                          CONCAT16(uStack_7a,
                                                   CONCAT15(uStack_7b,
                                                            CONCAT14(uStack_7c,
                                                                     CONCAT13(uStack_7e._1_1_,
                                                                              CONCAT12((undefined1)
                                                                                       uStack_7e,
                                                                                       CONCAT11(
                                                  local_80[1],local_80[0])))))));
                            pbVar47[10] = bStack_78;
                            pbVar47 = pbVar47 + 0xb;
                          }
LAB_ffffff800861919c:
                          sVar39 = 1;
                          goto LAB_ffffff80086191a0;
                        }
                      }
LAB_ffffff8008619744:
                      iVar12 = 0;
                      FUN_ffffff8008611618(plVar48,0x68);
                    }
                    else {
                      local_c0 = *(short *)((long)plVar48 + 0x34);
                      local_bc = 0;
                      iVar12 = 0;
                      local_be = uVar11;
                      FUN_ffffff80086113e8(param_1,local_c8._1_1_,5,6,&local_c0);
                    }
                  }
                  else {
                    local_c0 = *(short *)((long)plVar48 + 0x34);
                    iVar12 = 0;
                    local_bc = 2;
                    local_be = uVar11;
                    FUN_ffffff80086113e8(param_1,local_c8._1_1_,5,6,&local_c0);
                  }
                }
                else {
                  uStack_7c = (undefined1)*(undefined2 *)((long)plVar48 + 0x34);
                  uStack_7b = (undefined1)((ushort)*(undefined2 *)((long)plVar48 + 0x34) >> 8);
                  iVar12 = 0;
                  uStack_7e._0_1_ = (undefined1)*(undefined2 *)((long)plVar48 + 0x36);
                  uStack_7e._1_1_ = (undefined1)((ushort)*(undefined2 *)((long)plVar48 + 0x36) >> 8)
                  ;
                  local_80[0] = 2;
                  local_80[1] = 0;
                  FUN_ffffff80086113e8(param_1,local_c8._1_1_,1,6,local_80);
                }
LAB_ffffff8008617eb4:
                FUN_ffffff8008681908(plVar48 + 99);
                if (iVar12 == 0) break;
              }
              goto LAB_ffffff80086179d8;
            case 5:
              if (5 < uVar13) {
                local_c0 = (short)puVar41[2];
                uVar11 = *(ushort *)((long)puVar41 + 6);
                lVar33 = FUN_ffffff80086102e8(param_1,(short)*puVar38);
                if (lVar33 != 0) {
                  uVar37 = uVar13 - 6;
                  if (local_c0 == 1) {
                    if (2 < *(byte *)(lVar33 + 0x85)) goto LAB_ffffff8008618854;
                    if (uVar37 < 0x3d) {
                      local_c0 = 0;
                      iVar12 = FUN_ffffff8008677fc8(lVar33,(long)puVar41 + 10,uVar37,local_80);
                      if (-1 < iVar12) {
                        uVar16 = FUN_ffffff8008610128(param_1);
                        FUN_ffffff80086113e8(param_1,uVar16,4,iVar12,local_80);
                        *(char *)(lVar33 + 0x84) = *(char *)(lVar33 + 0x84) + '\x01';
                        if (local_c0 != 0) goto LAB_ffffff8008617e34;
                        goto LAB_ffffff8008618db0;
                      }
                    }
LAB_ffffff800861889c:
                    FUN_ffffff8008611618(lVar33,0x68);
                  }
                  else {
                    if (local_c0 != 0) {
                      if (local_c0 == 4) {
                        FUN_ffffff800826f480(10,lVar33 + 0xa0);
                        if (((uint)*(undefined8 *)(lVar33 + 0xa0) >> 9 & 1) != 0) {
                          iVar12 = FUN_ffffff8008677fc8
                                             (lVar33,(long)puVar41 + 10,uVar37,local_80,&local_c0);
                          if (iVar12 < 0) goto LAB_ffffff800861889c;
                          if (*(long *)(lVar33 + 8) == 0) {
                            FUN_ffffff8008611838(lVar33,local_80,local_c8._1_1_,0);
                          }
                          else {
                            FUN_ffffff800862b8c0(lVar33);
                            *(char *)(lVar33 + 0x42) = local_c8._1_1_;
                          }
                        }
                        goto LAB_ffffff8008617e34;
                      }
LAB_ffffff8008618854:
                      (**(code **)(*(long *)(lVar33 + 0x310) + 0x28))
                                (lVar33,*(undefined1 *)(lVar33 + 0x20),0x68);
                      cVar9 = FUN_ffffff800803d568(lVar33 + 0x110);
                      if (cVar9 == '\0') {
                        FUN_ffffff8008612960(lVar33);
                      }
                      FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,lVar33 + 0x110,0x4e2);
                      goto LAB_ffffff800861889c;
                    }
                    uVar30 = *(ushort *)(lVar33 + 0x8c);
                    local_80[0] = *(byte *)(lVar33 + 0x3e);
                    local_80[1] = (byte)uVar30;
                    if (0x3f < uVar30) {
                      local_80[1] = 0x3f;
                    }
                    uStack_7e._1_1_ = 0xd0;
                    uStack_7c = 7;
                    uStack_7b = 0xe0;
                    uStack_7a = 0x2e;
                    uStack_79 = (undefined1)*(undefined2 *)(lVar33 + 0x38);
                    bStack_78 = (byte)((ushort)*(undefined2 *)(lVar33 + 0x38) >> 8);
                    if ((byte)(local_80[0] - 3) < 2) {
                      uVar25 = uVar30;
                      if (1 < uVar37) {
                        pcVar44 = (char *)((long)puVar41 + 10);
                        do {
                          bVar24 = pcVar44[1];
                          uVar27 = (uint)bVar24;
                          if (uVar27 == 2) {
                            pcVar45 = (char *)(ulong)*(ushort *)(pcVar44 + 2);
                          }
                          else if (uVar27 == 4) {
                            pcVar45 = (char *)(ulong)*(uint *)(pcVar44 + 2);
                          }
                          else if (uVar27 == 1) {
                            pcVar45 = (char *)(ulong)(byte)pcVar44[2];
                          }
                          else {
                            pcVar45 = pcVar44 + 2;
                          }
                          uVar37 = uVar37 - (uVar27 + 2);
                          if ((int)uVar37 < 0) break;
                          if (*pcVar44 == '\x04') {
                            if (bVar24 == 9) {
                              uVar32 = *(undefined8 *)pcVar45;
                              local_80[0] = (byte)uVar32;
                              local_80[1] = (byte)((ulong)uVar32 >> 8);
                              uStack_7e._0_1_ = (undefined1)((ulong)uVar32 >> 0x10);
                              uStack_7e._1_1_ = (undefined1)((ulong)uVar32 >> 0x18);
                              uStack_7c = (undefined1)((ulong)uVar32 >> 0x20);
                              uStack_7b = (undefined1)((ulong)uVar32 >> 0x28);
                              uStack_7a = (undefined1)((ulong)uVar32 >> 0x30);
                              uStack_79 = (undefined1)((ulong)uVar32 >> 0x38);
                              bStack_78 = pcVar45[8];
                            }
                          }
                          else if (*pcVar44 == '\a') {
                            uVar3 = (ushort)pcVar45;
                            if (bVar24 != 2) {
                              uVar3 = uVar25;
                            }
                            uVar25 = uVar3;
                          }
                          pcVar44 = pcVar44 + (int)(uVar27 + 2);
                        } while (1 < (int)uVar37);
                      }
                      if (local_80[0] == 3) {
                        *(ushort *)(lVar33 + 0x90) = CONCAT11(uStack_7c,uStack_7e._1_1_);
                        *(ushort *)(lVar33 + 0x92) = CONCAT11(uStack_7a,uStack_7b);
                        *(ushort *)(lVar33 + 0x94) = CONCAT11(bStack_78,uStack_79);
                        if (((uint)*(undefined8 *)(lVar33 + 0xb0) >> 4 & 1) == 0) {
                          uVar25 = (ushort)local_80[1];
                          if (uVar30 < local_80[1]) {
                            uVar25 = uVar30;
                          }
                          *(ushort *)(lVar33 + 0x8c) = uVar25;
                        }
                        else {
                          if (uVar30 <= uVar25) {
                            uVar25 = uVar30;
                          }
                          *(ushort *)(lVar33 + 0x8c) = uVar25;
                        }
                      }
                      else if (local_80[0] == 4) {
                        *(ushort *)(lVar33 + 0x94) = CONCAT11(bStack_78,uStack_79);
                      }
                    }
                    FUN_ffffff800826f450(10,lVar33 + 0xa0);
LAB_ffffff8008618db0:
                    if (((uVar11 & 1) == 0) &&
                       (FUN_ffffff800826f480(1,lVar33 + 0xa0),
                       ((uint)*(undefined8 *)(lVar33 + 0xa0) >> 2 & 1) != 0)) {
                      if ((byte)(*(char *)(lVar33 + 0x3e) - 3U) < 2) {
                        if (((uint)*(undefined8 *)(lVar33 + 0xa0) >> 6 & 1) == 0) {
                          *(undefined1 *)(lVar33 + 0x86) = 1;
                        }
                        iVar12 = FUN_ffffff8008617510(lVar33);
                        if (iVar12 < 0) {
                          FUN_ffffff8008611618(lVar33,-iVar12);
                          goto LAB_ffffff8008617e34;
                        }
                      }
                      else {
                        *(undefined1 *)(lVar33 + 0x86) = 0;
                      }
                      if (*(char *)(lVar33 + 0x20) != '\x01') {
                        FUN_ffffff80086112e8(lVar33);
                      }
                    }
                  }
LAB_ffffff8008617e34:
                  FUN_ffffff8008681908(lVar33 + 0x318);
                }
              }
              break;
            case 6:
              iVar12 = -0x47;
              if (uVar13 != 4) goto LAB_ffffff80086179d8;
              uVar40 = *(undefined2 *)((long)puVar41 + 6);
              uVar37 = puVar41[1];
              FUN_ffffff8008681820(plVar35);
              plVar43 = (long *)param_1[0x24];
              if (plVar23 != plVar43) {
LAB_ffffff8008617d08:
                plVar42 = plVar43 + -0x5d;
                if (*(short *)((long)plVar43 + -0x2b2) != (short)uVar37) goto LAB_ffffff8008617cf8;
                if (plVar42 != (long *)0x0) {
                  plVar48 = plVar43 + 6;
                  FUN_ffffff8008681820(plVar48);
                  local_80[0] = (byte)*(undefined2 *)((long)plVar43 + -0x2b2);
                  local_80[1] = (byte)((ushort)*(undefined2 *)((long)plVar43 + -0x2b2) >> 8);
                  uStack_7e._0_1_ = (undefined1)*(undefined2 *)((long)plVar43 + -0x2b4);
                  uStack_7e._1_1_ =
                       (undefined1)((ushort)*(undefined2 *)((long)plVar43 + -0x2b4) >> 8);
                  FUN_ffffff80086113e8(param_1,local_c8._1_1_,7,4,local_80);
                  (**(code **)(plVar43[5] + 0x50))(plVar42);
                  FUN_ffffff8008612960(plVar42);
                  uVar32 = 0x68;
LAB_ffffff8008617c9c:
                  FUN_ffffff8008610678(plVar42,uVar32);
                  FUN_ffffff8008681908(plVar48);
                  (**(code **)(plVar42[0x62] + 0x20))(plVar42);
                  FUN_ffffff8008610568(plVar42);
                  goto LAB_ffffff8008617fbc;
                }
              }
LAB_ffffff8008619470:
              FUN_ffffff8008681908(plVar35);
              uStack_7e._0_1_ = (undefined1)uVar37;
              uStack_7e._1_1_ = (undefined1)(uVar37 >> 8);
              uStack_7c = (undefined1)uVar40;
              uStack_7b = (undefined1)((ushort)uVar40 >> 8);
LAB_ffffff8008618f24:
              local_80[0] = 2;
              local_80[1] = 0;
              FUN_ffffff80086113e8(param_1,local_c8._1_1_,1,6,local_80);
              break;
            case 7:
              if (uVar13 == 4) {
                sVar39 = *(short *)((long)puVar41 + 6);
                FUN_ffffff8008681820(plVar35);
                for (plVar48 = (long *)param_1[0x24]; plVar23 != plVar48; plVar48 = (long *)*plVar48
                    ) {
                  plVar42 = plVar48 + -0x5d;
                  if (*(short *)((long)plVar48 + -0x2b2) == sVar39) {
                    if (plVar42 != (long *)0x0) {
                      plVar48 = plVar48 + 6;
                      FUN_ffffff8008681820(plVar48);
                      FUN_ffffff8008612960(plVar42);
                      uVar32 = 0;
                      goto LAB_ffffff8008617c9c;
                    }
                    break;
                  }
                }
                goto LAB_ffffff8008617fbc;
              }
              break;
            case 8:
              FUN_ffffff80086113e8(param_1,cVar9,9,uVar13,puVar38);
              break;
            case 9:
              break;
            case 10:
              iVar12 = -0x47;
              if (uVar13 != 2) goto LAB_ffffff80086179d8;
              uVar37 = puVar41[1];
              if ((short)uVar37 == 2) {
                local_80[0] = 2;
                local_80[1] = 0;
                uStack_7e._0_1_ = 0;
                uStack_7e._1_1_ = 0;
                uVar11 = 0x2b8;
                if (DAT_ffffff8008adcc50 != '\0') {
                  uVar11 = 0x280;
                }
                if ((*(byte *)((long)param_1 + 0x19) >> 3 & 1) != 0) {
                  uVar11 = uVar11 | 0x140;
                }
                uStack_7c = (undefined1)uVar11;
                uStack_7b = (undefined1)(uVar11 >> 8);
                uStack_7a = 0;
                uStack_79 = 0;
                FUN_ffffff80086113e8(param_1,cVar9,0xb,8,local_80);
              }
              else {
                local_80[0] = (byte)uVar37;
                local_80[1] = (byte)(uVar37 >> 8);
                if ((short)uVar37 == 3) {
                  uStack_7e._0_1_ = 0;
                  uStack_7e._1_1_ = 0;
                  uStack_7c = *(undefined1 *)((long)param_1 + 0x19);
                  uStack_77 = 0;
                  local_75 = 0;
                  uStack_7b = 0;
                  uStack_7a = 0;
                  uStack_79 = 0;
                  bStack_78 = 0;
                  FUN_ffffff80086113e8(param_1,cVar9,0xb,0xc,local_80);
                }
                else {
                  uStack_7e._0_1_ = 1;
                  uStack_7e._1_1_ = 0;
                  FUN_ffffff80086113e8(param_1,cVar9,0xb,4,local_80);
                }
              }
              break;
            case 0xb:
              if (((3 < uVar13) && (*(char *)((long)param_1 + 0x1b) == cVar9)) &&
                 ((*(byte *)((long)param_1 + 0x1a) >> 3 & 1) == 0)) {
                sVar39 = *(short *)((long)puVar41 + 6);
                uVar37 = puVar41[1];
                FUN_ffffff800803d568(param_1 + 4);
                if (sVar39 == 0) {
                  if ((short)uVar37 == 2) {
                    uVar37 = puVar41[2];
                    *(uint *)((long)param_1 + 0x14) = uVar37;
                    if ((uVar37 >> 7 & 1) == 0) goto LAB_ffffff8008617f10;
                    local_80[0] = 3;
                    local_80[1] = 0;
                    uVar16 = FUN_ffffff8008610128(param_1);
                    *(char *)((long)param_1 + 0x1b) = (char)uVar16;
                    FUN_ffffff80086113e8(param_1,uVar16,10,2,local_80);
                  }
                  else if ((short)uVar37 == 3) {
                    *(char *)(param_1 + 3) = (char)puVar41[2];
                    goto LAB_ffffff8008617f10;
                  }
                }
                else {
LAB_ffffff8008617f10:
                  *(undefined1 *)((long)param_1 + 0x1b) = 0;
                  *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) | 8;
                  FUN_ffffff80086163c0(param_1);
                }
              }
              break;
            case 0xc:
              if (uVar13 != 5) goto LAB_ffffff8008618410;
              if ((*(byte *)((long)param_1 + 0x19) >> 3 & 1) == 0) goto LAB_ffffff80086179d4;
              if ((char)puVar41[2] == '\0') {
                FUN_ffffff8008615bb8(param_1,&local_c8,puVar38,0xd,0);
              }
              else {
                uVar40 = *(undefined2 *)((long)puVar41 + 6);
                lVar33 = FUN_ffffff80085f1c68();
                if (lVar33 != 0) {
                  if ((*(char *)(lVar33 + 0x4b) == '\x01') && ((*(ulong *)(lVar33 + 0x40) & 1) != 0)
                     ) {
                    lVar18 = FUN_ffffff8008615bb8(param_1,&local_c8,puVar38,0xd,(char)puVar41[2]);
                    if (lVar18 != 0) {
                      lVar20 = *param_1;
                      lVar21 = *(long *)(lVar20 + 0x558);
                      FUN_ffffff8008086b80();
                      for (plVar48 = *(long **)(lVar33 + 0xb20); (long *)(lVar33 + 0xb20) != plVar48
                          ; plVar48 = (long *)*plVar48) {
                        if ((*(char *)((long)plVar48 + 0x35) == -0x7f) &&
                           (iVar12 = FUN_ffffff8008270110((long)plVar48 + 0x14,lVar20 + 0x14,6),
                           iVar12 == 0)) {
                          FUN_ffffff8008086d88();
                          if (plVar48 == (long *)0x0) goto LAB_ffffff8008618efc;
                          *(long *)(lVar21 + 0x20) = lVar18;
                          *(undefined1 *)(lVar18 + 0x86) = 0;
                          *(long **)(lVar18 + 8) = plVar48;
                          *(uint *)(param_1 + 2) = (uint)*(ushort *)(lVar33 + 0x632);
                          goto LAB_ffffff80086189d4;
                        }
                      }
                      FUN_ffffff8008086d88();
LAB_ffffff8008618efc:
                      FUN_ffffff80083704c8(lVar33 + 0xc50);
                      uStack_7e._0_1_ = (undefined1)*(undefined2 *)(lVar18 + 0x36);
                      uStack_7e._1_1_ = (undefined1)((ushort)*(undefined2 *)(lVar18 + 0x36) >> 8);
                      uStack_7c = (undefined1)*(undefined2 *)(lVar18 + 0x34);
                      uStack_7b = (undefined1)((ushort)*(undefined2 *)(lVar18 + 0x34) >> 8);
                      goto LAB_ffffff8008618f24;
                    }
LAB_ffffff80086189d4:
                    FUN_ffffff80083704c8(lVar33 + 0xc50);
                    break;
                  }
                  FUN_ffffff80083704c8(lVar33 + 0xc50);
                }
                uStack_7c = 5;
                uStack_7b = 0;
                uStack_7e._0_1_ = (undefined1)uVar40;
                uStack_7e._1_1_ = (undefined1)((ushort)uVar40 >> 8);
                local_80[0] = 0;
                local_80[1] = 0;
                uStack_7a = 0;
                uStack_79 = 0;
                FUN_ffffff80086113e8(param_1,local_c8._1_1_,0xd,8,local_80);
              }
              break;
            case 0xe:
              iVar12 = -0x47;
              if ((uVar13 != 3) || (iVar12 = -0x16, (*(byte *)((long)param_1 + 0x19) >> 3 & 1) == 0)
                 ) goto LAB_ffffff80086179d8;
              uVar37 = *puVar38;
              puVar19 = (undefined8 *)FUN_ffffff80086103a8(param_1,(short)uVar37);
              if (puVar19 == (undefined8 *)0x0) {
                uStack_7e._0_1_ = 6;
                uStack_7e._1_1_ = 0;
                local_80[0] = (byte)uVar37;
                local_80[1] = (byte)(uVar37 >> 8);
                FUN_ffffff80086113e8(param_1,local_c8._1_1_,0xf,4,local_80);
              }
              else {
                uVar26 = 6;
                *(char *)((long)puVar19 + 0x42) = local_c8._1_1_;
                if (((0x3f < *(ushort *)((long)puVar19 + 0x36)) && (*(char *)(puVar19 + 8) != '\0'))
                   && ((byte)(*(char *)((long)puVar19 + 0x3e) - 3U) < 2)) {
                  if (*(char *)((long)puVar19 + 0xb9) == *(char *)((long)puVar41 + 6)) {
                    uVar26 = 3;
                  }
                  else if (*(char *)((long)puVar41 + 6) == '\0') {
LAB_ffffff8008619814:
                    if ((*(char *)((long)puVar19 + 0xbb) != '\0' &&
                         *(char *)((long)puVar19 + 0xbb) != '\t') ||
                       (*(char *)((long)puVar19 + 0xbc) != '\0')) {
                      iVar12 = FUN_ffffff8008270110(*param_1 + 0x1b,*param_1 + 0x14,6);
                      uVar26 = 5;
                      if (0 < iVar12) goto LAB_ffffff8008617b90;
                    }
                    *(undefined1 *)((long)puVar19 + 0xbc) = 2;
                    if (*(char *)((long)puVar19 + 0x3e) == '\x03') {
                      FUN_ffffff8008611990(puVar19);
                    }
                    *(undefined1 *)((long)puVar19 + 0xba) = *(undefined1 *)((long)puVar41 + 6);
                    if (*(char *)((long)puVar41 + 6) == '\0') {
                      if (((uint)puVar19[0x15] >> 5 & 1) == 0) {
                        *(undefined1 *)((long)puVar19 + 0xbb) = 4;
                        uVar26 = 0;
                      }
                      else {
                        *(undefined1 *)((long)puVar19 + 0xbb) = 8;
                        uVar26 = 1;
                      }
                    }
                    else {
                      *(undefined1 *)((long)puVar19 + 0xbb) = 9;
                      uVar26 = 1;
                    }
                  }
                  else {
                    lVar33 = FUN_ffffff80085f1c68();
                    if (lVar33 == 0) {
                      uVar26 = 2;
                    }
                    else {
                      if ((*(char *)(lVar33 + 0x4b) == '\x01') &&
                         ((*(ulong *)(lVar33 + 0x40) & 1) != 0)) {
                        FUN_ffffff80083704c8(lVar33 + 0xc50);
                        goto LAB_ffffff8008619814;
                      }
                      FUN_ffffff80083704c8(lVar33 + 0xc50);
                      uVar26 = 2;
                    }
                  }
                }
LAB_ffffff8008617b90:
                uStack_7e._0_1_ = uVar26;
                uStack_7e._1_1_ = 0;
                local_80[0] = (byte)*(undefined2 *)((long)puVar19 + 0x34);
                local_80[1] = (byte)((ushort)*(undefined2 *)((long)puVar19 + 0x34) >> 8);
                FUN_ffffff80086113e8(*puVar19,*(undefined1 *)((long)puVar19 + 0x42),0xf,4,local_80);
                FUN_ffffff8008681908(puVar19 + 99);
              }
              break;
            case 0xf:
              if (uVar13 == 4) {
                uVar11 = *(ushort *)((long)puVar41 + 6);
                uVar37 = puVar41[1];
                if (uVar11 < 2) {
                  lVar33 = FUN_ffffff80086102e8(param_1,(short)uVar37);
                  if (lVar33 != 0) {
                    lVar18 = lVar33 + 0x110;
                    cVar9 = FUN_ffffff800803d568(lVar18);
                    if (cVar9 != '\0') {
                      FUN_ffffff8008610568(lVar33);
                    }
                    if (uVar11 == 1) {
                      cVar9 = FUN_ffffff800803d568(lVar18);
                      if (cVar9 == '\0') {
                        FUN_ffffff8008612960(lVar33);
                      }
                      FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,lVar18,15000);
                      cVar9 = *(char *)(lVar33 + 0xbb);
                      if (cVar9 != '\x03') {
                        if (cVar9 == '\x06') goto LAB_ffffff80086190f8;
                        if (cVar9 != '\x02') goto LAB_ffffff800861867c;
                        *(undefined1 *)(lVar33 + 0xbb) = 6;
LAB_ffffff800861868c:
                        FUN_ffffff8008613138(lVar33,1);
                      }
                    }
                    else {
                      cVar9 = *(char *)(lVar33 + 0xbb);
                      if (cVar9 == '\x03') {
                        if (((uint)*(undefined8 *)(lVar33 + 0xa8) >> 5 & 1) == 0) {
                          *(undefined1 *)(lVar33 + 0xbb) = 5;
                          FUN_ffffff8008613138(lVar33,0);
                        }
                        else {
                          *(undefined1 *)(lVar33 + 0xbb) = 8;
                        }
                      }
                      else {
                        if (cVar9 != '\x06') {
                          if (cVar9 == '\x02') {
                            *(undefined1 *)(lVar33 + 0xbb) = 7;
                          }
                          else {
LAB_ffffff800861867c:
                            *(undefined1 *)(lVar33 + 0xba) = *(undefined1 *)(lVar33 + 0xb9);
                            FUN_ffffff8008614540(lVar33);
                          }
                          goto LAB_ffffff800861868c;
                        }
LAB_ffffff80086190f8:
                        *(undefined1 *)(lVar33 + 0xbb) = 7;
                      }
                    }
                    goto LAB_ffffff8008617e34;
                  }
                }
                else {
                  FUN_ffffff8008681820(plVar35);
                  plVar48 = (long *)param_1[0x24];
                  if (plVar23 != plVar48) {
                    cVar2 = *(char *)((long)plVar48 + -0x2a6);
                    while (plVar42 = plVar48 + -0x5d, cVar2 != cVar9) {
                      plVar48 = (long *)plVar42[0x5d];
                      if (plVar23 == plVar48) goto LAB_ffffff8008617b14;
                      cVar2 = *(char *)((long)plVar48 + -0x2a6);
                    }
                    if (plVar42 != (long *)0x0) {
                      FUN_ffffff8008681820(plVar42 + 99);
                      FUN_ffffff8008681908(plVar35);
                      cVar9 = FUN_ffffff800803d568(plVar42 + 0x22);
                      if (cVar9 != '\0') {
                        FUN_ffffff8008610568(plVar42);
                      }
                      if (*(char *)((long)plVar48 + -0x22c) == '\x01') {
                        if (uVar11 == 5) {
                          *(undefined1 *)((long)plVar48 + -0x22c) = 2;
                        }
                        else {
                          *(undefined1 *)((long)plVar48 + -0x22e) =
                               *(undefined1 *)((long)plVar48 + -0x22f);
                          FUN_ffffff8008614540(plVar42);
                        }
                      }
                      FUN_ffffff8008613138(plVar42,1);
                      FUN_ffffff8008681908(plVar42 + 99);
                      break;
                    }
                  }
LAB_ffffff8008617b14:
                  FUN_ffffff8008681908(plVar35);
                }
                FUN_ffffff8008611748(param_1,(short)uVar37);
              }
              break;
            case 0x10:
              if (uVar13 != 4) goto LAB_ffffff8008618410;
              uVar37 = puVar41[1];
              sVar39 = *(short *)((long)puVar41 + 6);
              lVar33 = FUN_ffffff80086103a8(param_1,(short)uVar37);
              bVar6 = local_80[1];
              bVar24 = local_80[0];
              local_80[0] = (byte)uVar37;
              bVar1 = local_80[0];
              local_80[1] = (byte)(uVar37 >> 8);
              bVar7 = local_80[1];
              if (lVar33 == 0) {
                FUN_ffffff80086113e8(param_1,local_c8._1_1_,0x11,2,local_80);
              }
              else {
                if (*(char *)(lVar33 + 0xbb) == '\x04') {
                  if (sVar39 == 0) {
                    *(char *)(lVar33 + 0xb9) = *(char *)(lVar33 + 0xba);
                    if (*(char *)(lVar33 + 0xba) == '\0') {
                      *(undefined8 *)(lVar33 + 8) = 0;
                      *(undefined8 *)(lVar33 + 0x10) = 0;
                    }
                  }
                  else {
                    *(undefined1 *)(lVar33 + 0xba) = *(undefined1 *)(lVar33 + 0xb9);
                  }
                  local_80[0] = bVar24;
                  local_80[1] = bVar6;
                  FUN_ffffff8008614540(lVar33);
                }
                local_80[0] = bVar1;
                local_80[1] = bVar7;
                FUN_ffffff80086113e8(param_1,local_c8._1_1_,0x11,2,local_80);
                FUN_ffffff8008681908(lVar33 + 0x318);
              }
              break;
            case 0x11:
              if ((uVar13 == 2) &&
                 (lVar33 = FUN_ffffff80086102e8(param_1,(short)puVar41[1]), lVar33 != 0)) {
                cVar9 = FUN_ffffff800803d568(lVar33 + 0x110);
                if (cVar9 != '\0') {
                  FUN_ffffff8008610568(lVar33);
                }
                if (*(char *)(lVar33 + 0xbb) == '\x05') {
                  *(char *)(lVar33 + 0xb9) = *(char *)(lVar33 + 0xba);
                  if ((*(char *)(lVar33 + 0xba) == '\0') && (*(long *)(lVar33 + 0x10) != 0)) {
                    *(undefined8 *)(lVar33 + 8) = 0;
                    *(undefined8 *)(lVar33 + 0x10) = 0;
                  }
                  FUN_ffffff8008614540(lVar33);
                }
                FUN_ffffff8008681908(lVar33 + 0x318);
              }
              break;
            default:
              FUN_ffffff8008621d20(s_Unknown_BR_EDR_signaling_command_ffffff80087ecc88);
LAB_ffffff80086179d4:
              iVar12 = -0x16;
LAB_ffffff80086179d8:
              FUN_ffffff8008621d20(s_Wrong_link_type___d__ffffff80087eccb8,iVar12);
              local_80[0] = 0;
              local_80[1] = 0;
              FUN_ffffff80086113e8(param_1,local_c8._1_1_,1,2,local_80);
            }
            goto switchD_ffffff8008617a54_caseD_9;
          }
        }
      }
      goto switchD_ffffff80086189f4_caseD_13;
    }
    puVar17 = (undefined8 *)FUN_ffffff80086102e8(param_1,uVar11);
    puVar19 = puVar17 + 99;
    if (puVar17 == (undefined8 *)0x0) {
      uVar37 = local_c8;
      if (uVar11 != 3) goto switchD_ffffff80086189f4_caseD_13;
      puVar17 = (undefined8 *)FUN_ffffff8008629d00(param_1,param_2);
      uVar37 = local_c8;
      if (puVar17 == (undefined8 *)0x0) goto switchD_ffffff80086189f4_caseD_13;
      puVar19 = puVar17 + 99;
      FUN_ffffff8008681820(puVar19);
    }
    if (*(char *)((long)puVar17 + 0x3f) == '\x04') {
      if (*(char *)(puVar17 + 4) != '\x01') {
        FUN_ffffff80086112e8(puVar17);
        goto LAB_ffffff800861778c;
      }
LAB_ffffff8008618198:
      uVar11 = DAT_ffffff8008a783b8;
      bVar24 = *(byte *)((long)puVar17 + 0x3e);
      if (bVar24 < 5) {
        if (bVar24 < 3) {
          if (bVar24 == 0) {
            if ((uint)*(ushort *)(puVar17 + 7) < *(uint *)(param_2 + 0xf)) {
              FUN_ffffff8008621d20(s_Dropping_L2CAP_data__receive_buf_ffffff80087ecda0);
              uStack_7e = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
            }
            else {
              iVar15 = (**(code **)(puVar17[0x62] + 0x10))(puVar17,param_2);
              sVar39 = uStack_7e;
              if (iVar15 == 0) goto LAB_ffffff80086177a0;
            }
          }
        }
        else {
          if (((uint)puVar17[0x16] >> 4 & 1) == 0) {
            uVar11 = *(ushort *)param_2[0x19];
            *(ushort *)((long)param_2 + 0x32) = uVar11 >> 8 & 0x3f;
            bVar24 = *(byte *)(param_2 + 6) & 0xf8 |
                     *(byte *)(param_2 + 6) & 3 | (byte)((uVar11 >> 7 & 1) << 2);
            *(byte *)(param_2 + 6) = bVar24;
            if ((uVar11 & 1) == 0) {
              *(ushort *)((long)param_2 + 0x34) = uVar11 >> 1 & 0x3f;
              *(byte *)(param_2 + 6) = bVar24 & 0xc | (byte)(uVar11 >> 0xe) << 4;
            }
            else {
              *(byte *)(param_2 + 6) =
                   bVar24 & 0xc | (byte)((uVar11 >> 4 & 1) << 1) | 1 |
                   (byte)((uVar11 >> 2 & 3) << 6);
              *(undefined2 *)((long)param_2 + 0x34) = 0;
            }
            FUN_ffffff80084cc610(param_2,2);
          }
          else {
            uVar37 = *(uint *)param_2[0x19];
            *(ushort *)((long)param_2 + 0x32) = (ushort)(uVar37 >> 2) & 0x3fff;
            bVar24 = *(byte *)(param_2 + 6) & 0xf8 |
                     *(byte *)(param_2 + 6) & 3 | (byte)((uVar37 >> 1 & 1) << 2);
            *(byte *)(param_2 + 6) = bVar24;
            if ((uVar37 & 1) == 0) {
              *(ushort *)((long)param_2 + 0x34) = (ushort)(uVar37 >> 0x12);
              *(byte *)(param_2 + 6) = bVar24 & 0xc | (byte)((uVar37 >> 0x10 & 3) << 4);
            }
            else {
              *(byte *)(param_2 + 6) =
                   bVar24 & 0xc | (byte)((uVar37 >> 0x12 & 1) << 1) | 1 |
                   (byte)((uVar37 >> 0x10 & 3) << 6);
              *(undefined2 *)((long)param_2 + 0x34) = 0;
            }
            FUN_ffffff80084cc610(param_2,4);
          }
          puVar31 = param_2 + 6;
          cVar9 = *(char *)((long)puVar17 + 0x86);
          iVar15 = 6;
          if ((puVar17[0x16] & 0x10) != 0) {
            iVar15 = 8;
          }
          uVar37 = *(uint *)(param_2 + 0xf) & 0xffff;
          if (cVar9 == '\x01') {
            FUN_ffffff80084cc680(param_2,*(uint *)(param_2 + 0xf) - 2);
            sVar39 = *(short *)(param_2[0x19] + (ulong)*(uint *)(param_2 + 0xf));
            sVar10 = FUN_ffffff800828b560
                               (0,param_2[0x19] - (long)iVar15,iVar15 + *(uint *)(param_2 + 0xf));
            if (sVar39 == sVar10) {
              cVar9 = *(char *)((long)puVar17 + 0x86);
              if ((*(byte *)(param_2 + 6) & 0x31) == 0x10) goto LAB_ffffff8008618814;
              goto LAB_ffffff800861881c;
            }
          }
          else {
            if ((*(byte *)(param_2 + 6) & 0x31) == 0x10) {
LAB_ffffff8008618814:
              uVar37 = uVar37 - 2 & 0xffff;
LAB_ffffff800861881c:
              if (cVar9 == '\x01') {
                uVar37 = uVar37 - 2 & 0xffff;
              }
            }
            if (*(ushort *)((long)puVar17 + 0x94) < uVar37) {
LAB_ffffff80086186ac:
              FUN_ffffff8008611618(puVar17,0x68);
            }
            else {
              if ((byte)(*(char *)((long)puVar17 + 0x3e) - 3U) < 2) {
                iVar15 = FUN_ffffff80084fa0d0(puVar17[0x61],param_2,1);
                if (iVar15 != 0) goto LAB_ffffff8008617798;
              }
              bVar24 = *(byte *)(param_2 + 6);
              if ((bVar24 & 1) == 0) {
                if (((bVar24 >> 2 & 1) == 0) ||
                   (uStack_7e = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e),
                   *(char *)((long)puVar17 + 0x9a) == '\x01')) {
                  if (*(char *)((long)puVar17 + 0x3e) == '\x04') {
                    cVar9 = FUN_ffffff800860fd40(puVar17,*(undefined2 *)((long)param_2 + 0x34));
                    if (cVar9 == '\0') {
                      FUN_ffffff80086133f8(puVar17,puVar31,0,3);
                      uVar37 = *(ushort *)((long)puVar17 + 0xc4) + 1;
                      uVar13 = *(ushort *)((long)puVar17 + 0x8a) + 1;
                      sVar39 = 0;
                      if (uVar13 != 0) {
                        sVar39 = (short)(uVar37 / uVar13);
                      }
                      *(short *)((long)puVar17 + 0xc4) = (short)uVar37 - sVar39 * (short)uVar13;
                      FUN_ffffff8008610f88(puVar17,param_2,puVar31);
                    }
                    else {
                      if (puVar17[0x1b] != 0) {
                        FUN_ffffff80084c9b70();
                        puVar17[0x1b] = 0;
                      }
                      *(undefined2 *)(puVar17 + 0x1a) = 0;
                      puVar17[0x1c] = 0;
                      if (param_2 != (undefined8 *)0x0) {
                        FUN_ffffff80084c9b70(param_2);
                      }
                    }
                    *(undefined2 *)(puVar17 + 0x19) = *(undefined2 *)((long)param_2 + 0x34);
                    uVar37 = *(ushort *)((long)puVar17 + 0x8a) + 1;
                    uVar13 = *(ushort *)((long)param_2 + 0x34) + 1;
                    sVar39 = 0;
                    if (uVar37 != 0) {
                      sVar39 = (short)(uVar13 / uVar37);
                    }
                    *(short *)((long)puVar17 + 0xc2) = (short)uVar13 - sVar39 * (short)uVar37;
                    sVar39 = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
                    goto LAB_ffffff80086177a0;
                  }
                  iVar15 = FUN_ffffff8008614c58(puVar17,puVar31,param_2,8);
                  sVar39 = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
joined_r0xffffff800861878c:
                  if (iVar15 != 0) {
                    FUN_ffffff8008611618(puVar17,0x68);
                    sVar39 = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
                  }
                  goto LAB_ffffff80086177a0;
                }
              }
              else {
                local_80[0] = 9;
                local_80[1] = 10;
                uStack_7e._0_1_ = 0xb;
                uStack_7e._1_1_ = 0xc;
                uStack_7e = 0xc0b;
                if (*(char *)((long)puVar17 + 0x3e) != '\x04') {
                  if (uVar37 != 0) {
                    FUN_ffffff8008621d20(s_Trailing_bytes___d_in_sframe_ffffff80087ecdd0,uVar37);
                    goto LAB_ffffff80086186ac;
                  }
                  if (((bVar24 >> 2 & 1) == 0) ||
                     ((uStack_7e = 0xc0b, (bVar24 >> 1 & 1) == 0 &&
                      (uStack_7e = 0xc0b, *(char *)((long)puVar17 + 0x9a) == '\x01')))) {
                    iVar15 = FUN_ffffff8008614c58
                                       (puVar17,puVar31,param_2,
                                        local_80[*(byte *)(param_2 + 6) >> 6]);
                    sVar39 = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
                    goto joined_r0xffffff800861878c;
                  }
                }
              }
            }
          }
        }
      }
      else if (bVar24 == 0x80) {
        if (*(ushort *)(puVar17 + 0x13) == 0) {
          FUN_ffffff8008621d20(s_No_credits_to_receive_LE_L2CAP_d_ffffff80087ecd10);
          FUN_ffffff8008611618(puVar17,0x68);
        }
        else {
          if (*(uint *)(param_2 + 0xf) <= (uint)*(ushort *)(puVar17 + 7)) {
            uVar37 = *(ushort *)(puVar17 + 0x13) - 1;
            sVar39 = (short)uVar37;
            *(short *)(puVar17 + 0x13) = sVar39;
            if ((uVar37 & 0xffff) < uVar11 + 1 >> 1) {
              uVar32 = *puVar17;
              *(ushort *)(puVar17 + 0x13) = uVar11;
              uStack_7e = uVar11 - sVar39;
              local_80[0] = (byte)*(undefined2 *)((long)puVar17 + 0x36);
              local_80[1] = (byte)((ushort)*(undefined2 *)((long)puVar17 + 0x36) >> 8);
              uVar16 = FUN_ffffff8008610128(uVar32);
              *(char *)((long)puVar17 + 0x42) = (char)uVar16;
              FUN_ffffff80086113e8(uVar32,uVar16,0x16,4,local_80);
            }
            lVar33 = puVar17[0x1b];
            if (lVar33 == 0) {
              uVar11 = *(ushort *)param_2[0x19];
              FUN_ffffff80084cc610(param_2,2);
              if ((uint)uVar11 <= (uint)*(ushort *)(puVar17 + 7)) {
                uVar37 = *(uint *)(param_2 + 0xf);
                if (uVar11 <= uVar37 && uVar37 != uVar11) goto LAB_ffffff80086186bc;
                if (uVar37 != uVar11) {
                  *(ushort *)(puVar17 + 0x1a) = uVar11;
                  puVar17[0x1b] = param_2;
                  puVar17[0x1c] = param_2;
                  sVar39 = uStack_7e;
                  goto LAB_ffffff80086177a0;
                }
                iVar15 = (**(code **)(puVar17[0x62] + 0x10))(puVar17,param_2);
                sVar39 = uStack_7e;
                if (-1 < iVar15) goto LAB_ffffff80086177a0;
                goto LAB_ffffff8008617798;
              }
              FUN_ffffff8008621d20(s_Too_big_LE_L2CAP_SDU_length_rece_ffffff80087ecd50);
LAB_ffffff80086182c4:
              FUN_ffffff80084c9b70(param_2);
              FUN_ffffff80084c9b70(puVar17[0x1b]);
            }
            else {
              if ((uint)*(ushort *)(puVar17 + 0x1a) <
                  (uint)(*(int *)(lVar33 + 0x78) + *(int *)(param_2 + 0xf))) {
LAB_ffffff80086186bc:
                FUN_ffffff8008621d20(s_Too_much_LE_L2CAP_data_received_ffffff80087ecd78);
                goto LAB_ffffff80086182c4;
              }
              lVar18 = *(long *)(lVar33 + 0xc0) + (ulong)*(uint *)(lVar33 + 0xbc);
              if (*(long *)(lVar18 + 8) == 0) {
                *(undefined8 **)(lVar18 + 8) = param_2;
              }
              *param_2 = 0;
              *(undefined8 **)puVar17[0x1c] = param_2;
              puVar17[0x1c] = param_2;
              *(int *)(lVar33 + 0x78) = *(int *)(lVar33 + 0x78) + *(int *)(param_2 + 0xf);
              *(int *)(lVar33 + 0x7c) = *(int *)(lVar33 + 0x7c) + *(int *)(param_2 + 0xf);
              *(int *)(lVar33 + 0xd0) = *(int *)(lVar33 + 0xd0) + *(int *)(param_2 + 0x1a);
              sVar39 = uStack_7e;
              if (*(uint *)(puVar17[0x1b] + 0x78) != (uint)*(ushort *)(puVar17 + 0x1a))
              goto LAB_ffffff80086177a0;
              iVar15 = (**(code **)(puVar17[0x62] + 0x10))(puVar17);
              if (iVar15 != 0) {
                param_2 = (undefined8 *)0x0;
                goto LAB_ffffff80086182c4;
              }
            }
            *(undefined2 *)(puVar17 + 0x1a) = 0;
            puVar17[0x1b] = 0;
            puVar17[0x1c] = 0;
            sVar39 = uStack_7e;
            goto LAB_ffffff80086177a0;
          }
          FUN_ffffff8008621d20(s_Too_big_LE_L2CAP_PDU_ffffff80087ecd38);
        }
      }
    }
    else {
LAB_ffffff800861778c:
      uStack_7e = CONCAT11(uStack_7e._1_1_,(undefined1)uStack_7e);
      if (*(char *)(puVar17 + 4) == '\x01') goto LAB_ffffff8008618198;
    }
LAB_ffffff8008617798:
    FUN_ffffff80084c9b70(param_2);
    sVar39 = uStack_7e;
LAB_ffffff80086177a0:
    uStack_7e = sVar39;
    FUN_ffffff8008681908(puVar19);
    return;
  }
  uVar37 = local_c8;
  if ((*(char *)(*param_1 + 0x35) != -0x80) || (*(uint *)(param_2 + 0xf) < 4))
  goto switchD_ffffff80086189f4_caseD_13;
  puVar34 = (undefined1 *)param_2[0x19];
  FUN_ffffff80084cc610(param_2,4);
  uVar11 = *(ushort *)(puVar34 + 2);
  uVar13 = (uint)uVar11;
  uVar37 = local_c8;
  if ((uVar13 != *(uint *)(param_2 + 0xf)) || (puVar34[1] == '\0'))
  goto switchD_ffffff80086189f4_caseD_13;
  puVar36 = (ushort *)param_2[0x19];
  switch(*puVar34) {
  case 1:
    if (1 < uVar11) {
      FUN_ffffff8008681820(param_1 + 0x26);
      for (plVar35 = (long *)param_1[0x24]; param_1 + 0x24 != plVar35; plVar35 = (long *)*plVar35) {
        if (*(char *)((long)plVar35 + -0x2a6) == puVar34[1]) {
          if (plVar35 + -0x5d != (long *)0x0) {
            FUN_ffffff8008681820(plVar35 + 6);
            FUN_ffffff8008610678(plVar35 + -0x5d,0x6f);
            FUN_ffffff8008681908(plVar35 + 6);
          }
          break;
        }
      }
      FUN_ffffff8008681908(param_1 + 0x26);
      uVar37 = local_c8;
    }
    goto switchD_ffffff80086189f4_caseD_13;
  default:
    FUN_ffffff8008621d20(s_Unknown_LE_signaling_command_0x__ffffff80087ecce8);
LAB_ffffff80086180ec:
    uVar32 = 0xffffffea;
    break;
  case 6:
    uVar32 = 0xffffffb9;
    if (uVar11 == 4) {
      plVar35 = param_1 + 0x26;
      uVar11 = puVar36[1];
      uVar30 = *puVar36;
      FUN_ffffff8008681820(plVar35,0xffffffb9);
      for (plVar23 = (long *)param_1[0x24]; plVar48 = plVar23 + -0x5d, plVar23 != param_1 + 0x24;
          plVar23 = (long *)*plVar23) {
        if (*(ushort *)((long)plVar23 + -0x2b2) == uVar30) {
          if (plVar48 != (long *)0x0) {
            FUN_ffffff8008681820(plVar23 + 6);
            local_80[0] = (byte)*(undefined2 *)((long)plVar23 + -0x2b2);
            local_80[1] = (byte)((ushort)*(undefined2 *)((long)plVar23 + -0x2b2) >> 8);
            uStack_7e._0_1_ = (undefined1)*(undefined2 *)((long)plVar23 + -0x2b4);
            uStack_7e._1_1_ = (undefined1)((ushort)*(undefined2 *)((long)plVar23 + -0x2b4) >> 8);
            FUN_ffffff80086113e8(param_1,puVar34[1],7,4,local_80);
            (**(code **)(plVar23[5] + 0x50))(plVar48);
            FUN_ffffff8008612960(plVar48);
            FUN_ffffff8008610678(plVar48,0x68);
            FUN_ffffff8008681908(plVar23 + 6);
            (**(code **)(plVar23[5] + 0x20))(plVar48);
            FUN_ffffff8008610568(plVar48);
            FUN_ffffff8008681908(plVar35);
            uVar37 = local_c8;
            goto switchD_ffffff80086189f4_caseD_13;
          }
          break;
        }
      }
      FUN_ffffff8008681908(plVar35);
      local_80[0] = 2;
      local_80[1] = 0;
      uStack_7e._0_1_ = (undefined1)uVar30;
      uStack_7e._1_1_ = (undefined1)(uVar30 >> 8);
      uStack_7c = (undefined1)uVar11;
      uStack_7b = (undefined1)(uVar11 >> 8);
      FUN_ffffff80086113e8(param_1,puVar34[1],1,6,local_80);
      uVar37 = local_c8;
      goto switchD_ffffff80086189f4_caseD_13;
    }
    break;
  case 7:
    if (uVar11 == 4) {
      uVar11 = puVar36[1];
      FUN_ffffff8008681820(param_1 + 0x26);
      for (plVar35 = (long *)param_1[0x24]; lVar33 = (long)(plVar35 + -0x5d),
          plVar35 != param_1 + 0x24; plVar35 = (long *)*plVar35) {
        if (*(ushort *)((long)plVar35 + -0x2b2) == uVar11) {
          if (lVar33 != 0) {
            FUN_ffffff8008681820(plVar35 + 6);
            FUN_ffffff8008612960(lVar33);
            FUN_ffffff8008610678(lVar33,0);
            FUN_ffffff8008681908(plVar35 + 6);
            (**(code **)(plVar35[5] + 0x20))(lVar33);
            FUN_ffffff8008610568(lVar33);
          }
          break;
        }
      }
      FUN_ffffff8008681908(param_1 + 0x26);
      uVar37 = local_c8;
    }
    goto switchD_ffffff80086189f4_caseD_13;
  case 0x12:
    lVar33 = *param_1;
    if (*(char *)(lVar33 + 0x36) != '\0') goto LAB_ffffff80086180ec;
    uVar32 = 0xffffffb9;
    if (uVar11 == 8) {
      uVar11 = *puVar36;
      uVar30 = puVar36[2];
      uVar25 = puVar36[3];
      local_80[0] = 0;
      local_80[1] = 0;
      uVar37 = (uint)puVar36[1];
      if ((((uVar11 <= puVar36[1] && 5 < uVar11) && uVar37 < 0xc81) &&
          ((uVar25 - 10 & 0xffff) < 0xc77)) && (uVar37 < (uint)uVar25 * 8)) {
        uVar27 = (uint)uVar25;
        uVar13 = 0;
        if (uVar37 != 0) {
          uVar13 = (uVar27 << 2) / uVar37;
        }
        if ((uint)uVar30 <= (uVar13 - 1 & 0xffff) && uVar30 < 500) {
          FUN_ffffff80086113e8(param_1,puVar34[1],0x13,2,local_80);
          uVar16 = FUN_ffffff80085f6260(lVar33,uVar11,uVar37,uVar30,uVar27);
          FUN_ffffff800860b3c8
                    (*(undefined8 *)(lVar33 + 0x540),lVar33 + 0x14,*(undefined1 *)(lVar33 + 0x1a),
                     uVar16,uVar11,uVar37,uVar30,uVar27);
          uVar37 = local_c8;
          goto switchD_ffffff80086189f4_caseD_13;
        }
      }
      local_80[0] = 1;
      local_80[1] = 0;
      FUN_ffffff80086113e8(param_1,puVar34[1],0x13,2,local_80);
      uVar37 = local_c8;
      goto switchD_ffffff80086189f4_caseD_13;
    }
    break;
  case 0x13:
    goto switchD_ffffff80086189f4_caseD_13;
  case 0x14:
    if (uVar11 == 10) {
      uVar11 = puVar36[2];
      uVar30 = puVar36[3];
      if ((0x16 < uVar11 && 0x15 < uVar30) && (0x16 >= uVar11 || uVar30 != 0x16)) {
        uVar25 = *puVar36;
        uVar3 = puVar36[1];
        lVar33 = FUN_ffffff8008615338(4,uVar25,*param_1 + 0x1b,*param_1 + 0x14,0xffffff80);
        if (lVar33 == 0) {
          bStack_78 = 2;
LAB_ffffff8008619774:
          uStack_7e._0_1_ = 0;
          uStack_7e._1_1_ = 0;
          uVar46 = 0;
          uStack_7c = 0;
          uStack_7b = 0;
          uVar40 = 0;
        }
        else {
          plVar35 = param_1 + 0x26;
          lVar18 = lVar33 + 0x318;
          FUN_ffffff8008681820();
          FUN_ffffff8008681820(lVar18);
          cVar9 = FUN_ffffff8008620220(*param_1,*(undefined1 *)(lVar33 + 0x41),0);
          if (cVar9 == '\0') {
            bVar24 = 5;
LAB_ffffff800861975c:
            FUN_ffffff8008681908(lVar18);
            FUN_ffffff8008681908(plVar35);
            FUN_ffffff8008610568(lVar33);
            bStack_78 = bVar24;
            goto LAB_ffffff8008619774;
          }
          if (0x3f < (ushort)(uVar3 - 0x40)) {
            bVar24 = 9;
            goto LAB_ffffff800861975c;
          }
          for (plVar23 = (long *)param_1[0x24]; plVar23 != param_1 + 0x24;
              plVar23 = (long *)*plVar23) {
            if (*(ushort *)((long)plVar23 + -0x2b4) == uVar3) {
              bVar24 = 0x10;
              if (plVar23 != (long *)0x2e8) goto LAB_ffffff800861975c;
              break;
            }
          }
          lVar20 = (**(code **)(*(long *)(lVar33 + 0x310) + 8))(lVar33);
          if (lVar20 == 0) {
            bVar24 = 4;
            goto LAB_ffffff800861975c;
          }
          *(undefined2 *)(lVar20 + 0xd0) = 0;
          *(undefined2 *)(lVar20 + 0x96) = 0;
          *(undefined2 *)(lVar20 + 0x2ac) = 0;
          uVar5 = DAT_ffffff8008a783ba;
          uVar4 = DAT_ffffff8008a783b8;
          cVar9 = '\0';
          *(undefined2 *)(lVar20 + 0x2ae) = 0;
          *(ushort *)(lVar20 + 0x98) = uVar4;
          uVar4 = *(ushort *)(lVar20 + 0x38);
          if (uVar5 < *(ushort *)(lVar20 + 0x38)) {
            uVar4 = uVar5;
          }
          *(undefined8 *)(lVar20 + 0xd8) = 0;
          *(undefined8 *)(lVar20 + 0xe0) = 0;
          *(ushort *)(lVar20 + 0x94) = uVar4;
          *(long *)(lVar20 + 0x298) = lVar20 + 0x298;
          *(long *)(lVar20 + 0x2a0) = lVar20 + 0x298;
          *(undefined4 *)(lVar20 + 0x2a8) = 0;
          lVar21 = *param_1;
          *(undefined4 *)(lVar20 + 0x28) = *(undefined4 *)(lVar21 + 0x1b);
          *(undefined4 *)(lVar20 + 0x2a) = *(undefined4 *)(lVar21 + 0x1d);
          lVar21 = *param_1;
          *(undefined4 *)(lVar20 + 0x21) = *(undefined4 *)(lVar21 + 0x14);
          *(undefined4 *)(lVar20 + 0x23) = *(undefined4 *)(lVar21 + 0x16);
          if (*(char *)(*param_1 + 0x35) == -0x80) {
            cVar9 = (*(char *)(*param_1 + 0x21) != '\0') + '\x01';
          }
          *(char *)(lVar20 + 0x2e) = cVar9;
          cVar9 = '\0';
          if (*(char *)(*param_1 + 0x35) == -0x80) {
            cVar9 = (*(char *)(*param_1 + 0x1a) != '\0') + '\x01';
          }
          *(char *)(lVar20 + 0x27) = cVar9;
          *(ushort *)(lVar20 + 0x30) = uVar25;
          *(ushort *)(lVar20 + 0x34) = uVar3;
          *(ushort *)(lVar20 + 0x3a) = uVar11;
          *(ushort *)(lVar20 + 0xec) = uVar30;
          *(ushort *)(lVar20 + 0x96) = puVar36[4];
          FUN_ffffff8008615878(param_1,lVar20);
          uVar40 = *(undefined2 *)(lVar20 + 0x36);
          uVar46 = *(undefined2 *)(lVar20 + 0x98);
          uVar32 = (**(code **)(*(long *)(lVar20 + 0x310) + 0x58))(lVar20);
          cVar9 = FUN_ffffff800803d568(lVar20 + 0x110);
          if (cVar9 == '\0') {
            FUN_ffffff8008612960(lVar20);
          }
          FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,lVar20 + 0x110,uVar32);
          *(undefined1 *)(lVar20 + 0x42) = puVar34[1];
          if (((uint)*(undefined8 *)(lVar20 + 0xb0) >> 6 & 1) != 0) {
            *(undefined1 *)(lVar20 + 0x20) = 6;
            (**(code **)(*(long *)(lVar20 + 0x310) + 0x28))(lVar20,6,0);
            (**(code **)(*(long *)(lVar20 + 0x310) + 0x38))(lVar20);
            FUN_ffffff8008681908(lVar18);
            FUN_ffffff8008681908(plVar35);
            FUN_ffffff8008610568(lVar33);
            uVar37 = local_c8;
            goto switchD_ffffff80086189f4_caseD_13;
          }
          if (*(char *)(lVar20 + 0x20) != '\x01') {
            FUN_ffffff80086112e8(lVar20);
          }
          FUN_ffffff8008681908(lVar18);
          FUN_ffffff8008681908(plVar35);
          FUN_ffffff8008610568(lVar33);
          uStack_7e._0_1_ = (undefined1)*(undefined2 *)(lVar20 + 0x38);
          uStack_7e._1_1_ = (undefined1)((ushort)*(undefined2 *)(lVar20 + 0x38) >> 8);
          uStack_7c = (undefined1)*(undefined2 *)(lVar20 + 0x94);
          uStack_7b = (undefined1)((ushort)*(undefined2 *)(lVar20 + 0x94) >> 8);
          bStack_78 = 0;
        }
        local_80[0] = (byte)uVar40;
        local_80[1] = (byte)((ushort)uVar40 >> 8);
        uStack_7a = (undefined1)uVar46;
        uStack_79 = (undefined1)((ushort)uVar46 >> 8);
        uStack_77 = 0;
        FUN_ffffff80086113e8(param_1,puVar34[1],0x15,10,local_80);
        uVar37 = local_c8;
        goto switchD_ffffff80086189f4_caseD_13;
      }
    }
    uVar32 = 0xffffffb9;
    break;
  case 0x15:
    lVar33 = *param_1;
    if (uVar13 < 10) goto switchD_ffffff80086189f4_caseD_13;
    uVar11 = puVar36[3];
    uVar30 = puVar36[4];
    uVar25 = *puVar36;
    uVar3 = puVar36[1];
    uVar4 = puVar36[2];
    if ((uVar30 == 0) && ((uVar3 < 0x17 || uVar4 < 0x17 || (0x3f < (ushort)(uVar25 - 0x40)))))
    goto switchD_ffffff80086189f4_caseD_13;
    FUN_ffffff8008681820();
    for (plVar35 = (long *)param_1[0x24]; param_1 + 0x24 != plVar35; plVar35 = (long *)*plVar35) {
      lVar18 = (long)(plVar35 + -0x5d);
      if (*(char *)((long)plVar35 + -0x2a6) == puVar34[1]) {
        if (lVar18 != 0) {
          FUN_ffffff8008681820(plVar35 + 6);
          if ((uVar30 == 5) || (uVar30 == 8)) {
            bVar24 = *(byte *)(lVar33 + 0x5a);
            if (bVar24 < 3) {
              uVar37 = bVar24 + 1;
              if (*(byte *)((long)plVar35 + -0x2a7) < uVar37) {
                *(char *)((long)plVar35 + -0x2a7) = (char)uVar37;
              }
              FUN_ffffff800826f450(7,plVar35 + -0x47);
              FUN_ffffff8008621728(lVar33,*(undefined1 *)((long)plVar35 + -0x2a7));
              goto LAB_ffffff8008618b2c;
            }
          }
          else if (uVar30 == 0) {
            plVar23 = (long *)param_1[0x24];
            goto LAB_ffffff8008619d9c;
          }
          FUN_ffffff8008610678(lVar18,0x6f);
          goto LAB_ffffff8008618b2c;
        }
        break;
      }
    }
    goto LAB_ffffff8008618b34;
  case 0x16:
    uVar32 = 0xffffffb9;
    if (uVar13 == 4) {
      uVar11 = puVar36[1];
      lVar33 = FUN_ffffff80086103a8(param_1,*puVar36);
      if (lVar33 != 0) {
        if ((ushort)~*(ushort *)(lVar33 + 0x96) < uVar11) {
          FUN_ffffff8008621d20(s_LE_credits_overflow_ffffff80087eccd0);
          FUN_ffffff8008611618(lVar33,0x68);
          FUN_ffffff8008681908(lVar33 + 0x318);
          uVar37 = local_c8;
        }
        else {
          plVar35 = (long *)(lVar33 + 0x298);
          *(ushort *)(lVar33 + 0x96) = uVar11 + *(ushort *)(lVar33 + 0x96);
          while (*(short *)(lVar33 + 0x96) != 0) {
            if (plVar35 == (long *)*plVar35) {
              (**(code **)(*(long *)(lVar33 + 0x310) + 0x40))(lVar33);
              break;
            }
            uVar32 = FUN_ffffff80084c90d0(plVar35);
            FUN_ffffff80086118c0(lVar33,uVar32);
            *(short *)(lVar33 + 0x96) = *(short *)(lVar33 + 0x96) + -1;
          }
          FUN_ffffff8008681908(lVar33 + 0x318);
          uVar37 = local_c8;
        }
        goto switchD_ffffff80086189f4_caseD_13;
      }
      uVar32 = 0xffffffc7;
    }
  }
  FUN_ffffff8008621d20(s_Wrong_link_type___d__ffffff80087eccb8,uVar32);
  local_80[0] = 0;
  local_80[1] = 0;
  FUN_ffffff80086113e8(param_1,puVar34[1],1,2);
  uVar37 = local_c8;
switchD_ffffff80086189f4_caseD_13:
  local_c8 = uVar37;
  FUN_ffffff80084c9b70(param_2);
  return;
LAB_ffffff8008617cf8:
  plVar43 = (long *)*plVar43;
  if (plVar23 == plVar43) goto LAB_ffffff8008619470;
  goto LAB_ffffff8008617d08;
LAB_ffffff8008617f8c:
  if (plVar48 != (long *)0x0) {
    FUN_ffffff8008681820(plVar48 + 99);
    if ((short)uVar37 == 0) {
      *(undefined1 *)(plVar48 + 4) = 7;
      (**(code **)(plVar48[0x62] + 0x28))(plVar48,7,0);
      *(undefined1 *)((long)plVar48 + 0x42) = 0;
      *(short *)((long)plVar48 + 0x34) = (short)uVar27;
      FUN_ffffff800826f450(5,plVar48 + 0x14);
      iVar12 = FUN_ffffff800826f530(0,plVar48 + 0x14);
      if (iVar12 == 0) {
        uVar16 = FUN_ffffff8008610128(param_1);
        uVar14 = FUN_ffffff80086109b0(plVar48,local_80,0x80);
        FUN_ffffff80086113e8(param_1,uVar16,4,uVar14,local_80);
        *(char *)((long)plVar48 + 0x84) = *(char *)((long)plVar48 + 0x84) + '\x01';
      }
    }
    else if ((short)uVar37 == 1) {
      FUN_ffffff800826f480(5,plVar48 + 0x14);
    }
    else {
      FUN_ffffff8008610678(plVar48,0x6f);
    }
    FUN_ffffff8008681908(plVar48 + 99);
  }
LAB_ffffff8008617fbc:
  FUN_ffffff8008681908(plVar35);
switchD_ffffff8008617a54_caseD_9:
  puVar41 = (uint *)((long)puVar38 + (ulong)(ushort)uVar13);
  uVar37 = local_c8;
  if ((int)(iVar15 - uVar13) < 4) goto switchD_ffffff80086189f4_caseD_13;
  uVar37 = *(uint *)((long)puVar38 + (ulong)(ushort)uVar13);
  iVar15 = (iVar15 - uVar13) + -4;
  uVar13 = uVar37 >> 0x10;
  if (iVar15 < (int)uVar13) goto switchD_ffffff80086189f4_caseD_13;
  local_c8._1_1_ = (char)(uVar37 >> 8);
  bVar8 = local_c8._1_1_ == '\0';
  cVar9 = local_c8._1_1_;
  local_c8 = uVar37;
  if (bVar8) goto switchD_ffffff80086189f4_caseD_13;
  goto LAB_ffffff80086179b8;
LAB_ffffff8008619d9c:
  if (param_1 + 0x24 == plVar23) goto LAB_ffffff8008619dec;
  if (*(ushort *)((long)plVar23 + -0x2b4) == uVar25) {
    if (plVar23 != (long *)0x2e8) goto LAB_ffffff8008618b2c;
    goto LAB_ffffff8008619dec;
  }
  plVar23 = (long *)*plVar23;
  goto LAB_ffffff8008619d9c;
LAB_ffffff8008619dec:
  *(undefined1 *)((long)plVar35 + -0x2a6) = 0;
  *(ushort *)((long)plVar35 + -0x2b4) = uVar25;
  *(ushort *)((long)plVar35 + -0x2ae) = uVar3;
  *(ushort *)((long)plVar35 + -0x1fc) = uVar4;
  *(ushort *)((long)plVar35 + -0x252) = uVar11;
  if (*(char *)(plVar35 + -0x59) != '\x01') {
    FUN_ffffff80086112e8(lVar18);
  }
LAB_ffffff8008618b2c:
  FUN_ffffff8008681908(plVar35 + 6);
LAB_ffffff8008618b34:
  FUN_ffffff8008681908(param_1 + 0x26);
  uVar37 = local_c8;
  goto switchD_ffffff80086189f4_caseD_13;
}

