// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008064940
// address: 0xffffff8008064940
// body: available
// range: 0xffffff8008064940-0xffffff8008064e53 inclusive
// range: 0xffffff8008064e58-0xffffff8008064ea3 inclusive
// range: 0xffffff8008064ea8-0xffffff8008065033 inclusive
// range: 0xffffff8008065038-0xffffff800806507b inclusive
// range: 0xffffff8008065080-0xffffff8008065093 inclusive
// range: 0xffffff8008065098-0xffffff800806568f inclusive
// range: 0xffffff8008065860-0xffffff8008065a7f inclusive
// range: 0xffffff8008065b8c-0xffffff8008065dbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008064940(long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int iVar30;
  ulong *puVar31;
  long *local_118;
  ulong auStack_100 [9];
  long *local_b8;
  long *local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar12 = *param_1;
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_118 = *(long **)(lVar12 + 0x10);
  if (*(long *)(lVar12 + 8) == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(uint *)(*(long *)(lVar12 + 8) + 0x50) >> 0xc & 1;
  }
  if (*(int *)((long)param_1 + 0x2c) == 1) {
    iVar8 = *(int *)(lVar12 + 0x34);
  }
  else if (*(int *)((long)param_1 + 0x2c) == 2) {
    iVar8 = *(int *)(lVar12 + 0x3c);
  }
  else {
    iVar8 = *(int *)(lVar12 + 0x38);
  }
  uVar20 = -(ulong)(iVar8 - 1U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar8 - 1U) << 3;
  bVar5 = 0;
  cVar6 = '\0';
  do {
    uVar10 = *(uint *)((long)param_1 + 0x14);
    puVar31 = auStack_100;
    uVar11 = uVar10 + 0x3f;
    if (-1 < (int)uVar10) {
      uVar11 = uVar10;
    }
    plVar15 = local_118 + 4;
    uVar23 = (ulong)plVar15[(int)uVar11 >> 6] >> ((ulong)uVar10 & 0x3f);
    if ((uVar23 & 1) != 0) {
      puVar31 = &local_48;
      local_b0 = local_118;
      if ((*(int *)((long)param_1 + 0x2c) != 2) ||
         (-1 < (long)(DAT_ffffff80089b6a80 - *(long *)(local_118[2] + 0x20)))) {
        FUN_ffffff80080646a8();
      }
    }
    iVar7 = -1;
    *puVar31 = 0;
    puVar31[1] = 0;
    puVar31[2] = 0;
    puVar31[3] = 0;
    puVar31[4] = 0;
    puVar31[5] = 0;
    puVar31[6] = 0;
    puVar31[7] = 0;
    puVar31[8] = 0;
LAB_ffffff8008064a94:
    iVar7 = FUN_ffffff80082714a8(iVar7,plVar15,param_1[8]);
    if (iVar7 < DAT_ffffff80089bda00) {
      do {
        lVar25 = (&DAT_ffffff80089be8c8)[iVar7];
        puVar1 = &DAT_ffffff8008983700 + lVar25;
        lVar12 = lVar25;
        if (*(int *)((long)param_1 + 0x2c) == 2) {
          uVar10 = *(uint *)(&DAT_ffffff8008984018 + lVar25);
          uVar11 = uVar10 + 0x3f;
          if (-1 < (int)uVar10) {
            uVar11 = uVar10;
          }
          if (((*(ulong *)(&DAT_ffffff8008aa3380 + (long)((int)uVar11 >> 6) * 8) >>
                ((ulong)uVar10 & 0x3f) & 1) != 0) &&
             (*(ulong *)(&DAT_ffffff8008983738 + lVar25) < DAT_ffffff80089b6a80)) {
            FUN_ffffff8008683b40(puVar1);
            FUN_ffffff800804d680(puVar1);
            if (*(long *)(&DAT_ffffff80089837f0 +
                         (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008984018 + lVar25)]) == 0) {
              FUN_ffffff800805d500(puVar1);
            }
            lVar12 = *(long *)(&DAT_ffffff8008983fa0 + lVar25);
            if (*(long *)(&DAT_ffffff8008983808 + lVar25) != 0) {
              plVar14 = (long *)(&DAT_ffffff8008983808 + lVar25);
              Hint_Prefetch(plVar14,2,0,1);
              do {
                lVar16 = *plVar14;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
                if (bVar4) {
                  *plVar14 = 0;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              uVar13 = *(ulong *)(&DAT_ffffff80089837d8 + lVar25) - lVar16;
              if (*(ulong *)(&DAT_ffffff80089837d8 + lVar25) < uVar13) {
                uVar13 = 0;
              }
              *(ulong *)(&DAT_ffffff80089837d8 + lVar25) = uVar13;
              uVar13 = *(ulong *)(&DAT_ffffff80089837c8 + lVar25) + lVar16 * -0xba7e;
              if (*(ulong *)(&DAT_ffffff80089837c8 + lVar25) < uVar13) {
                uVar13 = 0;
              }
              *(ulong *)(&DAT_ffffff80089837c8 + lVar25) = uVar13;
              *(undefined8 *)(&DAT_ffffff8008983800 + lVar25) = 1;
            }
            if (*(long *)(&DAT_ffffff8008983810 + lVar25) != 0) {
              plVar14 = (long *)(&DAT_ffffff8008983810 + lVar25);
              Hint_Prefetch(plVar14,2,0,1);
              do {
                lVar16 = *plVar14;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
                if (bVar4) {
                  *plVar14 = 0;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              uVar13 = *(ulong *)(&DAT_ffffff80089837e0 + lVar25) - lVar16;
              if (*(ulong *)(&DAT_ffffff80089837e0 + lVar25) < uVar13) {
                uVar13 = 0;
              }
              *(ulong *)(&DAT_ffffff80089837e0 + lVar25) = uVar13;
              uVar11 = *(uint *)(&DAT_ffffff80089837d0 + lVar25) + (int)lVar16 * -0xba7e;
              if (*(uint *)(&DAT_ffffff80089837d0 + lVar25) < uVar11) {
                uVar11 = 0;
              }
              *(uint *)(&DAT_ffffff80089837d0 + lVar25) = uVar11;
              *(undefined8 *)(&DAT_ffffff8008983800 + lVar25) = 1;
            }
            if (lVar12 - *(long *)(&DAT_ffffff80089837c0 + lVar25) < 0) {
              *(long *)(&DAT_ffffff80089837c0 + lVar25) = lVar12;
            }
            else {
              uVar13 = (ulong)(lVar12 - *(long *)(&DAT_ffffff80089837c0 + lVar25)) >> 10;
              if (uVar13 != 0) {
                uVar2 = *(undefined4 *)(*(long *)(&DAT_ffffff8008983830 + lVar25) + 0x918);
                uVar21 = *(ulong *)(&DAT_ffffff8008983768 + lVar25);
                lVar16 = *(long *)(&DAT_ffffff80089837a0 + lVar25);
                *(long *)(&DAT_ffffff80089837c0 + lVar25) = lVar12;
                lVar12 = FUN_ffffff800845e7f0(0,uVar2);
                iVar9 = FUN_ffffff8008011548(0,uVar2);
                uVar21 = uVar21 >> 10;
                uVar11 = *(uint *)(&DAT_ffffff80089837d4 + lVar25);
                if (uVar13 + uVar11 < 0x400) {
                  uVar27 = uVar13 * lVar12 >> 10;
                  if (uVar21 != 0) {
                    bVar4 = false;
                    goto LAB_ffffff80080655e8;
                  }
                  bVar4 = false;
                  if (lVar16 == 0) {
                    *(uint *)(&DAT_ffffff80089837d4 + lVar25) = uVar11 + (int)uVar13;
                    goto code_r0xffffff80080651c4;
                  }
LAB_ffffff8008065614:
                  iVar22 = *(int *)(&DAT_ffffff80089837d0 + lVar25);
LAB_ffffff800806561c:
                  iVar30 = (int)uVar13;
                  *(int *)(&DAT_ffffff80089837d0 + lVar25) = iVar22 + iVar9 * (int)uVar27;
LAB_ffffff8008065624:
                  *(uint *)(&DAT_ffffff80089837d4 + lVar25) = uVar11 + iVar30;
                  if (!bVar4) goto code_r0xffffff80080651c4;
                }
                else {
                  *(undefined4 *)(&DAT_ffffff80089837d4 + lVar25) = 0;
                  uVar27 = lVar12 * (ulong)(0x400 - uVar11) >> 10;
                  if (uVar21 == 0) {
                    uVar24 = *(ulong *)(&DAT_ffffff80089837c8 + lVar25);
                  }
                  else {
                    lVar17 = (uVar27 & 0xffffffff) * uVar21;
                    uVar24 = lVar17 + *(long *)(&DAT_ffffff80089837c8 + lVar25);
                    *(ulong *)(&DAT_ffffff80089837c8 + lVar25) = uVar24;
                    if (puVar1 != (undefined *)0xffffffffffffff98) {
                      *(long *)(&DAT_ffffff80089837e8 + lVar25) =
                           *(long *)(&DAT_ffffff80089837e8 + lVar25) + lVar17;
                    }
                  }
                  if (lVar16 != 0) {
                    *(int *)(&DAT_ffffff80089837d0 + lVar25) =
                         *(int *)(&DAT_ffffff80089837d0 + lVar25) + (int)uVar27 * iVar9;
                  }
                  uVar27 = uVar13 - (0x400 - uVar11);
                  uVar13 = uVar27 & 0x3ff;
                  uVar27 = (uVar27 >> 10) + 1;
                  uVar11 = (uint)uVar27;
                  if (uVar27 < 0x7e1) {
                    uVar28 = uVar27 & 0xffffffff;
                    uVar29 = uVar27 & 0xffffffff;
                    if (0x1f < uVar27) {
                      uVar29 = (ulong)(uVar11 & 0x1f);
                      uVar24 = uVar24 >> (uVar27 >> 5 & 0x3f);
                    }
                    uVar26 = (uVar24 & 0xffffffff) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar29 * 4) >> 0x20;
                    if (uVar24 >> 0x20 != 0) {
                      uVar26 = uVar26 + (uVar24 >> 0x20) *
                                        (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar29 * 4);
                    }
                    *(ulong *)(&DAT_ffffff80089837c8 + lVar25) = uVar26;
                    if (puVar1 != (undefined *)0xffffffffffffff98) {
                      uVar29 = *(ulong *)(&DAT_ffffff80089837e8 + lVar25);
                      if (0x1f < uVar27) {
                        uVar28 = (ulong)(uVar11 & 0x1f);
                        uVar29 = uVar29 >> ((ulong)(uVar11 >> 5) & 0x3f);
                      }
                      uVar24 = (uVar29 & 0xffffffff) *
                               (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar28 * 4) >> 0x20;
                      if (uVar29 >> 0x20 != 0) {
                        uVar24 = uVar24 + (uVar29 >> 0x20) *
                                          (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar28 * 4);
                      }
                      goto LAB_ffffff80080652fc;
                    }
LAB_ffffff800806530c:
                    uVar24 = uVar27 & 0xffffffff;
                    uVar10 = *(uint *)(&DAT_ffffff80089837d0 + lVar25);
                    if (0x1f < uVar27) {
                      uVar10 = uVar10 >> ((ulong)(uVar11 >> 5) & 0x3f);
                      uVar24 = (ulong)(uVar11 & 0x1f);
                    }
                    iVar22 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar24 * 4) *
                                   (ulong)uVar10 >> 0x20);
                  }
                  else {
                    *(undefined8 *)(&DAT_ffffff80089837c8 + lVar25) = 0;
                    uVar26 = 0;
                    if (puVar1 != (undefined *)0xffffffffffffff98) {
                      uVar24 = 0;
LAB_ffffff80080652fc:
                      *(ulong *)(&DAT_ffffff80089837e8 + lVar25) = uVar24;
                      if (uVar27 < 0x7e1) goto LAB_ffffff800806530c;
                    }
                    iVar22 = 0;
                  }
                  *(int *)(&DAT_ffffff80089837d0 + lVar25) = iVar22;
                  uVar27 = FUN_ffffff8008057858();
                  uVar27 = (uVar27 & 0xffffffff) * lVar12 >> 10;
                  iVar30 = (int)uVar27;
                  if (uVar21 != 0) {
                    lVar17 = (uVar27 & 0xffffffff) * uVar21;
                    *(ulong *)(&DAT_ffffff80089837c8 + lVar25) = lVar17 + uVar26;
                    if (puVar1 == (undefined *)0xffffffffffffff98) goto LAB_ffffff8008065868;
                    *(long *)(&DAT_ffffff80089837e8 + lVar25) =
                         *(long *)(&DAT_ffffff80089837e8 + lVar25) + lVar17;
                    if (lVar16 == 0) goto LAB_ffffff800806539c;
                    bVar4 = true;
                    *(int *)(&DAT_ffffff80089837d0 + lVar25) = iVar22 + iVar30 * iVar9;
                    uVar27 = lVar12 * uVar13 >> 10;
                    lVar12 = uVar21 * uVar27;
                    *(long *)(&DAT_ffffff80089837c8 + lVar25) =
                         *(long *)(&DAT_ffffff80089837c8 + lVar25) + lVar12;
LAB_ffffff80080655fc:
                    *(long *)(&DAT_ffffff80089837e8 + lVar25) =
                         *(long *)(&DAT_ffffff80089837e8 + lVar25) + lVar12;
LAB_ffffff8008065608:
                    iVar30 = (int)uVar13;
                    uVar11 = *(uint *)(&DAT_ffffff80089837d4 + lVar25);
                    if (lVar16 != 0) goto LAB_ffffff8008065614;
                    goto LAB_ffffff8008065624;
                  }
LAB_ffffff8008065868:
                  if (lVar16 != 0) {
                    iVar22 = iVar22 + iVar9 * iVar30;
                    *(int *)(&DAT_ffffff80089837d0 + lVar25) = iVar22;
                    uVar27 = lVar12 * uVar13 >> 10;
                    if (uVar21 != 0) {
                      bVar4 = true;
                      goto LAB_ffffff80080655e8;
                    }
                    bVar4 = true;
                    uVar11 = *(uint *)(&DAT_ffffff80089837d4 + lVar25);
                    goto LAB_ffffff800806561c;
                  }
                  if (uVar21 != 0) {
LAB_ffffff800806539c:
                    bVar4 = true;
                    uVar27 = lVar12 * uVar13 >> 10;
LAB_ffffff80080655e8:
                    lVar12 = uVar21 * uVar27;
                    *(long *)(&DAT_ffffff80089837c8 + lVar25) =
                         *(long *)(&DAT_ffffff80089837c8 + lVar25) + lVar12;
                    if (puVar1 != (undefined *)0xffffffffffffff98) goto LAB_ffffff80080655fc;
                    goto LAB_ffffff8008065608;
                  }
                  *(int *)(&DAT_ffffff80089837d4 + lVar25) =
                       *(int *)(&DAT_ffffff80089837d4 + lVar25) + (int)uVar13;
                }
                *(ulong *)(&DAT_ffffff80089837d8 + lVar25) =
                     *(ulong *)(&DAT_ffffff80089837c8 + lVar25) / 0xba7e;
                if (puVar1 != (undefined *)0xffffffffffffff98) {
                  *(ulong *)(&DAT_ffffff80089837f0 + lVar25) =
                       *(ulong *)(&DAT_ffffff80089837e8 + lVar25) / 0xba7e;
                }
                *(ulong *)(&DAT_ffffff80089837e0 + lVar25) =
                     (ulong)(*(uint *)(&DAT_ffffff80089837d0 + lVar25) >> 1) / 0x5d3f;
              }
            }
code_r0xffffff80080651c4:
            FUN_ffffff8008683fb8(puVar1);
            lVar12 = (&DAT_ffffff80089be8c8)[iVar7];
          }
        }
        uVar13 = *(ulong *)(&DAT_ffffff80089837f0 + lVar12);
        if ((uVar23 & 1) == 0) {
          if ((iVar8 == 0) || ((DAT_ffffff800869935c >> 8 & 1) == 0)) goto LAB_ffffff8008064b10;
          uVar21 = *(ulong *)(&DAT_ffffff8008983700 + uVar20 + lVar12 + 8);
          if (uVar21 < uVar13) {
            uVar13 = uVar21;
          }
          puVar31[1] = puVar31[1] + uVar13;
          uVar13 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar12);
          iVar9 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar12);
          if (iVar9 < 0) goto LAB_ffffff8008064e9c;
LAB_ffffff8008064b30:
          uVar21 = (long)iVar9;
          if (uVar13 < (ulong)(long)iVar9) {
            uVar21 = uVar13;
          }
        }
        else {
          if ((iVar8 != 0) && ((DAT_ffffff800869935c >> 8 & 1) != 0)) {
            uVar21 = *(ulong *)(&DAT_ffffff8008983700 + uVar20 + lVar12 + 8);
            if (uVar13 < uVar21) {
              uVar13 = uVar21;
            }
          }
LAB_ffffff8008064b10:
          puVar31[1] = puVar31[1] + uVar13;
          uVar13 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar12);
          iVar9 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar12);
          if (-1 < iVar9) goto LAB_ffffff8008064b30;
LAB_ffffff8008064e9c:
          uVar21 = 0;
        }
        puVar31[5] = puVar31[5] + uVar21;
        *(int *)(puVar31 + 6) = (int)puVar31[6] + *(int *)(&DAT_ffffff800898377c + lVar25);
        iVar9 = *(int *)(&DAT_ffffff8008983704 + lVar25);
        if (iVar9 < 2) {
          puVar31[2] = puVar31[2] + *(long *)(&DAT_ffffff80089837f0 + lVar12);
          if (iVar9 == 0) {
            iVar9 = FUN_ffffff8008051bc8(iVar7);
            if (iVar9 == 0) {
              lVar12 = (&DAT_ffffff80089be8c8)[iVar7];
            }
            else {
              lVar12 = (&DAT_ffffff80089be8c8)[iVar7];
              *(int *)((long)puVar31 + 0x34) = *(int *)((long)puVar31 + 0x34) + 1;
            }
          }
        }
        else {
          cVar6 = '\x01';
          puVar31[2] = puVar31[2] + *(long *)(&DAT_ffffff80089837f0 + lVar12);
        }
        iVar9 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar12);
        if (iVar9 < 0) goto LAB_ffffff8008064a94;
        uVar13 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar12);
        if ((ulong)(long)iVar9 < *(ulong *)(&DAT_ffffff8008983fc8 + lVar12)) {
          uVar13 = (long)iVar9;
        }
        if (((uVar13 * DAT_ffffff80089d299c <=
              (ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar12) * 0x400)) ||
            (bVar5 = 1, *(int *)((long)puVar31 + 0x44) != 0)) ||
           (*(int *)(&DAT_ffffff8008983730 + lVar25) == 0)) goto LAB_ffffff8008064a94;
        lVar25 = param_1[8];
        *(int *)((long)puVar31 + 0x44) = (int)*(long *)(&DAT_ffffff8008983fc0 + lVar12);
        iVar7 = FUN_ffffff80082714a8(iVar7,plVar15,lVar25);
        if (DAT_ffffff80089bda00 <= iVar7) break;
      } while( true );
    }
    uVar27 = puVar31[1];
    uVar11 = (uint)puVar31[6];
    uVar21 = *(ulong *)(local_118[2] + 8);
    puVar31[4] = uVar21;
    uVar13 = 0;
    if (uVar21 != 0) {
      uVar13 = (uVar27 << 10) / uVar21;
    }
    *puVar31 = uVar13;
    if (uVar11 == 0) {
      uVar10 = *(uint *)((long)local_118 + 0xc);
      plVar14 = (long *)*param_1;
      *(uint *)(puVar31 + 7) = uVar10;
LAB_ffffff80080650a8:
      uVar19 = 2;
      *(undefined4 *)(puVar31 + 8) = 0;
      if (*(int *)(local_118[2] + 0x28) == 0) {
        uVar19 = (uint)(*(int *)((long)puVar31 + 0x44) != 0);
      }
    }
    else {
      uVar24 = 0;
      if ((ulong)uVar11 != 0) {
        uVar24 = puVar31[2] / (ulong)uVar11;
      }
      puVar31[3] = uVar24;
      plVar14 = (long *)*param_1;
      uVar10 = *(uint *)((long)local_118 + 0xc);
      *(uint *)(puVar31 + 7) = uVar10;
      if ((uVar11 <= uVar10) ||
         ((ulong)*(uint *)((long)plVar14 + 0x2c) * puVar31[5] <= uVar21 * 100))
      goto LAB_ffffff80080650a8;
      uVar19 = 3;
      *(undefined4 *)(puVar31 + 8) = 1;
    }
    *(uint *)((long)puVar31 + 0x3c) = uVar19;
    if ((uVar23 & 1) == 0) {
      if ((uVar18 == 0) || (local_b0 == (long *)0x0)) {
LAB_ffffff80080650d0:
        if ((uVar19 != 1) ||
           ((((uint)local_18 < (uint)local_10 ||
             ((ulong)*(uint *)((long)plVar14 + 0x2c) * local_20 < local_28 * 100)) &&
            (*(long *)(local_118[2] + 0x10) + -0x400 + (ulong)DAT_ffffff80089d299c <
             *(ulong *)(local_b0[2] + 0x10))))) goto LAB_ffffff8008064cbc;
LAB_ffffff8008065118:
        *(undefined4 *)((long)puVar31 + 0x3c) = 0;
        if (local_58._4_4_ != 0) goto LAB_ffffff8008064d34;
LAB_ffffff8008065124:
        if (((uint)local_18 < (uint)local_10) ||
           ((ulong)*(uint *)((long)plVar14 + 0x2c) * local_20 < local_28 * 100)) {
LAB_ffffff8008064cd0:
          if ((local_90 < uVar13) &&
             (((*(uint *)(plVar14 + 10) & 0x40) == 0 || uVar10 < uVar11 ||
              (*(ulong *)(local_118[2] + 0x10) <=
               *(long *)(local_b0[2] + 0x10) + -0x400 + (ulong)DAT_ffffff80089d299c)))) {
            if (((*(uint *)(plVar14 + 10) >> 0xb & 1) == 0) || (*(int *)((long)param_1 + 0x2c) == 1)
               ) goto LAB_ffffff8008065158;
            if (uVar11 != 0) {
              uVar11 = *(uint *)((long)param_1 + 0x14);
              uVar10 = FUN_ffffff80082858d0(plVar15,4,0);
              if (uVar11 < uVar10) {
                if (local_b8 == (long *)0x0) {
                  plVar14 = (long *)*param_1;
                }
                else {
                  uVar11 = FUN_ffffff80082858d0(local_b8 + 4,4,0);
                  uVar10 = FUN_ffffff80082858d0(plVar15,4,0);
                  plVar14 = (long *)*param_1;
                  if (uVar10 <= uVar11) {
                    uVar27 = puVar31[1];
                    goto LAB_ffffff8008064d34;
                  }
                }
LAB_ffffff8008065158:
                local_b8 = local_118;
                local_90 = *puVar31;
                local_88 = puVar31[1];
                local_80 = puVar31[2];
                local_78 = puVar31[3];
                local_70 = puVar31[4];
                local_68 = puVar31[5];
                local_60 = puVar31[6];
                local_58 = puVar31[7];
                local_50 = puVar31[8];
                uVar27 = puVar31[1];
              }
              else {
                plVar14 = (long *)*param_1;
                uVar27 = puVar31[1];
              }
            }
          }
        }
      }
      else {
        if (((uint)local_18 < (uint)local_10) ||
           ((ulong)*(uint *)((long)plVar14 + 0x2c) * local_20 < local_28 * 100)) {
          if (uVar11 < 2) goto LAB_ffffff80080650d0;
          uVar19 = 3;
          *(undefined4 *)((long)puVar31 + 0x3c) = 3;
          *(undefined4 *)(puVar31 + 8) = 1;
        }
        else if (uVar19 == 1) goto LAB_ffffff8008065118;
LAB_ffffff8008064cbc:
        if (local_58._4_4_ < uVar19) goto LAB_ffffff8008065158;
        if (local_58._4_4_ <= uVar19) {
          if (uVar19 == 0) goto LAB_ffffff8008065124;
          goto LAB_ffffff8008064cd0;
        }
      }
    }
LAB_ffffff8008064d34:
    local_a8 = local_a8 + uVar27;
    uStack_a0 = uStack_a0 + puVar31[4];
    local_118 = (long *)*local_118;
  } while (local_118 != (long *)plVar14[2]);
  if ((*(uint *)(plVar14 + 10) >> 0xe & 1) != 0) {
    *(undefined4 *)(param_1 + 0xb) = 2;
  }
  *(int *)(param_1 + 7) = (int)local_60;
  if ((*plVar14 == 0) || (plVar15 = *(long **)(*plVar14 + 0x10), plVar15 == (long *)*plVar15)) {
    lVar12 = *(long *)(param_1[3] + 0x8b0);
    if (*(char *)(lVar12 + 0x28) != cVar6) {
      *(char *)(lVar12 + 0x28) = cVar6;
      lVar12 = *(long *)(param_1[3] + 0x8b0);
    }
    if (*(byte *)(lVar12 + 0x29) != bVar5) {
      *(byte *)(lVar12 + 0x29) = bVar5;
    }
  }
  else if (*(byte *)(*(long *)(param_1[3] + 0x8b0) + 0x29) < bVar5) {
    *(undefined1 *)(*(long *)(param_1[3] + 0x8b0) + 0x29) = 1;
  }
  if (((DAT_ffffff800869935c >> 0x11 & 1) != 0) &&
     (*(char *)(*(long *)(param_1[3] + 0x8b0) + 0x29) == '\0')) {
LAB_ffffff8008065590:
    param_1[6] = 0;
    return (long *)0x0;
  }
  if (((*(uint *)(*param_1 + 0x50) >> 0xb & 1) != 0) && (*(int *)((long)param_1 + 0x2c) != 1)) {
    if (local_b8 == (long *)0x0) goto LAB_ffffff8008065590;
    iVar8 = FUN_ffffff80082858d0(local_b8 + 4,4,0);
    if (*(int *)((long)param_1 + 0x14) <= iVar8) {
      param_1[6] = local_90 * local_70 + 0x200 >> 10;
      return local_b8;
    }
  }
  if (local_b8 == (long *)0x0) goto LAB_ffffff8008065590;
  if ((int)local_60 == 0) goto LAB_ffffff8008065590;
  uVar20 = 0;
  if (uStack_a0 != 0) {
    uVar20 = (ulong)(local_a8 << 10) / uStack_a0;
  }
  if (local_58._4_4_ == 2) {
    *(undefined4 *)((long)param_1 + 0x5c) = 2;
    if (uVar20 < local_78) {
      local_78 = uVar20;
    }
    if ((local_90 <= uVar20) || (uVar20 <= local_48)) goto LAB_ffffff800806547c;
LAB_ffffff800806599c:
    uVar23 = (local_90 - uVar20) * local_70;
    uVar20 = (uVar20 - local_48) * local_28;
    if (uVar20 < uVar23) {
      uVar23 = uVar20;
    }
    uVar23 = uVar23 >> 10;
    param_1[6] = uVar23;
    if (local_58._4_4_ == 1) {
      if ((long)uVar23 < (long)local_50._4_4_) {
        uVar23 = (long)local_50._4_4_;
      }
      param_1[6] = uVar23;
    }
LAB_ffffff80080659dc:
    if (local_78 <= uVar23) {
      return local_b8;
    }
    if ((uint)local_18 == 0) {
      local_30 = 0;
      uVar20 = (ulong)*(uint *)(&DAT_ffffff800898377c +
                               (&DAT_ffffff80089be8c8)[*(int *)((long)param_1 + 0x14)]);
      if ((uVar20 != 0) && (local_30 = 0, uVar20 != 0)) {
        local_30 = *(ulong *)(&DAT_ffffff80089837f0 +
                             (&DAT_ffffff80089be8c8)[*(int *)((long)param_1 + 0x14)]) / uVar20;
      }
      lVar12 = 2;
    }
    else {
      lVar12 = (ulong)(local_78 <= local_30) + 1;
    }
    uVar23 = local_78 * 0x400;
    uVar20 = 0;
    if (local_70 != 0) {
      uVar20 = uVar23 / local_70;
    }
    if (uVar20 + local_90 < local_48 + uVar20 * lVar12) {
      uVar13 = local_78;
      if (local_90 < local_78) {
        uVar13 = local_90;
      }
      lVar12 = 0;
      uVar21 = local_30;
      if (local_48 < local_30) {
        uVar21 = local_48;
      }
      if (uVar20 < local_90) {
        uVar27 = local_90 - uVar20;
        if (local_78 < local_90 - uVar20) {
          uVar27 = local_78;
        }
        lVar12 = uVar27 * local_70;
      }
      if (local_70 * local_90 < uVar23) {
        uVar20 = 0;
        if (local_28 != 0) {
          uVar20 = (local_70 * local_90) / local_28;
        }
      }
      else {
        uVar20 = 0;
        if (local_28 != 0) {
          uVar20 = uVar23 / local_28;
        }
      }
      uVar23 = uVar20 + local_48;
      if (local_30 < uVar20 + local_48) {
        uVar23 = local_30;
      }
      if (lVar12 + uVar23 * local_28 >> 10 <= uVar21 * local_28 + uVar13 * local_70 >> 10) {
        return local_b8;
      }
    }
    param_1[6] = local_78;
    return local_b8;
  }
  if (((*(int *)((long)param_1 + 0x2c) == 1) ||
      ((((uint)local_10 <= (uint)local_18 &&
        (local_28 * 100 <= (ulong)*(uint *)(*param_1 + 0x2c) * local_20)) || ((int)local_50 == 0))))
     && (local_58._4_4_ != 1)) {
    if (local_90 <= local_48 || uVar20 <= local_48) goto LAB_ffffff8008065590;
    if (*(int *)((long)param_1 + 0x2c) != 0) {
      if (local_90 * 100 <= *(uint *)(*param_1 + 0x2c) * local_48) goto LAB_ffffff8008065590;
      *(uint *)((long)param_1 + 0x5c) = local_58._4_4_;
      if (uVar20 < local_90) goto LAB_ffffff8008065988;
      goto LAB_ffffff800806557c;
    }
    if (local_58._4_4_ != 3) {
      if ((local_18._4_4_ <= local_60._4_4_ + 1U) &&
         (*(ulong *)(local_b0[2] + 0x10) <=
          *(long *)(local_b8[2] + 0x10) + -0x400 + (ulong)DAT_ffffff80089d299c))
      goto LAB_ffffff8008065590;
      *(uint *)((long)param_1 + 0x5c) = local_58._4_4_;
      if (local_90 <= uVar20) goto LAB_ffffff800806547c;
LAB_ffffff8008065988:
      if (local_48 < uVar20) {
        if (local_58._4_4_ == 3) {
          if (local_10._4_4_ == 3) {
            uVar23 = (local_60 & 0xffffffff) * 0x400;
            uVar13 = 0xffffffffffffffff;
            if (local_70 < uVar23) {
              uVar13 = 0;
              if (local_70 != 0) {
                uVar13 = ((uVar23 - local_70) * 0x400) / local_70;
              }
            }
          }
          else {
            uVar13 = 0xffffffffffffffff;
          }
          uVar21 = local_90 - uVar20;
          if (uVar13 < local_90 - uVar20) {
            uVar21 = uVar13;
          }
          uVar20 = (uVar20 - local_48) * local_28;
          uVar23 = uVar21 * local_70;
          if (uVar20 < uVar21 * local_70) {
            uVar23 = uVar20;
          }
          uVar23 = uVar23 >> 10;
          param_1[6] = uVar23;
          goto LAB_ffffff80080659dc;
        }
        goto LAB_ffffff800806599c;
      }
      goto LAB_ffffff8008065574;
    }
    *(undefined4 *)((long)param_1 + 0x5c) = 3;
    if (uVar20 < local_90) goto LAB_ffffff8008065988;
  }
  else {
    *(uint *)((long)param_1 + 0x5c) = local_58._4_4_;
    if (uVar20 < local_90) goto LAB_ffffff8008065988;
LAB_ffffff8008065574:
    if (local_58._4_4_ == 1) {
      param_1[6] = (long)local_50._4_4_;
      return local_b8;
    }
LAB_ffffff800806557c:
    if (local_58._4_4_ != 3) goto LAB_ffffff800806547c;
  }
  if (local_10._4_4_ < 2) {
    param_1[6] = local_78;
    return local_b8;
  }
LAB_ffffff800806547c:
  param_1[6] = 0;
  if ((uint)local_18 == 0) {
    local_30 = 0;
    uVar20 = (ulong)*(uint *)(&DAT_ffffff800898377c +
                             (&DAT_ffffff80089be8c8)[*(int *)((long)param_1 + 0x14)]);
    if ((uVar20 != 0) && (local_30 = 0, uVar20 != 0)) {
      local_30 = *(ulong *)(&DAT_ffffff80089837f0 +
                           (&DAT_ffffff80089be8c8)[*(int *)((long)param_1 + 0x14)]) / uVar20;
    }
    lVar12 = 2;
  }
  else {
    lVar12 = (ulong)(local_78 <= local_30) + 1;
  }
  uVar23 = local_78 * 0x400;
  uVar20 = 0;
  if (local_70 != 0) {
    uVar20 = uVar23 / local_70;
  }
  if (uVar20 + local_90 < local_48 + uVar20 * lVar12) {
    uVar13 = local_90;
    if (local_78 < local_90) {
      uVar13 = local_78;
    }
    lVar12 = 0;
    uVar21 = local_48;
    if (local_30 < local_48) {
      uVar21 = local_30;
    }
    if (uVar20 < local_90) {
      uVar27 = local_90 - uVar20;
      if (local_78 < local_90 - uVar20) {
        uVar27 = local_78;
      }
      lVar12 = uVar27 * local_70;
    }
    if (local_70 * local_90 < uVar23) {
      uVar20 = 0;
      if (local_28 != 0) {
        uVar20 = (local_70 * local_90) / local_28;
      }
    }
    else {
      uVar20 = 0;
      if (local_28 != 0) {
        uVar20 = uVar23 / local_28;
      }
    }
    uVar23 = local_48 + uVar20;
    if (local_30 < local_48 + uVar20) {
      uVar23 = local_30;
    }
    if (lVar12 + uVar23 * local_28 >> 10 <= uVar21 * local_28 + uVar13 * local_70 >> 10) {
      return local_b8;
    }
  }
  param_1[6] = local_78;
  return local_b8;
}

