// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084293d0
// address: 0xffffff80084293d0
// body: available
// range: 0xffffff80084293d0-0xffffff8008429653 inclusive
// range: 0xffffff8008429658-0xffffff800842987b inclusive
// range: 0xffffff8008429880-0xffffff8008429c73 inclusive
// range: 0xffffff8008429c78-0xffffff8008429d5b inclusive
// range: 0xffffff8008429d60-0xffffff800842a6eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80084293d0(long param_1,ulong param_2,uint *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auVar9 [8];
  undefined4 uVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong *puVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  uint *puVar27;
  undefined8 uVar28;
  undefined8 *puVar29;
  undefined1 local_30 [8];
  undefined1 *local_28;
  ulong local_20 [4];
  
  FUN_ffffff8008014090();
  lVar26 = *(long *)(param_1 + 200);
  lVar23 = *(long *)(lVar26 + 0x18);
  lVar2 = lVar23 + 0x88;
  iVar12 = FUN_ffffff8008680de8(lVar2);
  if (iVar12 != 0) {
    return (long)iVar12;
  }
  lVar24 = -0x13;
  if ((*(char *)(lVar23 + 0x3c8) == '\0') || (*(char *)(lVar26 + 0x34) != '\0'))
  goto LAB_ffffff8008429428;
  puVar27 = *(uint **)(param_1 + 200);
  uVar13 = (uint)param_2;
  lVar23 = *(long *)(puVar27 + 6);
  puVar29 = *(undefined8 **)(lVar23 + 0x20);
  if (uVar13 == 0x40284504) {
    iVar12 = FUN_ffffff8008428768(puVar29,param_3);
    lVar24 = (long)iVar12;
    goto LAB_ffffff8008429428;
  }
  if (0x40284504 < uVar13) {
    if (uVar13 == 0x80084503) {
      if (((uint)puVar29[5] >> 0x14 & 1) == 0) {
LAB_ffffff800842a528:
        lVar24 = -0x26;
        goto LAB_ffffff8008429428;
      }
      lVar23 = sp_el0;
      bVar11 = (uint *)0xfffffffffffffffb < param_3;
      puVar27 = param_3 + 1;
      uVar18 = 0;
      if (!bVar11 || puVar27 == (uint *)0x0) {
        uVar18 = *(ulong *)(lVar23 + 8);
      }
      if (bVar11) {
        puVar27 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar27,~uVar18) && !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
          puVar27 == (uint *)(uVar18 + !bVar11)) {
        puVar27 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar27 = (uint *)0x0;
        }
        *puVar27 = *(uint *)(puVar29 + 0x27);
        puVar27 = param_3 + 1;
        bVar11 = (uint *)0xfffffffffffffffb < puVar27;
        param_3 = param_3 + 2;
        uVar18 = 0;
        if (!bVar11 || param_3 == (uint *)0x0) {
          uVar18 = *(ulong *)(lVar23 + 8);
        }
        if (bVar11) {
          param_3 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)param_3,~uVar18) && !CARRY8((long)param_3 + ~uVar18,(ulong)bVar11) ||
            param_3 == (uint *)(uVar18 + !bVar11)) {
          lVar23 = sp_el0;
          if (((ulong)puVar27 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar27 = (uint *)0x0;
          }
          *puVar27 = *(uint *)((long)puVar29 + 0x13c);
LAB_ffffff8008429964:
          lVar24 = 0;
          goto LAB_ffffff8008429428;
        }
      }
    }
    else {
      if (0x80084503 < uVar13) {
        if (uVar13 == 0x80104592) {
          lVar23 = sp_el0;
          bVar11 = (uint *)0xffffffffffffffef < param_3;
          puVar8 = param_3 + 4;
          uVar18 = 0;
          if (!bVar11 || puVar8 == (uint *)0x0) {
            uVar18 = *(ulong *)(lVar23 + 8);
          }
          if (bVar11) {
            puVar8 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar8,~uVar18) || CARRY8((long)puVar8 + ~uVar18,(ulong)bVar11)) &&
              puVar8 != (uint *)(uVar18 + !bVar11)) {
LAB_ffffff80084299a4:
            puVar29 = (undefined8 *)local_30;
            uVar18 = 0x10;
          }
          else {
            uVar18 = FUN_ffffff800826f680(local_30,param_3,0x10);
            puVar5 = local_28;
            if (uVar18 == 0) {
              uVar18 = (ulong)local_30 >> 0x20;
              if ((uint)local_30._0_4_ < 0x20) {
                lVar23 = *(long *)(&DAT_ffffff80086f72a8 + ((ulong)local_30 & 0xffffffff) * 8);
                uVar25 = (lVar23 + 0x3fU >> 6) * 8;
                if (uVar18 < uVar25) {
                  uVar25 = uVar18;
                }
                if (lVar23 != 0) {
                  if (*(long *)(puVar27 + ((ulong)local_30 & 0xffffffff) * 2 + 0xe) == 0) {
                    if (uVar25 != 0) {
                      lVar23 = sp_el0;
                      bVar11 = (undefined1 *)0xfffffffffffffffe < local_28;
                      puVar19 = local_28 + 1;
                      uVar21 = 0;
                      if (!bVar11 || puVar19 == (undefined1 *)0x0) {
                        uVar21 = *(ulong *)(lVar23 + 8);
                      }
                      if (bVar11) {
                        puVar19 = (undefined1 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar19,~uVar21) &&
                          !CARRY8((ulong)(puVar19 + ~uVar21),(ulong)bVar11) ||
                          puVar19 == (undefined1 *)(uVar21 + !bVar11)) {
                        iVar12 = 0;
                        puVar19 = local_28;
                        do {
                          if (((ulong)puVar19 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0)
                          {
                            puVar19 = (undefined1 *)0x0;
                          }
                          *puVar19 = 0xff;
                          iVar12 = iVar12 + 1;
                          if (uVar25 <= (ulong)(long)iVar12) goto LAB_ffffff8008429cfc;
                          puVar19 = local_28 + iVar12;
                          bVar11 = (undefined1 *)0xfffffffffffffffe < puVar19;
                          puVar3 = puVar19 + 1;
                          uVar21 = 0;
                          if (!bVar11 || puVar3 == (undefined1 *)0x0) {
                            uVar21 = *(ulong *)(lVar23 + 8);
                          }
                          if (bVar11) {
                            puVar3 = (undefined1 *)0xffffffffffffffff;
                          }
                        } while (!CARRY8((ulong)puVar3,~uVar21) &&
                                 !CARRY8((ulong)(puVar3 + ~uVar21),(ulong)bVar11) ||
                                 puVar3 == (undefined1 *)(uVar21 + !bVar11));
                      }
                      goto LAB_ffffff8008429874;
                    }
                  }
                  else {
                    iVar12 = FUN_ffffff8008428330
                                       (*(long *)(puVar27 + ((ulong)local_30 & 0xffffffff) * 2 + 0xe
                                                 ),(int)lVar23 + -1,uVar25 & 0xffffffff,local_28,
                                        param_4);
                    if (iVar12 < 0) goto LAB_ffffff8008429db0;
                  }
                }
              }
              else {
                uVar25 = 0;
              }
LAB_ffffff8008429cfc:
              if (uVar18 <= uVar25) goto LAB_ffffff8008429964;
              lVar23 = sp_el0;
              puVar5 = puVar5 + uVar25;
              uVar18 = uVar18 - uVar25;
              bVar11 = CARRY8((ulong)puVar5,uVar18);
              puVar19 = puVar5 + uVar18;
              uVar25 = 0;
              if (!bVar11 || puVar19 == (undefined1 *)0x0) {
                uVar25 = *(ulong *)(lVar23 + 8);
              }
              if (bVar11) {
                puVar19 = (undefined1 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar19,~uVar25) &&
                  !CARRY8((ulong)(puVar19 + ~uVar25),(ulong)bVar11) ||
                  puVar19 == (undefined1 *)(uVar25 + !bVar11)) {
                if (((ulong)puVar5 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar5 = (undefined1 *)0x0;
                }
                uVar18 = FUN_ffffff800826f5a0(puVar5);
              }
              if (uVar18 == 0) {
                lVar24 = 0;
                goto LAB_ffffff8008429428;
              }
              goto LAB_ffffff8008429874;
            }
LAB_ffffff800842a610:
            puVar29 = (undefined8 *)((long)local_20 - uVar18);
          }
LAB_ffffff80084299ac:
          lVar24 = -0xe;
          FUN_ffffff8008270600(puVar29,0,uVar18);
        }
        else {
          if (uVar13 == 0x80284504) {
            iVar12 = FUN_ffffff80084285a0(puVar29,param_3);
            lVar24 = (long)iVar12;
            goto LAB_ffffff8008429428;
          }
          if (uVar13 == 0x80084504) {
            iVar12 = FUN_ffffff80084284a8(puVar29,param_3);
            lVar24 = (long)iVar12;
            goto LAB_ffffff8008429428;
          }
LAB_ffffff80084294b8:
          uVar6 = uVar13 & 0xc000ffff;
          uVar25 = (param_2 & 0xffffffff) >> 0x10 & 0x3fff;
          uVar22 = (uint)uVar25;
          if (uVar6 == 0x80004509) {
            iVar12 = FUN_ffffff8008428330(puVar29 + 4,0x1f,uVar25,param_3,param_4);
            lVar24 = (long)iVar12;
            goto LAB_ffffff8008429428;
          }
          if (0x80004509 < uVar6) {
            if (uVar6 == 0x80004519) {
              puVar15 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,8);
              if (puVar15 != (undefined8 *)0x0) {
                FUN_ffffff8008683ba8(puVar29 + 0x3e);
                FUN_ffffff8008683b40(puVar27 + 3);
                *puVar15 = puVar29[0x36];
                FUN_ffffff8008683fb8(puVar29 + 0x3e);
                uVar13 = *puVar27;
                uVar6 = puVar27[1];
                uVar18 = (ulong)uVar6;
                uVar22 = puVar27[0x4e];
                puVar27[2] = uVar6;
                uVar21 = uVar18;
                if (uVar13 != uVar6) {
                  iVar12 = 1;
                  do {
                    if ((short)puVar27[uVar18 * 6 + 0x54] != 0x11) {
                      uVar6 = puVar27[uVar18 * 6 + 0x54];
                      if (uVar6 == 0 && iVar12 == 0) {
                        iVar12 = 0;
                      }
                      else {
                        if ((int)uVar18 != (int)uVar21) {
                          uVar17 = *(undefined8 *)(puVar27 + uVar18 * 6 + 0x52);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x50) =
                               *(undefined8 *)(puVar27 + uVar18 * 6 + 0x50);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x52) = uVar17;
                          *(short *)(puVar27 + uVar21 * 6 + 0x54) =
                               (short)puVar27[uVar18 * 6 + 0x54];
                          *(undefined2 *)((long)puVar27 + uVar21 * 0x18 + 0x152) =
                               *(undefined2 *)((long)puVar27 + uVar18 * 0x18 + 0x152);
                          puVar27[uVar21 * 6 + 0x55] = puVar27[uVar18 * 6 + 0x55];
                        }
                        iVar12 = iVar12 + 1;
                        uVar7 = uVar22 - 1 & (int)uVar21 + 1U;
                        uVar21 = (ulong)uVar7;
                        if (uVar6 == 0) {
                          iVar12 = 0;
                          puVar27[2] = uVar7;
                        }
                      }
                    }
                    uVar6 = uVar22 - 1 & (int)uVar18 + 1U;
                    uVar18 = (ulong)uVar6;
                  } while (uVar13 != uVar6);
                }
LAB_ffffff8008429f84:
                *puVar27 = (uint)uVar21;
                FUN_ffffff8008684060(puVar27 + 3);
                iVar12 = FUN_ffffff8008428330(puVar15,0xf,uVar25,param_3,param_4);
joined_r0xffffff800842a4b4:
                lVar24 = (long)iVar12;
                if (iVar12 < 0) {
                  uVar17 = FUN_ffffff8008683c10(puVar27 + 3);
                  FUN_ffffff8008428280(puVar27);
                  FUN_ffffff8008684008(puVar27 + 3,uVar17);
                }
                FUN_ffffff8008151e68(puVar15);
                goto LAB_ffffff8008429428;
              }
            }
            else if (uVar6 < 0x8000451a) {
              if (uVar6 == 0x8000450a) {
                lVar23 = sp_el0;
                bVar11 = (uint *)0xfffffffffffffffb < param_3;
                puVar27 = param_3 + 1;
                uVar18 = 0;
                if (!bVar11 || puVar27 == (uint *)0x0) {
                  uVar18 = *(ulong *)(lVar23 + 8);
                }
                if (bVar11) {
                  puVar27 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar27,~uVar18) &&
                    !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
                    puVar27 == (uint *)(uVar18 + !bVar11)) {
                  lVar26 = puVar29[0x28];
                  puVar27 = param_3;
                  if (((ulong)param_3 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar27 = (uint *)0x0;
                  }
                  uVar13 = *puVar27;
                  if ((lVar26 == 0) || (0xd < uVar13 - 0x30)) goto LAB_ffffff8008429c78;
                  iVar14 = (int)(uVar25 - 4 >> 2);
                  iVar12 = 0;
                  if (0 < *(int *)(lVar26 + 4) && 0 < iVar14) {
                    do {
                      iVar1 = iVar12 + 1;
                      puVar27 = param_3 + iVar1;
                      bVar11 = (uint *)0xfffffffffffffffb < puVar27;
                      puVar8 = puVar27 + 1;
                      uVar18 = 0;
                      if (!bVar11 || puVar8 == (uint *)0x0) {
                        uVar18 = *(ulong *)(lVar23 + 8);
                      }
                      if (bVar11) {
                        puVar8 = (uint *)0xffffffffffffffff;
                      }
                      if ((CARRY8((ulong)puVar8,~uVar18) ||
                          CARRY8((long)puVar8 + ~uVar18,(ulong)bVar11)) &&
                          puVar8 != (uint *)(uVar18 + !bVar11)) goto LAB_ffffff8008429874;
                      if (((ulong)puVar27 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar27 = (uint *)0x0;
                      }
                      *puVar27 = *(uint *)(lVar26 + ((ulong)(uVar13 - 0x30) + (long)iVar12 * 0x10 +
                                                    8) * 4);
                      bVar11 = *(int *)(lVar26 + 4) <= iVar1;
                      iVar12 = iVar1;
                    } while ((!bVar11 && iVar14 != iVar1) && (bVar11 || iVar1 <= iVar14));
                    lVar24 = 0;
                    goto LAB_ffffff8008429428;
                  }
                  goto LAB_ffffff8008429964;
                }
                goto LAB_ffffff8008429874;
              }
              if (uVar6 != 0x80004518) goto LAB_ffffff800842a394;
              puVar15 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x60);
              if (puVar15 != (undefined8 *)0x0) {
                puVar8 = puVar27 + 3;
                FUN_ffffff8008683ba8(puVar29 + 0x3e);
                FUN_ffffff8008683b40(puVar8);
                uVar17 = puVar29[0x2b];
                *puVar15 = puVar29[0x2a];
                puVar15[1] = uVar17;
                uVar17 = puVar29[0x2d];
                puVar15[2] = puVar29[0x2c];
                puVar15[3] = uVar17;
                uVar17 = puVar29[0x2f];
                puVar15[4] = puVar29[0x2e];
                puVar15[5] = uVar17;
                uVar17 = puVar29[0x31];
                puVar15[6] = puVar29[0x30];
                puVar15[7] = uVar17;
                uVar17 = puVar29[0x33];
                puVar15[8] = puVar29[0x32];
                puVar15[9] = uVar17;
                uVar17 = puVar29[0x35];
                puVar15[10] = puVar29[0x34];
                puVar15[0xb] = uVar17;
                FUN_ffffff8008683fb8(puVar29 + 0x3e);
                uVar13 = *puVar27;
                uVar6 = puVar27[1];
                uVar18 = (ulong)uVar6;
                uVar22 = puVar27[0x4e];
                puVar27[2] = uVar6;
                uVar21 = uVar18;
                if (uVar6 != uVar13) {
                  iVar12 = 1;
                  do {
                    if ((short)puVar27[uVar18 * 6 + 0x54] != 1) {
                      uVar6 = puVar27[uVar18 * 6 + 0x54];
                      if (uVar6 == 0 && iVar12 == 0) {
                        iVar12 = 0;
                      }
                      else {
                        if ((int)uVar18 != (int)uVar21) {
                          uVar17 = *(undefined8 *)(puVar27 + uVar18 * 6 + 0x52);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x50) =
                               *(undefined8 *)(puVar27 + uVar18 * 6 + 0x50);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x52) = uVar17;
                          *(short *)(puVar27 + uVar21 * 6 + 0x54) =
                               (short)puVar27[uVar18 * 6 + 0x54];
                          *(undefined2 *)((long)puVar27 + uVar21 * 0x18 + 0x152) =
                               *(undefined2 *)((long)puVar27 + uVar18 * 0x18 + 0x152);
                          puVar27[uVar21 * 6 + 0x55] = puVar27[uVar18 * 6 + 0x55];
                        }
                        iVar12 = iVar12 + 1;
                        uVar7 = uVar22 - 1 & (int)uVar21 + 1U;
                        uVar21 = (ulong)uVar7;
                        if (uVar6 == 0) {
                          iVar12 = 0;
                          puVar27[2] = uVar7;
                        }
                      }
                    }
                    uVar6 = uVar22 - 1 & (int)uVar18 + 1U;
                    uVar18 = (ulong)uVar6;
                  } while (uVar6 != uVar13);
                }
                *puVar27 = (uint)uVar21;
                FUN_ffffff8008684060(puVar8);
                iVar12 = FUN_ffffff8008428330(puVar15,0x2ff,uVar25,param_3,param_4);
                lVar24 = (long)iVar12;
                if (iVar12 < 0) {
                  uVar17 = FUN_ffffff8008683c10(puVar8);
                  FUN_ffffff8008428280(puVar27);
                  FUN_ffffff8008684008(puVar8,uVar17);
                }
                FUN_ffffff8008151e68(puVar15);
                goto LAB_ffffff8008429428;
              }
            }
            else if (uVar6 == 0x8000451a) {
              puVar15 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,8);
              if (puVar15 != (undefined8 *)0x0) {
                FUN_ffffff8008683ba8(puVar29 + 0x3e);
                FUN_ffffff8008683b40(puVar27 + 3);
                *puVar15 = puVar29[0x37];
                FUN_ffffff8008683fb8(puVar29 + 0x3e);
                uVar13 = *puVar27;
                uVar6 = puVar27[1];
                uVar18 = (ulong)uVar6;
                uVar22 = puVar27[0x4e];
                puVar27[2] = uVar6;
                uVar21 = uVar18;
                if (uVar13 != uVar6) {
                  iVar12 = 1;
                  do {
                    if ((short)puVar27[uVar18 * 6 + 0x54] != 0x12) {
                      uVar6 = puVar27[uVar18 * 6 + 0x54];
                      if (uVar6 == 0 && iVar12 == 0) {
                        iVar12 = 0;
                      }
                      else {
                        if ((int)uVar18 != (int)uVar21) {
                          uVar17 = *(undefined8 *)(puVar27 + uVar18 * 6 + 0x52);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x50) =
                               *(undefined8 *)(puVar27 + uVar18 * 6 + 0x50);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x52) = uVar17;
                          *(short *)(puVar27 + uVar21 * 6 + 0x54) =
                               (short)puVar27[uVar18 * 6 + 0x54];
                          *(undefined2 *)((long)puVar27 + uVar21 * 0x18 + 0x152) =
                               *(undefined2 *)((long)puVar27 + uVar18 * 0x18 + 0x152);
                          puVar27[uVar21 * 6 + 0x55] = puVar27[uVar18 * 6 + 0x55];
                        }
                        iVar12 = iVar12 + 1;
                        uVar7 = uVar22 - 1 & (int)uVar21 + 1U;
                        uVar21 = (ulong)uVar7;
                        if (uVar6 == 0) {
                          iVar12 = 0;
                          puVar27[2] = uVar7;
                        }
                      }
                    }
                    uVar6 = uVar22 - 1 & (int)uVar18 + 1U;
                    uVar18 = (ulong)uVar6;
                  } while (uVar13 != uVar6);
                }
                *puVar27 = (uint)uVar21;
                FUN_ffffff8008684060(puVar27 + 3);
                iVar12 = FUN_ffffff8008428330(puVar15,7,uVar25,param_3,param_4);
                goto joined_r0xffffff800842a4b4;
              }
            }
            else {
              if (uVar6 != 0x8000451b) goto LAB_ffffff800842a394;
              puVar15 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,8);
              if (puVar15 != (undefined8 *)0x0) {
                FUN_ffffff8008683ba8(puVar29 + 0x3e);
                FUN_ffffff8008683b40(puVar27 + 3);
                *puVar15 = puVar29[0x38];
                FUN_ffffff8008683fb8(puVar29 + 0x3e);
                uVar13 = *puVar27;
                uVar6 = puVar27[1];
                uVar18 = (ulong)uVar6;
                uVar22 = puVar27[0x4e];
                puVar27[2] = uVar6;
                uVar21 = uVar18;
                if (uVar13 != uVar6) {
                  iVar12 = 1;
                  do {
                    if ((short)puVar27[uVar18 * 6 + 0x54] != 5) {
                      uVar6 = puVar27[uVar18 * 6 + 0x54];
                      if (uVar6 == 0 && iVar12 == 0) {
                        iVar12 = 0;
                      }
                      else {
                        if ((int)uVar21 != (int)uVar18) {
                          uVar17 = *(undefined8 *)(puVar27 + uVar18 * 6 + 0x52);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x50) =
                               *(undefined8 *)(puVar27 + uVar18 * 6 + 0x50);
                          *(undefined8 *)(puVar27 + uVar21 * 6 + 0x52) = uVar17;
                          *(short *)(puVar27 + uVar21 * 6 + 0x54) =
                               (short)puVar27[uVar18 * 6 + 0x54];
                          *(undefined2 *)((long)puVar27 + uVar21 * 0x18 + 0x152) =
                               *(undefined2 *)((long)puVar27 + uVar18 * 0x18 + 0x152);
                          puVar27[uVar21 * 6 + 0x55] = puVar27[uVar18 * 6 + 0x55];
                        }
                        iVar12 = iVar12 + 1;
                        uVar7 = uVar22 - 1 & (int)uVar21 + 1U;
                        uVar21 = (ulong)uVar7;
                        if (uVar6 == 0) {
                          iVar12 = 0;
                          puVar27[2] = uVar7;
                        }
                      }
                    }
                    uVar6 = uVar22 - 1 & (int)uVar18 + 1U;
                    uVar18 = (ulong)uVar6;
                  } while (uVar13 != uVar6);
                }
                goto LAB_ffffff8008429f84;
              }
            }
            lVar24 = -0xc;
            goto LAB_ffffff8008429428;
          }
          if (uVar6 == 0x80004506) {
            iVar12 = FUN_ffffff8008428408(*puVar29,uVar25,param_3);
            lVar24 = (long)iVar12;
            goto LAB_ffffff8008429428;
          }
          if (uVar6 < 0x80004507) {
            if (uVar6 == 0x40004580) {
              iVar12 = FUN_ffffff8008426348(param_3,uVar25,local_30);
              if (iVar12 == 0) {
                iVar12 = FUN_ffffff8008427510(puVar29,local_30,param_1);
                if (iVar12 != 0) goto LAB_ffffff8008429db0;
                lVar23 = sp_el0;
                puVar4 = (undefined2 *)((long)param_3 + 2);
                bVar11 = (undefined2 *)0xfffffffffffffffd < puVar4;
                param_3 = param_3 + 1;
                uVar18 = 0;
                if (!bVar11 || param_3 == (uint *)0x0) {
                  uVar18 = *(ulong *)(lVar23 + 8);
                }
                if (bVar11) {
                  param_3 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)param_3,~uVar18) &&
                    !CARRY8((long)param_3 + ~uVar18,(ulong)bVar11) ||
                    param_3 == (uint *)(uVar18 + !bVar11)) {
                  if (((ulong)puVar4 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar4 = (undefined2 *)0x0;
                  }
                  *puVar4 = local_30._2_2_;
                  lVar24 = 0;
                  goto LAB_ffffff8008429428;
                }
              }
              goto LAB_ffffff8008429874;
            }
          }
          else {
            if (uVar6 == 0x80004507) {
              iVar12 = FUN_ffffff8008428408(puVar29[1],uVar25,param_3);
              lVar24 = (long)iVar12;
              goto LAB_ffffff8008429428;
            }
            if (uVar6 == 0x80004508) {
              iVar12 = FUN_ffffff8008428408(puVar29[2],uVar25,param_3);
              lVar24 = (long)iVar12;
              goto LAB_ffffff8008429428;
            }
          }
LAB_ffffff800842a394:
          if (((uint)((param_2 & 0xffffffff) >> 8) & 0xff) == 0x45) {
            if (uVar13 >> 0x1e == 2) {
              if ((uVar13 & 0xe0) == 0x20) {
                switch(uVar13 & 0x1f) {
                case 0:
                  puVar29 = puVar29 + 5;
                  uVar17 = 0x1f;
                  break;
                case 1:
                  puVar29 = puVar29 + 6;
                  uVar17 = 0x2ff;
                  break;
                case 2:
                  puVar29 = puVar29 + 0x12;
                  uVar17 = 0xf;
                  break;
                case 3:
                  puVar29 = puVar29 + 0x13;
                  uVar17 = 0x3f;
                  break;
                case 4:
                  puVar29 = puVar29 + 0x14;
                  uVar17 = 7;
                  break;
                case 5:
                  puVar29 = puVar29 + 0x19;
                  uVar17 = 0xf;
                  break;
                default:
                  lVar24 = -0x16;
                  goto LAB_ffffff8008429428;
                case 0x11:
                  puVar29 = puVar29 + 0x15;
                  uVar17 = 0xf;
                  break;
                case 0x12:
                  puVar29 = puVar29 + 0x16;
                  uVar17 = 7;
                  break;
                case 0x15:
                  puVar29 = puVar29 + 0x17;
                  uVar17 = 0x7f;
                }
                iVar12 = FUN_ffffff8008428330(puVar29,uVar17,uVar25,param_3,param_4);
                lVar24 = (long)iVar12;
                goto LAB_ffffff8008429428;
              }
              if (((uVar13 & 0xc0) == 0x40) && (puVar29[0x29] != 0)) {
                puVar20 = (ulong *)(puVar29[0x29] + (ulong)(uVar13 & 0x3f) * 0x18);
                if (0x18 < uVar25) {
                  uVar25 = 0x18;
                }
                lVar23 = sp_el0;
                local_30 = (undefined1  [8])*puVar20;
                local_28 = (undefined1 *)puVar20[1];
                local_20[0] = puVar20[2];
                bVar11 = CARRY8((ulong)param_3,uVar25);
                uVar18 = (long)param_3 + uVar25;
                uVar21 = 0;
                if (!bVar11 || uVar18 == 0) {
                  uVar21 = *(ulong *)(lVar23 + 8);
                }
                if (bVar11) {
                  uVar18 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar18,~uVar21) && !CARRY8(uVar18 + ~uVar21,(ulong)bVar11) ||
                    uVar18 == uVar21 + !bVar11) {
                  uVar25 = FUN_ffffff800826fd00(param_3,local_30,uVar25);
                }
                goto joined_r0xffffff800842a5dc;
              }
            }
            else if (((uVar13 >> 0x1e == 1) && ((uVar13 & 0xc0) == 0xc0)) && (puVar29[0x29] != 0)) {
              if (0x18 < uVar25) {
                uVar25 = 0x18;
              }
              lVar23 = sp_el0;
              bVar11 = CARRY8((ulong)param_3,uVar25);
              uVar21 = (long)param_3 + uVar25;
              uVar16 = 0;
              if (!bVar11 || uVar21 == 0) {
                uVar16 = *(ulong *)(lVar23 + 8);
              }
              if (bVar11) {
                uVar21 = 0xffffffffffffffff;
              }
              uVar18 = uVar25;
              if (!CARRY8(uVar21,~uVar16) && !CARRY8(uVar21 + ~uVar16,(ulong)bVar11) ||
                  uVar21 == uVar16 + !bVar11) {
                uVar18 = FUN_ffffff800826f680(local_30,param_3,uVar25);
              }
              if (uVar18 != 0) {
                puVar29 = (undefined8 *)((long)local_30 + (uVar25 - uVar18));
                goto LAB_ffffff80084299ac;
              }
              if (uVar22 < 0x18) {
                local_20[0] = local_20[0] & 0xffffffff;
              }
              if ((uVar13 & 0x3f) != 0x2f) {
                lVar24 = 0;
                FUN_ffffff8008683ba8(puVar29 + 0x3e);
                puVar20 = (ulong *)(puVar29[0x29] + (ulong)(uVar13 & 0x3f) * 0x18);
                *puVar20 = (ulong)local_30;
                puVar20[1] = (ulong)local_28;
                puVar20[2] = local_20[0];
                FUN_ffffff8008684060(puVar29 + 0x3e);
                goto LAB_ffffff8008429428;
              }
            }
          }
LAB_ffffff8008429c78:
          lVar24 = -0x16;
        }
        goto LAB_ffffff8008429428;
      }
      if (uVar13 == 0x80044584) {
        uVar13 = (uint)((ulong)puVar29[5] >> 0x15) & 1;
        if (((ulong)puVar29[5] >> 0x15 & 1) != 0) {
          uVar13 = *(uint *)(puVar29[0x1f] + 0x70);
        }
        local_30._0_4_ = uVar13;
        lVar23 = sp_el0;
        bVar11 = (uint *)0xfffffffffffffffb < param_3;
        puVar27 = param_3 + 1;
        uVar18 = 0;
        if (!bVar11 || puVar27 == (uint *)0x0) {
          uVar18 = *(ulong *)(lVar23 + 8);
        }
        if (bVar11) {
          puVar27 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar27,~uVar18) && !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
            puVar27 == (uint *)(uVar18 + !bVar11)) {
          if (((ulong)param_3 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (uint *)0x0;
          }
          *param_3 = uVar13;
          lVar24 = 0;
          goto LAB_ffffff8008429428;
        }
      }
      else {
        if (uVar13 != 0x80084502) {
          if (uVar13 == 0x80044501) {
            lVar23 = sp_el0;
            bVar11 = (uint *)0xfffffffffffffffb < param_3;
            puVar27 = param_3 + 1;
            uVar18 = 0;
            if (!bVar11 || puVar27 == (uint *)0x0) {
              uVar18 = *(ulong *)(lVar23 + 8);
            }
            if (bVar11) {
              puVar27 = (uint *)0xffffffffffffffff;
            }
            lVar24 = -0xe;
            if (!CARRY8((ulong)puVar27,~uVar18) && !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
                puVar27 == (uint *)(uVar18 + !bVar11)) {
              if (((ulong)param_3 & (*(ulong *)(lVar23 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (uint *)0x0;
              }
              *param_3 = 0x10001;
              lVar24 = 0;
            }
            goto LAB_ffffff8008429428;
          }
          goto LAB_ffffff80084294b8;
        }
        lVar23 = sp_el0;
        bVar11 = (uint *)0xfffffffffffffff7 < param_3;
        puVar27 = param_3 + 2;
        uVar18 = 0;
        if (!bVar11 || puVar27 == (uint *)0x0) {
          uVar18 = *(ulong *)(lVar23 + 8);
        }
        if (bVar11) {
          puVar27 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar27,~uVar18) && !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
            puVar27 == (uint *)(uVar18 + !bVar11)) {
          uVar25 = FUN_ffffff800826fd00(param_3,puVar29 + 3,8);
joined_r0xffffff800842a5dc:
          if (uVar25 == 0) {
            lVar24 = 0;
            goto LAB_ffffff8008429428;
          }
        }
      }
    }
LAB_ffffff8008429874:
    lVar24 = -0xe;
    goto LAB_ffffff8008429428;
  }
  if (uVar13 == 0x400445a0) {
    lVar23 = sp_el0;
    bVar11 = (uint *)0xfffffffffffffffb < param_3;
    puVar8 = param_3 + 1;
    uVar18 = 0;
    if (!bVar11 || puVar8 == (uint *)0x0) {
      uVar18 = *(ulong *)(lVar23 + 8);
    }
    if (bVar11) {
      puVar8 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar8,~uVar18) || CARRY8((long)puVar8 + ~uVar18,(ulong)bVar11)) &&
        puVar8 != (uint *)(uVar18 + !bVar11)) {
      puVar29 = (undefined8 *)local_30;
      uVar18 = 4;
    }
    else {
      uVar18 = FUN_ffffff800826f680(local_30,param_3,4);
      if (uVar18 == 0) {
        uVar13 = 1;
        if (local_30._0_4_ != 1) {
          if (local_30._0_4_ == 0) {
            uVar13 = 0;
          }
          else {
            if (local_30._0_4_ != 7) goto LAB_ffffff8008429c78;
            uVar13 = 2;
          }
        }
        uVar6 = puVar27[0xc];
        lVar24 = 0;
        if (uVar6 != uVar13) {
          puVar27[0xc] = uVar13;
          uVar17 = FUN_ffffff8008683c10(puVar27 + 3,uVar6,0);
          uVar13 = puVar27[1];
          if (*puVar27 != uVar13) {
            *puVar27 = uVar13;
            puVar27[2] = uVar13;
            FUN_ffffff8008428280(puVar27);
          }
          lVar24 = 0;
          FUN_ffffff8008684008(puVar27 + 3,uVar17);
        }
        goto LAB_ffffff8008429428;
      }
      puVar29 = (undefined8 *)((long)local_30 + (4 - uVar18));
    }
    goto LAB_ffffff80084299ac;
  }
  if (uVar13 < 0x400445a1) {
    if (uVar13 == 0x40044590) {
      if (param_3 == (uint *)0x0) {
        iVar12 = -0x16;
        if (puVar27 == *(uint **)(lVar23 + 0x68)) {
          *(undefined8 *)(lVar23 + 0x68) = 0;
          FUN_ffffff800808a600();
          FUN_ffffff8008422e58(lVar23 + 8);
          lVar24 = 0;
          goto LAB_ffffff8008429428;
        }
      }
      else {
        lVar24 = -0x10;
        if (*(long *)(lVar23 + 0x68) != 0) goto LAB_ffffff8008429428;
        iVar12 = FUN_ffffff8008422bd0(lVar23 + 8);
        if (iVar12 == 0) {
          *(uint **)(lVar23 + 0x68) = puVar27;
          lVar24 = 0;
          goto LAB_ffffff8008429428;
        }
      }
LAB_ffffff8008429db0:
      lVar24 = (long)iVar12;
      goto LAB_ffffff8008429428;
    }
    if (uVar13 != 0x40044591) {
      if (uVar13 == 0x40044581) {
        iVar12 = FUN_ffffff80084277b0(puVar29,(ulong)param_3 & 0xffffffff,param_1);
        lVar24 = (long)iVar12;
        goto LAB_ffffff8008429428;
      }
      goto LAB_ffffff80084294b8;
    }
    if (param_3 == (uint *)0x0) {
      *(undefined1 *)(puVar27 + 0xd) = 1;
      if (puVar27 == *(uint **)(lVar23 + 0x68)) {
        *(undefined8 *)(lVar23 + 0x68) = 0;
        FUN_ffffff800808a600();
        FUN_ffffff8008422e58(lVar23 + 8);
      }
      lVar24 = 0;
      FUN_ffffff8008422c40(lVar23 + 8,param_1);
      FUN_ffffff800806db08(lVar23 + 0x50,1,1,0);
      goto LAB_ffffff8008429428;
    }
    goto LAB_ffffff8008429c78;
  }
  if (uVar13 == 0x40084504) {
    iVar12 = FUN_ffffff8008428670(puVar29,param_3);
    lVar24 = (long)iVar12;
    goto LAB_ffffff8008429428;
  }
  if (uVar13 != 0x40104593) {
    if (uVar13 == 0x40084503) {
      if (((uint)puVar29[5] >> 0x14 & 1) != 0) {
        lVar26 = sp_el0;
        bVar11 = (uint *)0xfffffffffffffffb < param_3;
        puVar27 = param_3 + 1;
        uVar18 = 0;
        if (!bVar11 || puVar27 == (uint *)0x0) {
          uVar18 = *(ulong *)(lVar26 + 8);
        }
        if (bVar11) {
          puVar27 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar27,~uVar18) && !CARRY8((long)puVar27 + ~uVar18,(ulong)bVar11) ||
            puVar27 == (uint *)(uVar18 + !bVar11)) {
          puVar27 = param_3;
          if (((ulong)param_3 & (*(ulong *)(lVar26 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar27 = (uint *)0x0;
          }
          puVar8 = param_3 + 1;
          bVar11 = (uint *)0xfffffffffffffffb < puVar8;
          param_3 = param_3 + 2;
          uVar18 = 0;
          if (!bVar11 || param_3 == (uint *)0x0) {
            uVar18 = *(ulong *)(lVar26 + 8);
          }
          if (bVar11) {
            param_3 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)param_3,~uVar18) && !CARRY8((long)param_3 + ~uVar18,(ulong)bVar11) ||
              param_3 == (uint *)(uVar18 + !bVar11)) {
            if (((ulong)puVar8 & (*(ulong *)(lVar26 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar8 = (uint *)0x0;
            }
            uVar13 = *puVar8;
            lVar24 = 0;
            FUN_ffffff8008424d88(lVar23 + 8,0x14,0,*puVar27);
            FUN_ffffff8008424d88(lVar23 + 8,0x14,1,uVar13);
            goto LAB_ffffff8008429428;
          }
        }
        goto LAB_ffffff8008429874;
      }
      goto LAB_ffffff800842a528;
    }
    goto LAB_ffffff80084294b8;
  }
  lVar23 = sp_el0;
  bVar11 = (uint *)0xffffffffffffffef < param_3;
  puVar8 = param_3 + 4;
  uVar18 = 0;
  if (!bVar11 || puVar8 == (uint *)0x0) {
    uVar18 = *(ulong *)(lVar23 + 8);
  }
  if (bVar11) {
    puVar8 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar8,~uVar18) || CARRY8((long)puVar8 + ~uVar18,(ulong)bVar11)) &&
      puVar8 != (uint *)(uVar18 + !bVar11)) goto LAB_ffffff80084299a4;
  uVar18 = FUN_ffffff800826f680(local_30,param_3,0x10);
  puVar5 = local_28;
  auVar9 = local_30;
  if (uVar18 != 0) goto LAB_ffffff800842a610;
  if (0x1f < (uint)local_30._0_4_) goto LAB_ffffff8008429964;
  uVar18 = (ulong)local_30 & 0xffffffff;
  lVar24 = 0;
  lVar23 = *(long *)(&DAT_ffffff80086f72a8 + uVar18 * 8);
  if (lVar23 == 0) goto LAB_ffffff8008429428;
  uVar10 = local_30._4_4_;
  lVar24 = -0xc;
  lVar26 = FUN_ffffff8008150d68((lVar23 + 0x3fU >> 6) << 3,0x24080c0);
  if (lVar26 == 0) goto LAB_ffffff8008429428;
  if (param_4 == 0) {
    if (((ulong)auVar9 & 0x700000000) == 0) {
      iVar14 = 8;
      iVar12 = (int)((ulong)((int)lVar23 - 1) + 0x3f >> 6);
      goto LAB_ffffff8008429b14;
    }
LAB_ffffff800842a554:
    lVar24 = -0x16;
  }
  else {
    if (((ulong)auVar9 & 0x300000000) != 0) goto LAB_ffffff800842a554;
    iVar14 = 4;
    iVar12 = ((int)lVar23 - 2U >> 5) + 1;
LAB_ffffff8008429b14:
    lVar23 = sp_el0;
    uVar13 = iVar12 * iVar14;
    if ((uint)uVar10 < (uint)(iVar12 * iVar14)) {
      uVar13 = uVar10;
    }
    uVar21 = (ulong)uVar13;
    bVar11 = CARRY8((ulong)puVar5,uVar21);
    puVar19 = puVar5 + uVar21;
    uVar25 = 0;
    if (!bVar11 || puVar19 == (undefined1 *)0x0) {
      uVar25 = *(ulong *)(lVar23 + 8);
    }
    if (bVar11) {
      puVar19 = (undefined1 *)0xffffffffffffffff;
    }
    uVar16 = uVar21;
    if (!CARRY8((ulong)puVar19,~uVar25) && !CARRY8((ulong)(puVar19 + ~uVar25),(ulong)bVar11) ||
        puVar19 == (undefined1 *)(uVar25 + !bVar11)) {
      uVar16 = FUN_ffffff800826f680(lVar26,puVar5,uVar21);
    }
    if (uVar16 == 0) {
      lVar24 = 0;
      uVar17 = FUN_ffffff8008683c10(puVar27 + 3);
      uVar28 = *(undefined8 *)(puVar27 + uVar18 * 2 + 0xe);
      *(long *)(puVar27 + uVar18 * 2 + 0xe) = lVar26;
      FUN_ffffff8008684008(puVar27 + 3,uVar17);
      FUN_ffffff8008151e68(uVar28);
      goto LAB_ffffff8008429428;
    }
    lVar24 = -0xe;
    FUN_ffffff8008270600(lVar26 + (uVar21 - uVar16),0,uVar16);
  }
  FUN_ffffff8008151e68(lVar26);
LAB_ffffff8008429428:
  FUN_ffffff8008681908(lVar2);
  return lVar24;
}

