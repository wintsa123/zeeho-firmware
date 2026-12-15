// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008059150
// address: 0xffffff8008059150
// body: available
// range: 0xffffff8008059150-0xffffff80080595f3 inclusive
// range: 0xffffff80080595f8-0xffffff8008059793 inclusive
// range: 0xffffff8008059798-0xffffff80080597ab inclusive
// range: 0xffffff800805986c-0xffffff8008059a77 inclusive
// range: 0xffffff8008059b10-0xffffff8008059b83 inclusive
// range: 0xffffff8008059d78-0xffffff8008059f1b inclusive
// range: 0xffffff8008059f20-0xffffff8008059f6b inclusive
// range: 0xffffff8008059f70-0xffffff800805a0cb inclusive
// range: 0xffffff800805a0d0-0xffffff800805a0f7 inclusive
// range: 0xffffff800805a190-0xffffff800805a233 inclusive
// range: 0xffffff800805a238-0xffffff800805a263 inclusive
// range: 0xffffff800805a268-0xffffff800805a2eb inclusive
// range: 0xffffff800805a2f0-0xffffff800805a313 inclusive
// range: 0xffffff800805a318-0xffffff800805a4c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008059150(int param_1)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  uint uVar21;
  bool bVar22;
  ulong uVar23;
  bool bVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong *puVar28;
  int iVar29;
  ulong *puVar30;
  bool bVar31;
  
  FUN_ffffff8008014090();
  lVar7 = (&DAT_ffffff80089be8c8)[param_1];
  uVar8 = FUN_ffffff8008683c10();
  FUN_ffffff800804d680(&DAT_ffffff8008983700 + lVar7);
  puVar20 = *(undefined8 **)(&DAT_ffffff8008983f48 + lVar7);
  do {
    if ((undefined8 *)(&DAT_ffffff8008983f48 + lVar7) == puVar20) {
      FUN_ffffff8008684008(&DAT_ffffff8008983700 + lVar7,uVar8);
      return;
    }
    puVar30 = puVar20 + -0x1b;
    bVar24 = false;
    lVar18 = *(long *)(puVar20[-2] + 0x8a0);
    if (puVar20[-7] != 0) {
      plVar1 = puVar20 + -7;
      Hint_Prefetch(plVar1,2,0,1);
      do {
        lVar9 = *plVar1;
        cVar3 = '\x01';
        bVar24 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar24) {
          *plVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar15 = puVar20[-0xd] - lVar9;
      bVar24 = true;
      puVar20[-8] = 1;
      if ((ulong)puVar20[-0xd] < uVar15) {
        uVar15 = 0;
      }
      puVar20[-0xd] = uVar15;
      uVar15 = puVar20[-0xf] + lVar9 * -0xba7e;
      if ((ulong)puVar20[-0xf] < uVar15) {
        uVar15 = 0;
      }
      puVar20[-0xf] = uVar15;
    }
    bVar31 = false;
    if (puVar20[-6] != 0) {
      plVar1 = puVar20 + -6;
      Hint_Prefetch(plVar1,2,0,1);
      do {
        lVar9 = *plVar1;
        cVar3 = '\x01';
        bVar31 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar31) {
          *plVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      uVar15 = puVar20[-0xc] - lVar9;
      bVar31 = true;
      puVar20[-8] = 1;
      if ((ulong)puVar20[-0xc] < uVar15) {
        uVar15 = 0;
      }
      puVar20[-0xc] = uVar15;
      uVar21 = *(uint *)(puVar20 + -0xe) + (int)lVar9 * -0xba7e;
      if (*(uint *)(puVar20 + -0xe) < uVar21) {
        uVar21 = 0;
      }
      *(uint *)(puVar20 + -0xe) = uVar21;
    }
    lVar9 = puVar20[-2];
    if (lVar18 - puVar20[-0x10] < 0) {
      bVar22 = false;
      puVar20[-0x10] = lVar18;
    }
    else {
      uVar15 = (ulong)(lVar18 - puVar20[-0x10]) >> 10;
      bVar22 = false;
      if (uVar15 != 0) {
        uVar27 = *puVar30;
        uVar2 = *(undefined4 *)(lVar9 + 0x918);
        lVar9 = puVar20[-0x14];
        puVar20[-0x10] = lVar18;
        lVar18 = FUN_ffffff800845e7f0(0,uVar2);
        iVar5 = FUN_ffffff8008011548(0,uVar2);
        uVar21 = *(uint *)((long)puVar20 + -0x6c);
        uVar27 = uVar27 >> 10;
        if (uVar15 + uVar21 < 0x400) {
          bVar22 = false;
          bVar4 = false;
          uVar16 = uVar15 * lVar18 >> 10;
          if (uVar27 != 0) goto LAB_ffffff8008059880;
LAB_ffffff80080598a4:
          iVar29 = (int)uVar15;
          if (lVar9 != 0) {
            iVar14 = *(int *)(puVar20 + -0xe);
LAB_ffffff80080598b4:
            iVar29 = (int)uVar15;
            *(int *)(puVar20 + -0xe) = iVar14 + iVar5 * (int)uVar16;
          }
          *(uint *)((long)puVar20 + -0x6c) = uVar21 + iVar29;
          if (bVar4) goto LAB_ffffff80080598c8;
        }
        else {
          *(undefined4 *)((long)puVar20 + -0x6c) = 0;
          uVar16 = lVar18 * (ulong)(0x400 - uVar21) >> 10;
          if (uVar27 == 0) {
            uVar17 = puVar20[-0xf];
          }
          else {
            lVar10 = (uVar16 & 0xffffffff) * uVar27;
            uVar17 = lVar10 + puVar20[-0xf];
            puVar20[-0xf] = uVar17;
            if (puVar30 != (ulong *)0x0) {
              puVar20[-0xb] = puVar20[-0xb] + lVar10;
            }
          }
          if (lVar9 != 0) {
            *(int *)(puVar20 + -0xe) = *(int *)(puVar20 + -0xe) + (int)uVar16 * iVar5;
          }
          uVar23 = uVar15 - (0x400 - uVar21);
          uVar15 = uVar23 & 0x3ff;
          uVar23 = uVar23 >> 10;
          uVar16 = uVar23 + 1;
          if (uVar16 < 0x7e1) {
            uVar19 = uVar16 & 0xffffffff;
            uVar25 = uVar16 & 0xffffffff;
            uVar21 = (uint)uVar16;
            if (0x1f < uVar16) {
              uVar25 = (ulong)(uVar21 & 0x1f);
              uVar17 = uVar17 >> (uVar16 >> 5 & 0x3f);
            }
            uVar11 = (uVar17 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4) >>
                     0x20;
            if (uVar17 >> 0x20 != 0) {
              uVar11 = uVar11 + (uVar17 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4);
            }
            puVar20[-0xf] = uVar11;
            if (puVar30 != (ulong *)0x0) {
              uVar25 = puVar20[-0xb];
              if (0x1f < uVar16) {
                uVar19 = (ulong)(uVar21 & 0x1f);
                uVar25 = uVar25 >> ((ulong)(uVar21 >> 5) & 0x3f);
              }
              uVar17 = (uVar25 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4)
                       >> 0x20;
              if (uVar25 >> 0x20 != 0) {
                uVar17 = uVar17 + (uVar25 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
              }
              goto LAB_ffffff8008059704;
            }
LAB_ffffff8008059714:
            if (uVar16 < 0x20) {
              iVar14 = (int)((ulong)*(uint *)(puVar20 + -0xe) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar16 & 0xffffffff) * 4) >>
                            0x20);
              *(int *)(puVar20 + -0xe) = iVar14;
            }
            else {
              iVar14 = (int)((ulong)(*(uint *)(puVar20 + -0xe) >> (uVar16 >> 5 & 0x3f)) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar16 & 0x1f) * 4) >> 0x20);
              *(int *)(puVar20 + -0xe) = iVar14;
              if (0x20 < uVar23) goto LAB_ffffff8008059ef8;
            }
            uVar16 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar23 * 4);
          }
          else {
            puVar20[-0xf] = 0;
            uVar11 = 0;
            if (puVar30 != (ulong *)0x0) {
              uVar17 = 0;
LAB_ffffff8008059704:
              puVar20[-0xb] = uVar17;
              if (uVar16 < 0x7e1) goto LAB_ffffff8008059714;
            }
            iVar14 = 0;
            *(undefined4 *)(puVar20 + -0xe) = 0;
LAB_ffffff8008059ef8:
            if (uVar23 < 0x159) {
              uVar16 = FUN_ffffff80080577f8();
              uVar16 = uVar16 & 0xffffffff;
            }
            else {
              uVar16 = 0xba7e;
            }
          }
          uVar16 = lVar18 * uVar16 >> 10;
          iVar29 = (int)uVar16;
          if (uVar27 != 0) {
            lVar10 = (uVar16 & 0xffffffff) * uVar27;
            puVar20[-0xf] = lVar10 + uVar11;
            if (puVar30 == (ulong *)0x0) goto LAB_ffffff8008059e98;
            puVar20[-0xb] = puVar20[-0xb] + lVar10;
            if (lVar9 == 0) goto LAB_ffffff8008059780;
            bVar22 = true;
            bVar4 = true;
            uVar16 = lVar18 * uVar15 >> 10;
            *(int *)(puVar20 + -0xe) = iVar14 + iVar29 * iVar5;
            lVar18 = uVar27 * uVar16;
            puVar20[-0xf] = puVar20[-0xf] + lVar18;
LAB_ffffff8008059894:
            puVar20[-0xb] = puVar20[-0xb] + lVar18;
LAB_ffffff80080598a0:
            uVar21 = *(uint *)((long)puVar20 + -0x6c);
            goto LAB_ffffff80080598a4;
          }
LAB_ffffff8008059e98:
          if (lVar9 != 0) {
            iVar14 = iVar14 + iVar5 * iVar29;
            bVar22 = true;
            *(int *)(puVar20 + -0xe) = iVar14;
            uVar16 = lVar18 * uVar15 >> 10;
            if (uVar27 != 0) {
              bVar4 = true;
              goto LAB_ffffff8008059880;
            }
            bVar4 = true;
            uVar21 = *(uint *)((long)puVar20 + -0x6c);
            goto LAB_ffffff80080598b4;
          }
          if (uVar27 != 0) {
LAB_ffffff8008059780:
            bVar22 = true;
            bVar4 = true;
            uVar16 = lVar18 * uVar15 >> 10;
LAB_ffffff8008059880:
            lVar18 = uVar27 * uVar16;
            puVar20[-0xf] = puVar20[-0xf] + lVar18;
            if (puVar30 != (ulong *)0x0) goto LAB_ffffff8008059894;
            goto LAB_ffffff80080598a0;
          }
          bVar22 = true;
          *(int *)((long)puVar20 + -0x6c) = *(int *)((long)puVar20 + -0x6c) + (int)uVar15;
LAB_ffffff80080598c8:
          puVar20[-0xd] = (ulong)puVar20[-0xf] / 0xba7e;
          if (puVar30 != (ulong *)0x0) {
            puVar20[-10] = (ulong)puVar20[-0xb] / 0xba7e;
          }
          puVar20[-0xc] = (ulong)(*(uint *)(puVar20 + -0xe) >> 1) / 0x5d3f;
        }
        lVar9 = puVar20[-2];
      }
    }
    if (((bVar31 || bVar22) &&
        (lVar18 = tpidr_el1, puVar30 == (ulong *)(&DAT_ffffff8008983768 + lVar18))) &&
       (puVar13 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar18), puVar13 != (undefined8 *)0x0)) {
      (*(code *)*puVar13)(puVar13,*(undefined8 *)(lVar9 + 0x898),0);
    }
    lVar18 = puVar20[2];
    if (bVar22 || bVar24) {
      uVar15 = puVar20[-0xd] - puVar20[-9];
      if (lVar18 != -0x7ff755cf00) {
        uVar27 = -uVar15;
        if (-1 < (long)uVar15) {
          uVar27 = uVar15;
        }
        if ((ulong)puVar20[-9] >> 6 < uVar27) {
          plVar1 = (long *)(lVar18 + 0x100);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar24 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar24) {
              *plVar1 = *plVar1 + uVar15;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          lVar18 = puVar20[2];
          puVar20[-9] = puVar20[-0xd];
        }
      }
    }
    puVar30 = *(ulong **)(*(long *)(lVar18 + 0xb8) + (long)param_1 * 8);
    if ((puVar30 != (ulong *)0x0) &&
       (((puVar30[0x23] != 0 || (puVar30[0x24] != 0)) || (*(long *)(puVar30[0x10] + 0x98) != 0)))) {
      puVar28 = (ulong *)puVar30[0xf];
      uVar15 = *(ulong *)(puVar28[0x19] + 0x8a0);
      if (puVar30[0x20] != 0) {
        uVar27 = uVar15 - puVar30[0x20];
        if ((long)uVar27 < 0) {
          puVar30[0x20] = uVar15;
        }
        else {
          uVar27 = uVar27 >> 10;
          if (uVar27 != 0) {
            uVar16 = puVar30[7];
            uVar2 = *(undefined4 *)(puVar28[0x19] + 0x918);
            puVar12 = (ulong *)puVar28[7];
            uVar17 = *puVar30;
            puVar30[0x20] = uVar15;
            lVar18 = FUN_ffffff800845e7f0(0,uVar2);
            iVar5 = FUN_ffffff8008011548(0,uVar2);
            uVar21 = *(uint *)((long)puVar30 + 0x114);
            lVar9 = (uVar17 >> 10) * (ulong)(uint)uVar16;
            if (uVar27 + uVar21 < 0x400) {
              uVar16 = uVar27 * lVar18 >> 10;
              if (lVar9 != 0) {
                bVar24 = false;
                goto LAB_ffffff800805a1cc;
              }
              if (puVar30 != puVar12) {
                *(uint *)((long)puVar30 + 0x114) = uVar21 + (int)uVar27;
                goto LAB_ffffff8008059390;
              }
              bVar24 = false;
LAB_ffffff800805a360:
              iVar6 = (int)uVar16;
              iVar14 = (int)puVar30[0x22];
LAB_ffffff800805a368:
              iVar29 = (int)uVar27;
              *(int *)(puVar30 + 0x22) = iVar14 + iVar5 * iVar6;
LAB_ffffff800805a1e4:
              *(uint *)((long)puVar30 + 0x114) = uVar21 + iVar29;
              if (!bVar24) goto LAB_ffffff8008059390;
            }
            else {
              *(undefined4 *)((long)puVar30 + 0x114) = 0;
              uVar16 = lVar18 * (ulong)(0x400 - uVar21) >> 10;
              if (lVar9 == 0) {
                uVar17 = puVar30[0x21];
              }
              else {
                uVar17 = puVar30[0x21] + (uVar16 & 0xffffffff) * lVar9;
                puVar30[0x21] = uVar17;
              }
              if (puVar30 == puVar12) {
                *(int *)(puVar30 + 0x22) = (int)puVar30[0x22] + (int)uVar16 * iVar5;
              }
              uVar23 = uVar27 - (0x400 - uVar21);
              uVar27 = uVar23 & 0x3ff;
              uVar23 = uVar23 >> 10;
              uVar16 = uVar23 + 1;
              if (uVar16 < 0x7e1) {
                uVar19 = uVar16 & 0xffffffff;
                if (0x1f < uVar16) {
                  uVar19 = (ulong)((uint)uVar16 & 0x1f);
                  uVar17 = uVar17 >> (uVar16 >> 5 & 0x3f);
                }
                uVar11 = (uVar17 & 0xffffffff) *
                         (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4) >> 0x20;
                if (uVar17 >> 0x20 != 0) {
                  uVar11 = uVar11 + (uVar17 >> 0x20) *
                                    (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
                }
                puVar30[0x21] = uVar11;
                if (uVar16 < 0x20) {
                  iVar14 = (int)((ulong)(uint)puVar30[0x22] *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar16 & 0xffffffff) * 4)
                                >> 0x20);
                  *(int *)(puVar30 + 0x22) = iVar14;
                }
                else {
                  iVar14 = (int)((ulong)((uint)puVar30[0x22] >> (uVar16 >> 5 & 0x3f)) *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar16 & 0x1f) * 4) >>
                                0x20);
                  *(int *)(puVar30 + 0x22) = iVar14;
                  if (0x20 < uVar23) {
                    uVar16 = 0xba7e;
                    if (uVar23 < 0x159) {
                      uVar16 = FUN_ffffff80080577f8();
                      uVar16 = uVar16 & 0xffffffff;
                    }
                    goto LAB_ffffff800805a08c;
                  }
                }
                uVar16 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar23 * 4);
              }
              else {
                uVar16 = 0xba7e;
                uVar11 = 0;
                iVar14 = 0;
                puVar30[0x21] = 0;
                *(undefined4 *)(puVar30 + 0x22) = 0;
              }
LAB_ffffff800805a08c:
              uVar16 = lVar18 * uVar16 >> 10;
              iVar29 = (int)uVar16;
              if (lVar9 != 0) {
                puVar30[0x21] = uVar11 + (uVar16 & 0xffffffff) * lVar9;
                if (puVar30 == puVar12) {
                  *(int *)(puVar30 + 0x22) = iVar14 + iVar5 * iVar29;
                }
                bVar24 = true;
                uVar21 = *(uint *)((long)puVar30 + 0x114);
                uVar16 = lVar18 * uVar27 >> 10;
LAB_ffffff800805a1cc:
                iVar29 = (int)uVar27;
                puVar30[0x21] = puVar30[0x21] + uVar16 * lVar9;
                if (puVar30 == puVar12) goto LAB_ffffff800805a360;
                goto LAB_ffffff800805a1e4;
              }
              if (puVar30 == puVar12) {
                iVar14 = iVar14 + iVar5 * iVar29;
                bVar24 = true;
                uVar21 = *(uint *)((long)puVar30 + 0x114);
                iVar6 = (int)(lVar18 * uVar27 >> 10);
                goto LAB_ffffff800805a368;
              }
              *(int *)((long)puVar30 + 0x114) = *(int *)((long)puVar30 + 0x114) + (int)uVar27;
            }
            puVar30[0x23] = puVar30[0x21] / 0xba7e;
            puVar30[0x24] = (ulong)((uint)puVar30[0x22] >> 1) / 0x5d3f;
          }
        }
      }
LAB_ffffff8008059390:
      if (puVar28[0x14] != 0) {
        puVar12 = puVar28 + 0x14;
        Hint_Prefetch(puVar12,2,0,1);
        do {
          uVar27 = *puVar12;
          cVar3 = '\x01';
          bVar24 = (bool)ExclusiveMonitorPass(puVar12,0x10);
          if (bVar24) {
            *puVar12 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar16 = puVar28[0xe] - uVar27;
        puVar28[0x13] = 1;
        if (puVar28[0xe] < uVar16) {
          uVar16 = 0;
        }
        puVar28[0xe] = uVar16;
        uVar27 = puVar28[0xc] + uVar27 * -0xba7e;
        if (puVar28[0xc] < uVar27) {
          uVar27 = 0;
        }
        puVar28[0xc] = uVar27;
      }
      bVar24 = false;
      if (puVar28[0x15] != 0) {
        puVar12 = puVar28 + 0x15;
        Hint_Prefetch(puVar12,2,0,1);
        do {
          uVar27 = *puVar12;
          cVar3 = '\x01';
          bVar24 = (bool)ExclusiveMonitorPass(puVar12,0x10);
          if (bVar24) {
            *puVar12 = 0;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        uVar16 = puVar28[0xf] - uVar27;
        bVar24 = true;
        puVar28[0x13] = 1;
        if (puVar28[0xf] < uVar16) {
          uVar16 = 0;
        }
        puVar28[0xf] = uVar16;
        uVar21 = (uint)puVar28[0xd] + (int)uVar27 * -0xba7e;
        if ((uint)puVar28[0xd] < uVar21) {
          uVar21 = 0;
        }
        *(uint *)(puVar28 + 0xd) = uVar21;
      }
      uVar27 = puVar28[0x19];
      if ((long)(uVar15 - puVar28[0xb]) < 0) {
        bVar31 = false;
        puVar28[0xb] = uVar15;
      }
      else {
        uVar16 = uVar15 - puVar28[0xb] >> 10;
        bVar31 = false;
        if (uVar16 != 0) {
          uVar2 = *(undefined4 *)(uVar27 + 0x918);
          uVar27 = puVar28[7];
          puVar28[0xb] = uVar15;
          uVar15 = *puVar28;
          lVar18 = FUN_ffffff800845e7f0(0,uVar2);
          iVar5 = FUN_ffffff8008011548(0,uVar2);
          uVar21 = *(uint *)((long)puVar28 + 0x6c);
          uVar15 = uVar15 >> 10;
          if (uVar16 + uVar21 < 0x400) {
            uVar17 = uVar16 * lVar18 >> 10;
            if (uVar15 != 0) {
              bVar31 = false;
              bVar22 = false;
              goto LAB_ffffff8008059f34;
            }
            bVar22 = false;
            bVar31 = false;
LAB_ffffff8008059f58:
            iVar29 = (int)uVar16;
            if (uVar27 != 0) {
              iVar14 = (int)puVar28[0xd];
LAB_ffffff8008059e24:
              iVar29 = (int)uVar16;
              *(int *)(puVar28 + 0xd) = iVar14 + iVar5 * (int)uVar17;
            }
            *(uint *)((long)puVar28 + 0x6c) = uVar21 + iVar29;
            if (bVar22) goto LAB_ffffff8008059e38;
          }
          else {
            *(undefined4 *)((long)puVar28 + 0x6c) = 0;
            uVar17 = lVar18 * (ulong)(0x400 - uVar21) >> 10;
            if (uVar15 == 0) {
              uVar23 = puVar28[0xc];
            }
            else {
              lVar9 = (uVar17 & 0xffffffff) * uVar15;
              uVar23 = lVar9 + puVar28[0xc];
              puVar28[0xc] = uVar23;
              if (puVar28 != (ulong *)0x0) {
                puVar28[0x10] = puVar28[0x10] + lVar9;
              }
            }
            if (uVar27 != 0) {
              *(int *)(puVar28 + 0xd) = (int)puVar28[0xd] + (int)uVar17 * iVar5;
            }
            uVar11 = uVar16 - (0x400 - uVar21);
            uVar16 = uVar11 & 0x3ff;
            uVar11 = uVar11 >> 10;
            uVar17 = uVar11 + 1;
            if (uVar17 < 0x7e1) {
              uVar25 = uVar17 & 0xffffffff;
              uVar26 = uVar17 & 0xffffffff;
              uVar21 = (uint)uVar17;
              if (0x1f < uVar17) {
                uVar26 = (ulong)(uVar21 & 0x1f);
                uVar23 = uVar23 >> (uVar17 >> 5 & 0x3f);
              }
              uVar19 = (uVar23 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar26 * 4)
                       >> 0x20;
              if (uVar23 >> 0x20 != 0) {
                uVar19 = uVar19 + (uVar23 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar26 * 4);
              }
              puVar28[0xc] = uVar19;
              if (puVar28 != (ulong *)0x0) {
                uVar26 = puVar28[0x10];
                if (0x1f < uVar17) {
                  uVar25 = (ulong)(uVar21 & 0x1f);
                  uVar26 = uVar26 >> ((ulong)(uVar21 >> 5) & 0x3f);
                }
                uVar23 = (uVar26 & 0xffffffff) *
                         (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4) >> 0x20;
                if (uVar26 >> 0x20 != 0) {
                  uVar23 = uVar23 + (uVar26 >> 0x20) *
                                    (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4);
                }
                goto LAB_ffffff8008059a3c;
              }
LAB_ffffff8008059a4c:
              if (uVar17 < 0x20) {
                iVar14 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar17 & 0xffffffff) * 4) *
                               (ulong)(uint)puVar28[0xd] >> 0x20);
                *(int *)(puVar28 + 0xd) = iVar14;
              }
              else {
                iVar14 = (int)((ulong)((uint)puVar28[0xd] >> (uVar17 >> 5 & 0x3f)) *
                               (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar17 & 0x1f) * 4) >> 0x20
                              );
                *(int *)(puVar28 + 0xd) = iVar14;
                if (0x20 < uVar11) goto LAB_ffffff800805a3b0;
              }
              uVar17 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar11 * 4);
            }
            else {
              puVar28[0xc] = 0;
              uVar19 = 0;
              if (puVar28 != (ulong *)0x0) {
                uVar23 = 0;
LAB_ffffff8008059a3c:
                puVar28[0x10] = uVar23;
                if (uVar17 < 0x7e1) goto LAB_ffffff8008059a4c;
              }
              iVar14 = 0;
              *(undefined4 *)(puVar28 + 0xd) = 0;
LAB_ffffff800805a3b0:
              if (uVar11 < 0x159) {
                uVar17 = FUN_ffffff80080577f8();
                uVar17 = uVar17 & 0xffffffff;
              }
              else {
                uVar17 = 0xba7e;
              }
            }
            uVar17 = lVar18 * uVar17 >> 10;
            iVar29 = (int)uVar17;
            if (uVar15 != 0) {
              lVar9 = (uVar17 & 0xffffffff) * uVar15;
              puVar28[0xc] = lVar9 + uVar19;
              if (puVar28 == (ulong *)0x0) goto LAB_ffffff8008059df8;
              puVar28[0x10] = puVar28[0x10] + lVar9;
              if (uVar27 == 0) goto LAB_ffffff8008059de4;
              uVar17 = lVar18 * uVar16 >> 10;
              *(int *)(puVar28 + 0xd) = iVar14 + iVar29 * iVar5;
              lVar18 = uVar15 * uVar17;
              puVar28[0xc] = puVar28[0xc] + lVar18;
              bVar31 = true;
              bVar22 = true;
LAB_ffffff8008059f48:
              puVar28[0x10] = puVar28[0x10] + lVar18;
LAB_ffffff8008059f54:
              uVar21 = *(uint *)((long)puVar28 + 0x6c);
              goto LAB_ffffff8008059f58;
            }
LAB_ffffff8008059df8:
            if (uVar27 != 0) {
              iVar14 = iVar14 + iVar5 * iVar29;
              bVar31 = true;
              *(int *)(puVar28 + 0xd) = iVar14;
              uVar17 = lVar18 * uVar16 >> 10;
              if (uVar15 != 0) {
                bVar22 = true;
                goto LAB_ffffff8008059f34;
              }
              uVar21 = *(uint *)((long)puVar28 + 0x6c);
              bVar22 = true;
              goto LAB_ffffff8008059e24;
            }
            if (uVar15 != 0) {
LAB_ffffff8008059de4:
              bVar31 = true;
              bVar22 = true;
              uVar17 = lVar18 * uVar16 >> 10;
LAB_ffffff8008059f34:
              lVar18 = uVar15 * uVar17;
              puVar28[0xc] = puVar28[0xc] + lVar18;
              if (puVar28 != (ulong *)0x0) goto LAB_ffffff8008059f48;
              goto LAB_ffffff8008059f54;
            }
            bVar31 = true;
            *(int *)((long)puVar28 + 0x6c) = *(int *)((long)puVar28 + 0x6c) + (int)uVar16;
LAB_ffffff8008059e38:
            puVar28[0xe] = puVar28[0xc] / 0xba7e;
            if (puVar28 != (ulong *)0x0) {
              puVar28[0x11] = puVar28[0x10] / 0xba7e;
            }
            puVar28[0xf] = (ulong)((uint)puVar28[0xd] >> 1) / 0x5d3f;
          }
          uVar27 = puVar28[0x19];
        }
      }
      if (((bVar24 || bVar31) &&
          (lVar18 = tpidr_el1, puVar28 == (ulong *)(&DAT_ffffff8008983768 + lVar18))) &&
         (puVar13 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar18), puVar13 != (undefined8 *)0x0))
      {
        (*(code *)*puVar13)(puVar13,*(undefined8 *)(uVar27 + 0x898),0);
      }
      uVar15 = puVar30[0x10];
      if ((uVar15 != 0) && (*(long *)(uVar15 + 0x98) != 0)) {
        *(undefined8 *)(uVar15 + 0x98) = 0;
        uVar16 = puVar30[0xf];
        *(undefined8 *)(uVar16 + 0x98) = 1;
        uVar27 = puVar30[0x10];
        uVar15 = *(ulong *)(uVar27 + 0x78);
        lVar18 = uVar15 - puVar30[0x24];
        if (lVar18 != 0) {
          puVar30[0x24] = uVar15;
          *(int *)(puVar30 + 0x22) = (int)uVar15 * 0xba7e;
          uVar15 = lVar18 + *(ulong *)(uVar16 + 0x78);
          if (lVar18 < 0 && *(ulong *)(uVar16 + 0x78) < uVar15) {
            uVar15 = 0;
          }
          *(ulong *)(uVar16 + 0x78) = uVar15;
          *(int *)(uVar16 + 0x68) = (int)*(undefined8 *)(uVar16 + 0x78) * 0xba7e;
          uVar27 = puVar30[0x10];
        }
        uVar15 = *(ulong *)(uVar27 + 0x70);
        if (uVar15 != 0) {
          uVar17 = uVar15 + ((*(long *)(*(long *)(uVar27 + 0xe8) + 0x100) + 1) -
                            *(long *)(uVar27 + 0x90));
          uVar27 = *(ulong *)(*(long *)(uVar27 + 0xe8) + 200) >> 10;
          if (uVar27 < uVar17) {
            lVar18 = uVar15 * uVar27;
            uVar15 = 0;
            if (uVar17 != 0) {
              uVar15 = lVar18 / (long)uVar17;
            }
          }
        }
        lVar18 = uVar15 - puVar30[0x23];
        if (lVar18 != 0) {
          puVar30[0x23] = uVar15;
          puVar30[0x21] = uVar15 * 0xba7e;
          uVar15 = lVar18 + *(ulong *)(uVar16 + 0x70);
          uVar21 = (uint)((ulong)lVar18 >> 0x3f);
          if ((uVar21 & *(ulong *)(uVar16 + 0x70) < uVar15) != 0) {
            uVar15 = 0;
          }
          *(ulong *)(uVar16 + 0x70) = uVar15;
          *(long *)(uVar16 + 0x60) = *(long *)(uVar16 + 0x70) * 0xba7e;
          if ((int)puVar30[7] != 0) {
            uVar15 = lVar18 + *(ulong *)(uVar16 + 0x88);
            if ((uVar21 & *(ulong *)(uVar16 + 0x88) < uVar15) != 0) {
              uVar15 = 0;
            }
            *(ulong *)(uVar16 + 0x88) = uVar15;
            *(long *)(uVar16 + 0x80) = *(long *)(uVar16 + 0x88) * 0xba7e;
          }
        }
      }
    }
    puVar20 = (undefined8 *)*puVar20;
  } while( true );
}

