// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800805e690
// address: 0xffffff800805e690
// body: available
// range: 0xffffff800805e690-0xffffff800805eac3 inclusive
// range: 0xffffff800805eac8-0xffffff800805eb03 inclusive
// range: 0xffffff800805eb08-0xffffff800805ecc3 inclusive
// range: 0xffffff800805ecc8-0xffffff800805ee73 inclusive
// range: 0xffffff800805ee78-0xffffff800805ee83 inclusive
// range: 0xffffff800805ee88-0xffffff800805ee9b inclusive
// range: 0xffffff800805eea0-0xffffff800805eec3 inclusive
// range: 0xffffff800805efa4-0xffffff800805f223 inclusive
// range: 0xffffff800805f2c0-0xffffff800805f2e7 inclusive
// range: 0xffffff800805f388-0xffffff800805f3af inclusive
// range: 0xffffff800805f458-0xffffff800805f4a3 inclusive
// range: 0xffffff800805f4a8-0xffffff800805f54b inclusive
// range: 0xffffff800805f550-0xffffff800805f843 inclusive
// range: 0xffffff800805f848-0xffffff800805f853 inclusive
// range: 0xffffff800805f858-0xffffff800805facb inclusive
// range: 0xffffff800805fad0-0xffffff800805faef inclusive
// range: 0xffffff800805fb88-0xffffff800805fd4f inclusive
// range: 0xffffff800805fe88-0xffffff800805ff33 inclusive
// range: 0xffffff800805ffe0-0xffffff80080600c3 inclusive
// range: 0xffffff80080600c8-0xffffff80080600db inclusive
// range: 0xffffff80080600e0-0xffffff80080600f3 inclusive
// range: 0xffffff80080600f8-0xffffff800806011b inclusive
// range: 0xffffff8008060120-0xffffff800806019b inclusive
// range: 0xffffff80080601a0-0xffffff80080601cb inclusive
// range: 0xffffff80080601d0-0xffffff80080601e3 inclusive
// range: 0xffffff80080601e8-0xffffff80080602ff inclusive
// range: 0xffffff8008060394-0xffffff8008060477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff800805e690(long param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  bool bVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong *puVar26;
  int iVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong uVar30;
  ulong *puVar31;
  
  puVar29 = (ulong *)(param_2 + 0x80);
  uVar5 = param_3 & 0x40;
  FUN_ffffff8008014090();
  if ((((*(byte *)(param_2 + 0x3c8) >> 1 & 1) != 0) &&
      (lVar9 = tpidr_el1, *(int *)(&DAT_ffffff8008978018 + lVar9) == *(int *)(param_1 + 0x918))) &&
     (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar9), puVar12 != (undefined8 *)0x0)) {
    (*(code *)*puVar12)(puVar12,*(undefined8 *)(param_1 + 0x898),4);
  }
  if (puVar29 != (ulong *)0x0) {
    if (*(int *)(param_2 + 0xb8) == 0) {
      uVar28 = *(ulong *)(param_2 + 0xf8);
      bVar6 = (param_3 & 0x21) != 1;
      puVar26 = *(ulong **)(uVar28 + 0x38);
      if (bVar6 && puVar29 == puVar26) {
        *(long *)(param_2 + 0xd0) = *(long *)(param_2 + 0xd0) + *(long *)(uVar28 + 0x20);
      }
      FUN_ffffff8008056b00(uVar28);
      bVar7 = puVar29 != puVar26;
      if (bVar6 && bVar7) {
        *(long *)(param_2 + 0xd0) = *(long *)(param_2 + 0xd0) + *(long *)(uVar28 + 0x20);
        bVar7 = bVar6 && bVar7;
      }
      do {
        puVar26 = (ulong *)puVar29[0xf];
        uVar20 = *(ulong *)(puVar26[0x19] + 0x8a0);
        if (puVar29[0x20] != 0) {
          uVar30 = uVar20 - puVar29[0x20];
          if ((long)uVar30 < 0) {
            puVar29[0x20] = uVar20;
          }
          else {
            uVar30 = uVar30 >> 10;
            if (uVar30 != 0) {
              uVar13 = puVar29[7];
              uVar1 = *(undefined4 *)(puVar26[0x19] + 0x918);
              puVar31 = (ulong *)puVar26[7];
              uVar17 = *puVar29;
              puVar29[0x20] = uVar20;
              lVar9 = FUN_ffffff800845e7f0(0,uVar1);
              iVar8 = FUN_ffffff8008011548(0,uVar1);
              lVar11 = (uVar17 >> 10) * (ulong)(uint)uVar13;
              uVar19 = *(uint *)((long)puVar29 + 0x114);
              if (uVar30 + uVar19 < 0x400) {
                uVar13 = uVar30 * lVar9 >> 10;
                if (lVar11 == 0) {
                  if (puVar31 != puVar29) {
                    *(uint *)((long)puVar29 + 0x114) = uVar19 + (int)uVar30;
                    goto LAB_ffffff800805e7a0;
                  }
                  bVar6 = false;
                }
                else {
                  bVar6 = false;
LAB_ffffff800805f468:
                  puVar29[0x21] = puVar29[0x21] + lVar11 * uVar13;
                  if (puVar31 != puVar29) goto LAB_ffffff800805f480;
                }
LAB_ffffff800805f1c4:
                iVar27 = (int)uVar13;
                iVar14 = (int)puVar29[0x22];
LAB_ffffff800805f1cc:
                *(uint *)((long)puVar29 + 0x114) = uVar19 + (int)uVar30;
                *(int *)(puVar29 + 0x22) = iVar14 + iVar8 * iVar27;
joined_r0xffffff800805f1dc:
                if (!bVar6) goto LAB_ffffff800805e7a0;
              }
              else {
                *(undefined4 *)((long)puVar29 + 0x114) = 0;
                uVar13 = lVar9 * (ulong)(0x400 - uVar19) >> 10;
                if (lVar11 == 0) {
                  uVar17 = puVar29[0x21];
                }
                else {
                  uVar17 = puVar29[0x21] + (uVar13 & 0xffffffff) * lVar11;
                  puVar29[0x21] = uVar17;
                }
                if (puVar31 == puVar29) {
                  *(int *)(puVar31 + 0x22) = (int)puVar31[0x22] + (int)uVar13 * iVar8;
                }
                uVar10 = uVar30 - (0x400 - uVar19);
                uVar30 = uVar10 & 0x3ff;
                uVar10 = uVar10 >> 10;
                uVar13 = uVar10 + 1;
                if (uVar13 < 0x7e1) {
                  uVar21 = uVar13 & 0xffffffff;
                  if (0x1f < uVar13) {
                    uVar21 = (ulong)((uint)uVar13 & 0x1f);
                    uVar17 = uVar17 >> (uVar13 >> 5 & 0x3f);
                  }
                  uVar25 = (uVar17 & 0xffffffff) *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4) >> 0x20;
                  if (uVar17 >> 0x20 != 0) {
                    uVar25 = uVar25 + (uVar17 >> 0x20) *
                                      (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4);
                  }
                  puVar29[0x21] = uVar25;
                  if (uVar13 < 0x20) {
                    iVar14 = (int)((ulong)(uint)puVar29[0x22] *
                                   (ulong)*(uint *)(&DAT_ffffff8008699458 +
                                                   (uVar13 & 0xffffffff) * 4) >> 0x20);
                    *(int *)(puVar29 + 0x22) = iVar14;
                  }
                  else {
                    iVar14 = (int)((ulong)((uint)puVar29[0x22] >> (uVar13 >> 5 & 0x3f)) *
                                   (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar13 & 0x1f) * 4) >>
                                  0x20);
                    *(int *)(puVar29 + 0x22) = iVar14;
                    if (0x20 < uVar10) {
                      uVar13 = 0xba7e;
                      if (uVar10 < 0x159) {
                        uVar13 = FUN_ffffff80080577f8();
                        uVar13 = uVar13 & 0xffffffff;
                      }
                      goto LAB_ffffff800805f178;
                    }
                  }
                  uVar13 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar10 * 4);
                }
                else {
                  iVar14 = 0;
                  uVar13 = 0xba7e;
                  uVar25 = 0;
                  puVar29[0x21] = 0;
                  *(undefined4 *)(puVar29 + 0x22) = 0;
                }
LAB_ffffff800805f178:
                uVar13 = lVar9 * uVar13 >> 10;
                iVar18 = (int)uVar13;
                if (lVar11 != 0) {
                  puVar29[0x21] = uVar25 + (uVar13 & 0xffffffff) * lVar11;
                  if (puVar31 == puVar29) {
                    bVar6 = true;
                    uVar13 = lVar9 * uVar30 >> 10;
                    uVar19 = *(uint *)((long)puVar29 + 0x114);
                    *(int *)(puVar29 + 0x22) = iVar14 + iVar8 * iVar18;
                    goto LAB_ffffff800805f468;
                  }
                  bVar6 = true;
                  uVar19 = *(uint *)((long)puVar29 + 0x114);
                  uVar13 = lVar9 * uVar30 >> 10;
                  puVar29[0x21] = puVar29[0x21] + lVar11 * uVar13;
                  if (puVar31 == puVar29) goto LAB_ffffff800805f1c4;
LAB_ffffff800805f480:
                  *(uint *)((long)puVar29 + 0x114) = uVar19 + (int)uVar30;
                  goto joined_r0xffffff800805f1dc;
                }
                if (puVar31 == puVar29) {
                  bVar6 = true;
                  iVar27 = (int)(lVar9 * uVar30 >> 10);
                  iVar14 = iVar14 + iVar8 * iVar18;
                  uVar19 = *(uint *)((long)puVar29 + 0x114);
                  goto LAB_ffffff800805f1cc;
                }
                *(int *)((long)puVar29 + 0x114) = *(int *)((long)puVar29 + 0x114) + (int)uVar30;
              }
              puVar29[0x23] = puVar29[0x21] / 0xba7e;
              puVar29[0x24] = (ulong)((uint)puVar29[0x22] >> 1) / 0x5d3f;
            }
          }
        }
LAB_ffffff800805e7a0:
        bVar6 = false;
        if (puVar26[0x14] != 0) {
          puVar31 = puVar26 + 0x14;
          Hint_Prefetch(puVar31,2,0,1);
          do {
            uVar30 = *puVar31;
            cVar2 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(puVar31,0x10);
            if (bVar6) {
              *puVar31 = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          uVar13 = puVar26[0xe] - uVar30;
          bVar6 = true;
          puVar26[0x13] = 1;
          if (puVar26[0xe] < uVar13) {
            uVar13 = 0;
          }
          puVar26[0xe] = uVar13;
          uVar30 = puVar26[0xc] + uVar30 * -0xba7e;
          if (puVar26[0xc] < uVar30) {
            uVar30 = 0;
          }
          puVar26[0xc] = uVar30;
        }
        bVar22 = false;
        if (puVar26[0x15] != 0) {
          puVar31 = puVar26 + 0x15;
          Hint_Prefetch(puVar31,2,0,1);
          do {
            uVar30 = *puVar31;
            cVar2 = '\x01';
            bVar22 = (bool)ExclusiveMonitorPass(puVar31,0x10);
            if (bVar22) {
              *puVar31 = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          uVar13 = puVar26[0xf] - uVar30;
          bVar22 = true;
          puVar26[0x13] = 1;
          if (puVar26[0xf] < uVar13) {
            uVar13 = 0;
          }
          puVar26[0xf] = uVar13;
          uVar19 = (uint)puVar26[0xd] + (int)uVar30 * -0xba7e;
          if ((uint)puVar26[0xd] < uVar19) {
            uVar19 = 0;
          }
          *(uint *)(puVar26 + 0xd) = uVar19;
        }
        uVar30 = puVar26[0x19];
        if ((long)(uVar20 - puVar26[0xb]) < 0) {
          bVar3 = false;
          puVar26[0xb] = uVar20;
        }
        else {
          uVar13 = uVar20 - puVar26[0xb] >> 10;
          bVar3 = false;
          if (uVar13 != 0) {
            uVar1 = *(undefined4 *)(uVar30 + 0x918);
            uVar30 = *puVar26;
            uVar17 = puVar26[7];
            puVar26[0xb] = uVar20;
            lVar9 = FUN_ffffff800845e7f0(0,uVar1);
            iVar8 = FUN_ffffff8008011548(0,uVar1);
            uVar19 = *(uint *)((long)puVar26 + 0x6c);
            uVar30 = uVar30 >> 10;
            if (uVar13 + uVar19 < 0x400) {
              bVar3 = false;
              bVar4 = false;
              uVar20 = uVar13 * lVar9 >> 10;
              if (uVar30 != 0) goto LAB_ffffff800805efb8;
LAB_ffffff800805efdc:
              iVar18 = (int)uVar13;
              if (uVar17 != 0) {
                iVar14 = (int)puVar26[0xd];
LAB_ffffff800805efec:
                iVar18 = (int)uVar13;
                *(int *)(puVar26 + 0xd) = iVar14 + iVar8 * (int)uVar20;
              }
              *(uint *)((long)puVar26 + 0x6c) = uVar19 + iVar18;
              if (bVar4) goto LAB_ffffff800805f000;
            }
            else {
              *(undefined4 *)((long)puVar26 + 0x6c) = 0;
              uVar20 = lVar9 * (ulong)(0x400 - uVar19) >> 10;
              if (uVar30 == 0) {
                uVar10 = puVar26[0xc];
              }
              else {
                lVar11 = (uVar20 & 0xffffffff) * uVar30;
                uVar10 = lVar11 + puVar26[0xc];
                puVar26[0xc] = uVar10;
                if (puVar26 != (ulong *)0x0) {
                  puVar26[0x10] = puVar26[0x10] + lVar11;
                }
              }
              if (uVar17 != 0) {
                *(int *)(puVar26 + 0xd) = (int)puVar26[0xd] + (int)uVar20 * iVar8;
              }
              uVar25 = uVar13 - (0x400 - uVar19);
              uVar13 = uVar25 & 0x3ff;
              uVar25 = uVar25 >> 10;
              uVar20 = uVar25 + 1;
              if (uVar20 < 0x7e1) {
                uVar23 = uVar20 & 0xffffffff;
                uVar24 = uVar20 & 0xffffffff;
                uVar19 = (uint)uVar20;
                if (0x1f < uVar20) {
                  uVar24 = (ulong)(uVar19 & 0x1f);
                  uVar10 = uVar10 >> (uVar20 >> 5 & 0x3f);
                }
                uVar21 = (uVar10 & 0xffffffff) *
                         (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar24 * 4) >> 0x20;
                if (uVar10 >> 0x20 != 0) {
                  uVar21 = uVar21 + (uVar10 >> 0x20) *
                                    (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar24 * 4);
                }
                puVar26[0xc] = uVar21;
                if (puVar26 != (ulong *)0x0) {
                  uVar24 = puVar26[0x10];
                  if (0x1f < uVar20) {
                    uVar23 = (ulong)(uVar19 & 0x1f);
                    uVar24 = uVar24 >> ((ulong)(uVar19 >> 5) & 0x3f);
                  }
                  uVar10 = (uVar24 & 0xffffffff) *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4) >> 0x20;
                  if (uVar24 >> 0x20 != 0) {
                    uVar10 = uVar10 + (uVar24 >> 0x20) *
                                      (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4);
                  }
                  goto LAB_ffffff800805ede8;
                }
LAB_ffffff800805edf8:
                if (uVar20 < 0x20) {
                  iVar14 = (int)((ulong)(uint)puVar26[0xd] *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar20 & 0xffffffff) * 4)
                                >> 0x20);
                  *(int *)(puVar26 + 0xd) = iVar14;
                }
                else {
                  iVar14 = (int)((ulong)((uint)puVar26[0xd] >> (uVar20 >> 5 & 0x3f)) *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar20 & 0x1f) * 4) >>
                                0x20);
                  *(int *)(puVar26 + 0xd) = iVar14;
                  if (0x20 < uVar25) goto LAB_ffffff800805f504;
                }
                uVar20 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar25 * 4);
              }
              else {
                puVar26[0xc] = 0;
                uVar21 = 0;
                if (puVar26 != (ulong *)0x0) {
                  uVar10 = 0;
LAB_ffffff800805ede8:
                  puVar26[0x10] = uVar10;
                  if (uVar20 < 0x7e1) goto LAB_ffffff800805edf8;
                }
                iVar14 = 0;
                *(undefined4 *)(puVar26 + 0xd) = 0;
LAB_ffffff800805f504:
                if (uVar25 < 0x159) {
                  uVar20 = FUN_ffffff80080577f8();
                  uVar20 = uVar20 & 0xffffffff;
                }
                else {
                  uVar20 = 0xba7e;
                }
              }
              uVar20 = lVar9 * uVar20 >> 10;
              iVar18 = (int)uVar20;
              if (uVar30 != 0) {
                lVar11 = (uVar20 & 0xffffffff) * uVar30;
                puVar26[0xc] = lVar11 + uVar21;
                if (puVar26 == (ulong *)0x0) goto LAB_ffffff800805f4a8;
                puVar26[0x10] = puVar26[0x10] + lVar11;
                if (uVar17 == 0) goto LAB_ffffff800805ee60;
                bVar3 = true;
                bVar4 = true;
                uVar20 = lVar9 * uVar13 >> 10;
                *(int *)(puVar26 + 0xd) = iVar14 + iVar18 * iVar8;
                lVar9 = uVar30 * uVar20;
                puVar26[0xc] = puVar26[0xc] + lVar9;
LAB_ffffff800805efcc:
                puVar26[0x10] = puVar26[0x10] + lVar9;
LAB_ffffff800805efd8:
                uVar19 = *(uint *)((long)puVar26 + 0x6c);
                goto LAB_ffffff800805efdc;
              }
LAB_ffffff800805f4a8:
              if (uVar17 != 0) {
                iVar14 = iVar14 + iVar8 * iVar18;
                bVar3 = true;
                *(int *)(puVar26 + 0xd) = iVar14;
                uVar20 = lVar9 * uVar13 >> 10;
                if (uVar30 != 0) {
                  bVar4 = true;
                  goto LAB_ffffff800805efb8;
                }
                bVar4 = true;
                uVar19 = *(uint *)((long)puVar26 + 0x6c);
                goto LAB_ffffff800805efec;
              }
              if (uVar30 != 0) {
LAB_ffffff800805ee60:
                bVar3 = true;
                bVar4 = true;
                uVar20 = lVar9 * uVar13 >> 10;
LAB_ffffff800805efb8:
                lVar9 = uVar30 * uVar20;
                puVar26[0xc] = puVar26[0xc] + lVar9;
                if (puVar26 != (ulong *)0x0) goto LAB_ffffff800805efcc;
                goto LAB_ffffff800805efd8;
              }
              bVar3 = true;
              *(int *)((long)puVar26 + 0x6c) = *(int *)((long)puVar26 + 0x6c) + (int)uVar13;
LAB_ffffff800805f000:
              puVar26[0xe] = puVar26[0xc] / 0xba7e;
              if (puVar26 != (ulong *)0x0) {
                puVar26[0x11] = puVar26[0x10] / 0xba7e;
              }
              puVar26[0xf] = (ulong)((uint)puVar26[0xd] >> 1) / 0x5d3f;
            }
            uVar30 = puVar26[0x19];
          }
        }
        if (((bVar22 || bVar3) &&
            (lVar9 = tpidr_el1, puVar26 == (ulong *)(&DAT_ffffff8008983768 + lVar9))) &&
           (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar9), puVar12 != (undefined8 *)0x0)
           ) {
          (*(code *)*puVar12)(puVar12,*(undefined8 *)(uVar30 + 0x898),0);
        }
        uVar20 = puVar29[0x10];
        if (uVar20 == 0) {
          if (bVar3 || bVar6) {
            uVar20 = puVar26[0x1d];
            uVar30 = puVar26[0x12];
            uVar13 = puVar26[0xe] - uVar30;
            goto joined_r0xffffff8008060468;
          }
        }
        else {
          if (*(long *)(uVar20 + 0x98) == 0) {
            if (!bVar3 && !bVar6) goto LAB_ffffff800805ea28;
            uVar20 = puVar26[0x1d];
            uVar30 = puVar26[0x12];
            uVar13 = puVar26[0xe] - uVar30;
          }
          else {
            *(undefined8 *)(uVar20 + 0x98) = 0;
            uVar13 = puVar29[0xf];
            *(undefined8 *)(uVar13 + 0x98) = 1;
            uVar20 = puVar29[0x10];
            uVar30 = *(ulong *)(uVar20 + 0x78);
            lVar9 = uVar30 - puVar29[0x24];
            if (lVar9 != 0) {
              puVar29[0x24] = uVar30;
              *(int *)(puVar29 + 0x22) = (int)uVar30 * 0xba7e;
              uVar20 = lVar9 + *(ulong *)(uVar13 + 0x78);
              if (lVar9 < 0 && *(ulong *)(uVar13 + 0x78) < uVar20) {
                uVar20 = 0;
              }
              *(ulong *)(uVar13 + 0x78) = uVar20;
              *(int *)(uVar13 + 0x68) = (int)*(undefined8 *)(uVar13 + 0x78) * 0xba7e;
              uVar20 = puVar29[0x10];
            }
            uVar30 = *(ulong *)(uVar20 + 0x70);
            if (uVar30 != 0) {
              uVar17 = uVar30 + ((*(long *)(*(long *)(uVar20 + 0xe8) + 0x100) + 1) -
                                *(long *)(uVar20 + 0x90));
              uVar20 = *(ulong *)(*(long *)(uVar20 + 0xe8) + 200) >> 10;
              if (uVar20 < uVar17) {
                lVar9 = uVar30 * uVar20;
                uVar30 = 0;
                if (uVar17 != 0) {
                  uVar30 = lVar9 / (long)uVar17;
                }
              }
            }
            lVar9 = uVar30 - puVar29[0x23];
            if (lVar9 != 0) {
              puVar29[0x23] = uVar30;
              puVar29[0x21] = uVar30 * 0xba7e;
              uVar20 = lVar9 + *(ulong *)(uVar13 + 0x70);
              uVar19 = (uint)((ulong)lVar9 >> 0x3f);
              if ((uVar19 & *(ulong *)(uVar13 + 0x70) < uVar20) != 0) {
                uVar20 = 0;
              }
              *(ulong *)(uVar13 + 0x70) = uVar20;
              *(long *)(uVar13 + 0x60) = *(long *)(uVar13 + 0x70) * 0xba7e;
              if ((int)puVar29[7] != 0) {
                uVar20 = lVar9 + *(ulong *)(uVar13 + 0x88);
                if ((uVar19 & *(ulong *)(uVar13 + 0x88) < uVar20) != 0) {
                  uVar20 = 0;
                }
                *(ulong *)(uVar13 + 0x88) = uVar20;
                *(long *)(uVar13 + 0x80) = *(long *)(uVar13 + 0x88) * 0xba7e;
              }
            }
            uVar20 = puVar26[0x1d];
            uVar30 = puVar26[0x12];
            uVar13 = puVar26[0xe] - uVar30;
          }
joined_r0xffffff8008060468:
          if (uVar20 != 0xffffff8008aa3100) {
            uVar17 = -uVar13;
            if (-1 < (long)uVar13) {
              uVar17 = uVar13;
            }
            if (uVar30 >> 6 < uVar17) {
              plVar15 = (long *)(uVar20 + 0x100);
              Hint_Prefetch(plVar15,2,0,1);
              do {
                cVar2 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                if (bVar6) {
                  *plVar15 = *plVar15 + uVar13;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              puVar26[0x12] = puVar26[0xe];
            }
          }
        }
LAB_ffffff800805ea28:
        *(ulong *)(uVar28 + 0x88) = *(long *)(uVar28 + 0x88) + puVar29[0x23];
        *(ulong *)(uVar28 + 0x80) = *(long *)(uVar28 + 0x80) + puVar29[0x21];
        if (puVar29[0x20] == 0) {
          FUN_ffffff8008056890(uVar28,puVar29);
          uVar20 = *(long *)(uVar28 + 0x70) - *(ulong *)(uVar28 + 0x90);
          if (*(long *)(uVar28 + 0xe8) != -0x7ff755cf00) {
            uVar30 = -uVar20;
            if (-1 < (long)uVar20) {
              uVar30 = uVar20;
            }
            if (*(ulong *)(uVar28 + 0x90) >> 6 < uVar30) {
              plVar15 = (long *)(*(long *)(uVar28 + 0xe8) + 0x100);
              Hint_Prefetch(plVar15,2,0,1);
              do {
                cVar2 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                if (bVar6) {
                  *plVar15 = *plVar15 + uVar20;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              *(undefined8 *)(uVar28 + 0x90) = *(undefined8 *)(uVar28 + 0x70);
            }
          }
        }
        FUN_ffffff8008056cd0(puVar29);
        FUN_ffffff8008056738(uVar28,puVar29);
        if ((param_3 & 1) != 0) {
          uVar19 = DAT_ffffff80089d298c >> 1;
          if ((DAT_ffffff800869935c & 1) == 0) {
            uVar19 = DAT_ffffff80089d298c;
          }
          uVar20 = *(long *)(uVar28 + 0x20) - (ulong)uVar19;
          if ((long)(uVar20 - puVar29[10]) < 1) {
            uVar20 = puVar29[10];
          }
          puVar29[10] = uVar20;
        }
        if (bVar7) {
          FUN_ffffff8008056db0(uVar28,puVar29);
        }
        *(undefined4 *)(puVar29 + 7) = 1;
        if ((*(int *)(uVar28 + 0x10) == 1) && (*(int *)(uVar28 + 0xd0) == 0)) {
          lVar9 = *(long *)(uVar28 + 200);
          lVar11 = *(long *)(*(long *)(uVar28 + 0xe8) + 0x128);
          if (lVar11 == 0) {
            plVar15 = *(long **)(lVar9 + 0x850);
            *(long *)(uVar28 + 0xd8) = lVar9 + 0x848;
            *(long **)(uVar28 + 0xe0) = plVar15;
            *plVar15 = uVar28 + 0xd8;
            *(ulong *)(lVar9 + 0x850) = uVar28 + 0xd8;
            *(long *)(lVar9 + 0x858) = lVar9 + 0x848;
          }
          else {
            lVar11 = *(long *)(*(long *)(lVar11 + 0xc0) + (long)*(int *)(lVar9 + 0x918) * 8);
            if (*(int *)(lVar11 + 0xd0) == 0) {
              plVar15 = *(long **)(lVar9 + 0x858);
              lVar11 = uVar28 + 0xd8;
              lVar16 = *plVar15;
              *(long *)(uVar28 + 0xd8) = lVar16;
              *(long **)(uVar28 + 0xe0) = plVar15;
              *plVar15 = lVar11;
              *(long *)(lVar16 + 8) = lVar11;
              *(long *)(lVar9 + 0x858) = lVar11;
            }
            else {
              plVar15 = *(long **)(lVar11 + 0xe0);
              *(long *)(uVar28 + 0xd8) = lVar11 + 0xd8;
              *(long **)(uVar28 + 0xe0) = plVar15;
              *plVar15 = uVar28 + 0xd8;
              *(ulong *)(lVar11 + 0xe0) = uVar28 + 0xd8;
              *(long *)(lVar9 + 0x858) = lVar9 + 0x848;
            }
          }
          *(undefined4 *)(uVar28 + 0xd0) = 1;
          *(int *)(uVar28 + 0x14) = *(int *)(uVar28 + 0x14) + 1;
          puVar29 = (ulong *)puVar29[0xe];
        }
        else {
          *(int *)(uVar28 + 0x14) = *(int *)(uVar28 + 0x14) + 1;
          puVar29 = (ulong *)puVar29[0xe];
        }
        if (puVar29 == (ulong *)0x0) goto LAB_ffffff800805eb9c;
        if ((int)puVar29[7] != 0) break;
        uVar28 = puVar29[0xf];
        param_3 = 1;
        puVar26 = *(ulong **)(uVar28 + 0x38);
        FUN_ffffff8008056b00(uVar28);
        bVar7 = puVar29 != puVar26;
      } while( true );
    }
    do {
      *(int *)(puVar29[0xf] + 0x14) = *(int *)(puVar29[0xf] + 0x14) + 1;
      puVar26 = (ulong *)puVar29[0xf];
      uVar28 = *(ulong *)(puVar26[0x19] + 0x8a0);
      if (puVar29[0x20] != 0) {
        uVar20 = uVar28 - puVar29[0x20];
        if ((long)uVar20 < 0) {
          puVar29[0x20] = uVar28;
        }
        else {
          uVar20 = uVar20 >> 10;
          if (uVar20 != 0) {
            uVar1 = *(undefined4 *)(puVar26[0x19] + 0x918);
            uVar13 = *puVar29;
            puVar31 = (ulong *)puVar26[7];
            puVar29[0x20] = uVar28;
            uVar30 = puVar29[7];
            lVar9 = FUN_ffffff800845e7f0(0,uVar1);
            iVar8 = FUN_ffffff8008011548(0,uVar1);
            uVar19 = *(uint *)((long)puVar29 + 0x114);
            lVar11 = (uVar13 >> 10) * (ulong)(uint)uVar30;
            if (uVar20 + uVar19 < 0x400) {
              uVar30 = uVar20 * lVar9 >> 10;
              if (lVar11 == 0) {
                if (puVar31 != puVar29) {
                  *(uint *)((long)puVar29 + 0x114) = uVar19 + (int)uVar20;
                  goto LAB_ffffff800805f6f8;
                }
                bVar6 = false;
              }
              else {
                bVar6 = false;
                puVar29[0x21] = puVar29[0x21] + lVar11 * uVar30;
                if (puVar31 != puVar29) goto LAB_ffffff800805fcd8;
              }
LAB_ffffff800805ff24:
              iVar18 = (int)uVar30;
              iVar14 = (int)puVar29[0x22];
LAB_ffffff800805ff28:
              *(int *)(puVar29 + 0x22) = iVar14 + iVar8 * iVar18;
LAB_ffffff800805fcd8:
              *(uint *)((long)puVar29 + 0x114) = uVar19 + (int)uVar20;
              if (!bVar6) goto LAB_ffffff800805f6f8;
            }
            else {
              *(undefined4 *)((long)puVar29 + 0x114) = 0;
              uVar30 = lVar9 * (ulong)(0x400 - uVar19) >> 10;
              if (lVar11 == 0) {
                uVar13 = puVar29[0x21];
              }
              else {
                uVar13 = puVar29[0x21] + (uVar30 & 0xffffffff) * lVar11;
                puVar29[0x21] = uVar13;
              }
              if (puVar31 == puVar29) {
                *(int *)(puVar31 + 0x22) = (int)puVar31[0x22] + (int)uVar30 * iVar8;
              }
              uVar17 = uVar20 - (0x400 - uVar19);
              uVar20 = uVar17 & 0x3ff;
              uVar17 = uVar17 >> 10;
              uVar30 = uVar17 + 1;
              if (uVar30 < 0x7e1) {
                uVar25 = uVar30 & 0xffffffff;
                if (0x1f < uVar30) {
                  uVar25 = (ulong)((uint)uVar30 & 0x1f);
                  uVar13 = uVar13 >> (uVar30 >> 5 & 0x3f);
                }
                uVar10 = (uVar13 & 0xffffffff) *
                         (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4) >> 0x20;
                if (uVar13 >> 0x20 != 0) {
                  uVar10 = uVar10 + (uVar13 >> 0x20) *
                                    (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4);
                }
                puVar29[0x21] = uVar10;
                if (uVar30 < 0x20) {
                  iVar14 = (int)((ulong)(uint)puVar29[0x22] *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar30 & 0xffffffff) * 4)
                                >> 0x20);
                  *(int *)(puVar29 + 0x22) = iVar14;
                }
                else {
                  iVar14 = (int)((ulong)((uint)puVar29[0x22] >> (uVar30 >> 5 & 0x3f)) *
                                 (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar30 & 0x1f) * 4) >>
                                0x20);
                  *(int *)(puVar29 + 0x22) = iVar14;
                  if (0x20 < uVar17) {
                    uVar30 = 0xba7e;
                    if (uVar17 < 0x159) {
                      uVar30 = FUN_ffffff80080577f8();
                      uVar30 = uVar30 & 0xffffffff;
                    }
                    goto LAB_ffffff800805fc94;
                  }
                }
                uVar30 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar17 * 4);
              }
              else {
                uVar30 = 0xba7e;
                uVar10 = 0;
                iVar14 = 0;
                puVar29[0x21] = 0;
                *(undefined4 *)(puVar29 + 0x22) = 0;
              }
LAB_ffffff800805fc94:
              uVar30 = lVar9 * uVar30 >> 10;
              iVar18 = (int)uVar30;
              if (lVar11 != 0) {
                puVar29[0x21] = uVar10 + (uVar30 & 0xffffffff) * lVar11;
                if (puVar31 == puVar29) {
                  uVar19 = *(uint *)((long)puVar29 + 0x114);
                  *(int *)(puVar29 + 0x22) = iVar14 + iVar18 * iVar8;
                }
                else {
                  uVar19 = *(uint *)((long)puVar29 + 0x114);
                }
                uVar30 = lVar9 * uVar20 >> 10;
                bVar6 = true;
                puVar29[0x21] = puVar29[0x21] + lVar11 * uVar30;
                if (puVar31 == puVar29) goto LAB_ffffff800805ff24;
                goto LAB_ffffff800805fcd8;
              }
              if (puVar31 == puVar29) {
                bVar6 = true;
                iVar14 = iVar14 + iVar8 * iVar18;
                uVar19 = *(uint *)((long)puVar29 + 0x114);
                iVar18 = (int)(lVar9 * uVar20 >> 10);
                goto LAB_ffffff800805ff28;
              }
              *(int *)((long)puVar29 + 0x114) = *(int *)((long)puVar29 + 0x114) + (int)uVar20;
            }
            puVar29[0x23] = puVar29[0x21] / 0xba7e;
            puVar29[0x24] = (ulong)((uint)puVar29[0x22] >> 1) / 0x5d3f;
          }
        }
      }
LAB_ffffff800805f6f8:
      bVar6 = false;
      if (puVar26[0x14] != 0) {
        puVar31 = puVar26 + 0x14;
        Hint_Prefetch(puVar31,2,0,1);
        do {
          uVar20 = *puVar31;
          cVar2 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar31,0x10);
          if (bVar6) {
            *puVar31 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        uVar30 = puVar26[0xe] - uVar20;
        bVar6 = true;
        puVar26[0x13] = 1;
        if (puVar26[0xe] < uVar30) {
          uVar30 = 0;
        }
        puVar26[0xe] = uVar30;
        uVar20 = puVar26[0xc] + uVar20 * -0xba7e;
        if (puVar26[0xc] < uVar20) {
          uVar20 = 0;
        }
        puVar26[0xc] = uVar20;
      }
      bVar7 = false;
      if (puVar26[0x15] != 0) {
        puVar31 = puVar26 + 0x15;
        Hint_Prefetch(puVar31,2,0,1);
        do {
          uVar20 = *puVar31;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar31,0x10);
          if (bVar7) {
            *puVar31 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        uVar30 = puVar26[0xf] - uVar20;
        bVar7 = true;
        puVar26[0x13] = 1;
        if (puVar26[0xf] < uVar30) {
          uVar30 = 0;
        }
        puVar26[0xf] = uVar30;
        uVar19 = (uint)puVar26[0xd] + (int)uVar20 * -0xba7e;
        if ((uint)puVar26[0xd] < uVar19) {
          uVar19 = 0;
        }
        *(uint *)(puVar26 + 0xd) = uVar19;
      }
      uVar20 = puVar26[0x19];
      if ((long)(uVar28 - puVar26[0xb]) < 0) {
        bVar22 = false;
        puVar26[0xb] = uVar28;
      }
      else {
        uVar30 = uVar28 - puVar26[0xb] >> 10;
        bVar22 = false;
        if (uVar30 != 0) {
          uVar1 = *(undefined4 *)(uVar20 + 0x918);
          uVar20 = *puVar26;
          uVar13 = puVar26[7];
          puVar26[0xb] = uVar28;
          lVar9 = FUN_ffffff800845e7f0(0,uVar1);
          iVar8 = FUN_ffffff8008011548(0,uVar1);
          uVar19 = *(uint *)((long)puVar26 + 0x6c);
          uVar20 = uVar20 >> 10;
          if (uVar30 + uVar19 < 0x400) {
            bVar22 = false;
            bVar3 = false;
            uVar28 = uVar30 * lVar9 >> 10;
            if (uVar20 != 0) goto LAB_ffffff800805f9e8;
LAB_ffffff800805fa0c:
            iVar18 = (int)uVar30;
            if (uVar13 != 0) {
              iVar14 = (int)puVar26[0xd];
LAB_ffffff800805fa1c:
              iVar18 = (int)uVar30;
              *(int *)(puVar26 + 0xd) = iVar14 + iVar8 * (int)uVar28;
            }
            *(uint *)((long)puVar26 + 0x6c) = uVar19 + iVar18;
            if (bVar3) goto LAB_ffffff800805fa30;
          }
          else {
            *(undefined4 *)((long)puVar26 + 0x6c) = 0;
            uVar28 = lVar9 * (ulong)(0x400 - uVar19) >> 10;
            if (uVar20 == 0) {
              uVar17 = puVar26[0xc];
            }
            else {
              lVar11 = (uVar28 & 0xffffffff) * uVar20;
              uVar17 = lVar11 + puVar26[0xc];
              puVar26[0xc] = uVar17;
              if (puVar26 != (ulong *)0x0) {
                puVar26[0x10] = puVar26[0x10] + lVar11;
              }
            }
            if (uVar13 != 0) {
              *(int *)(puVar26 + 0xd) = (int)puVar26[0xd] + (int)uVar28 * iVar8;
            }
            uVar10 = uVar30 - (0x400 - uVar19);
            uVar30 = uVar10 & 0x3ff;
            uVar10 = uVar10 >> 10;
            uVar28 = uVar10 + 1;
            if (uVar28 < 0x7e1) {
              uVar21 = uVar28 & 0xffffffff;
              uVar23 = uVar28 & 0xffffffff;
              uVar19 = (uint)uVar28;
              if (0x1f < uVar28) {
                uVar23 = (ulong)(uVar19 & 0x1f);
                uVar17 = uVar17 >> (uVar28 >> 5 & 0x3f);
              }
              uVar25 = (uVar17 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4)
                       >> 0x20;
              if (uVar17 >> 0x20 != 0) {
                uVar25 = uVar25 + (uVar17 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4);
              }
              puVar26[0xc] = uVar25;
              if (puVar26 != (ulong *)0x0) {
                uVar23 = puVar26[0x10];
                if (0x1f < uVar28) {
                  uVar21 = (ulong)(uVar19 & 0x1f);
                  uVar23 = uVar23 >> ((ulong)(uVar19 >> 5) & 0x3f);
                }
                uVar17 = (uVar23 & 0xffffffff) *
                         (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4) >> 0x20;
                if (uVar23 >> 0x20 != 0) {
                  uVar17 = uVar17 + (uVar23 >> 0x20) *
                                    (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4);
                }
                goto LAB_ffffff800805f960;
              }
LAB_ffffff800805f970:
              if (uVar28 < 0x20) {
                iVar14 = (int)((ulong)(uint)puVar26[0xd] *
                               (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar28 & 0xffffffff) * 4)
                              >> 0x20);
                *(int *)(puVar26 + 0xd) = iVar14;
              }
              else {
                iVar14 = (int)((ulong)((uint)puVar26[0xd] >> (uVar28 >> 5 & 0x3f)) *
                               (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar28 & 0x1f) * 4) >> 0x20
                              );
                *(int *)(puVar26 + 0xd) = iVar14;
                if (0x20 < uVar10) goto LAB_ffffff800805fee4;
              }
              uVar28 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar10 * 4);
            }
            else {
              puVar26[0xc] = 0;
              uVar25 = 0;
              if (puVar26 != (ulong *)0x0) {
                uVar17 = 0;
LAB_ffffff800805f960:
                puVar26[0x10] = uVar17;
                if (uVar28 < 0x7e1) goto LAB_ffffff800805f970;
              }
              iVar14 = 0;
              *(undefined4 *)(puVar26 + 0xd) = 0;
LAB_ffffff800805fee4:
              if (uVar10 < 0x159) {
                uVar28 = FUN_ffffff80080577f8();
                uVar28 = uVar28 & 0xffffffff;
              }
              else {
                uVar28 = 0xba7e;
              }
            }
            uVar28 = lVar9 * uVar28 >> 10;
            iVar18 = (int)uVar28;
            if (uVar20 != 0) {
              lVar11 = (uVar28 & 0xffffffff) * uVar20;
              puVar26[0xc] = lVar11 + uVar25;
              if (puVar26 == (ulong *)0x0) goto LAB_ffffff800805fe88;
              puVar26[0x10] = puVar26[0x10] + lVar11;
              if (uVar13 == 0) goto LAB_ffffff800805f9d8;
              bVar22 = true;
              bVar3 = true;
              uVar28 = lVar9 * uVar30 >> 10;
              *(int *)(puVar26 + 0xd) = iVar14 + iVar18 * iVar8;
              lVar9 = uVar20 * uVar28;
              puVar26[0xc] = puVar26[0xc] + lVar9;
LAB_ffffff800805f9fc:
              puVar26[0x10] = puVar26[0x10] + lVar9;
LAB_ffffff800805fa08:
              uVar19 = *(uint *)((long)puVar26 + 0x6c);
              goto LAB_ffffff800805fa0c;
            }
LAB_ffffff800805fe88:
            if (uVar13 != 0) {
              iVar14 = iVar14 + iVar8 * iVar18;
              bVar22 = true;
              *(int *)(puVar26 + 0xd) = iVar14;
              uVar28 = lVar9 * uVar30 >> 10;
              if (uVar20 != 0) {
                bVar3 = true;
                goto LAB_ffffff800805f9e8;
              }
              bVar3 = true;
              uVar19 = *(uint *)((long)puVar26 + 0x6c);
              goto LAB_ffffff800805fa1c;
            }
            if (uVar20 != 0) {
LAB_ffffff800805f9d8:
              bVar22 = true;
              bVar3 = true;
              uVar28 = lVar9 * uVar30 >> 10;
LAB_ffffff800805f9e8:
              lVar9 = uVar20 * uVar28;
              puVar26[0xc] = puVar26[0xc] + lVar9;
              if (puVar26 != (ulong *)0x0) goto LAB_ffffff800805f9fc;
              goto LAB_ffffff800805fa08;
            }
            bVar22 = true;
            *(int *)((long)puVar26 + 0x6c) = *(int *)((long)puVar26 + 0x6c) + (int)uVar30;
LAB_ffffff800805fa30:
            puVar26[0xe] = puVar26[0xc] / 0xba7e;
            if (puVar26 != (ulong *)0x0) {
              puVar26[0x11] = puVar26[0x10] / 0xba7e;
            }
            puVar26[0xf] = (ulong)((uint)puVar26[0xd] >> 1) / 0x5d3f;
          }
          uVar20 = puVar26[0x19];
        }
      }
      if (((bVar7 || bVar22) &&
          (lVar9 = tpidr_el1, puVar26 == (ulong *)(&DAT_ffffff8008983768 + lVar9))) &&
         (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar9), puVar12 != (undefined8 *)0x0))
      {
        (*(code *)*puVar12)(puVar12,*(undefined8 *)(uVar20 + 0x898),0);
        uVar20 = puVar26[0x19];
      }
      if (puVar26 == (ulong *)(uVar20 + 0x68)) {
        uVar28 = puVar29[0x10];
        if (uVar28 != 0) goto LAB_ffffff800805f814;
LAB_ffffff800805faa0:
        if (!(!bVar22 && !bVar6)) {
          uVar28 = puVar26[0x1d];
          uVar20 = puVar26[0x12];
          uVar30 = puVar26[0xe] - uVar20;
joined_r0xffffff800805f678:
          if (uVar28 != 0xffffff8008aa3100) {
            uVar13 = -uVar30;
            if (-1 < (long)uVar30) {
              uVar13 = uVar30;
            }
            if (uVar20 >> 6 < uVar13) {
              plVar15 = (long *)(uVar28 + 0x100);
              Hint_Prefetch(plVar15,2,0,1);
              do {
                cVar2 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                if (bVar6) {
                  *plVar15 = *plVar15 + uVar30;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              puVar26[0x12] = puVar26[0xe];
            }
          }
        }
      }
      else {
        uVar28 = puVar29[0x10];
        if (uVar28 == 0) goto LAB_ffffff800805faa0;
LAB_ffffff800805f814:
        if (*(long *)(uVar28 + 0x98) != 0) {
          *(undefined8 *)(uVar28 + 0x98) = 0;
          uVar30 = puVar29[0xf];
          *(undefined8 *)(uVar30 + 0x98) = 1;
          uVar28 = puVar29[0x10];
          uVar20 = *(ulong *)(uVar28 + 0x78);
          lVar9 = uVar20 - puVar29[0x24];
          if (lVar9 != 0) {
            puVar29[0x24] = uVar20;
            *(int *)(puVar29 + 0x22) = (int)uVar20 * 0xba7e;
            uVar28 = lVar9 + *(ulong *)(uVar30 + 0x78);
            if (lVar9 < 0 && *(ulong *)(uVar30 + 0x78) < uVar28) {
              uVar28 = 0;
            }
            *(ulong *)(uVar30 + 0x78) = uVar28;
            *(int *)(uVar30 + 0x68) = (int)*(undefined8 *)(uVar30 + 0x78) * 0xba7e;
            uVar28 = puVar29[0x10];
          }
          uVar20 = *(ulong *)(uVar28 + 0x70);
          if (uVar20 != 0) {
            uVar13 = uVar20 + ((*(long *)(*(long *)(uVar28 + 0xe8) + 0x100) + 1) -
                              *(long *)(uVar28 + 0x90));
            uVar28 = *(ulong *)(*(long *)(uVar28 + 0xe8) + 200) >> 10;
            if (uVar28 < uVar13) {
              lVar9 = uVar20 * uVar28;
              uVar20 = 0;
              if (uVar13 != 0) {
                uVar20 = lVar9 / (long)uVar13;
              }
            }
          }
          lVar9 = uVar20 - puVar29[0x23];
          if (lVar9 != 0) {
            puVar29[0x23] = uVar20;
            puVar29[0x21] = uVar20 * 0xba7e;
            uVar28 = lVar9 + *(ulong *)(uVar30 + 0x70);
            uVar19 = (uint)((ulong)lVar9 >> 0x3f);
            if ((uVar19 & *(ulong *)(uVar30 + 0x70) < uVar28) != 0) {
              uVar28 = 0;
            }
            *(ulong *)(uVar30 + 0x70) = uVar28;
            *(long *)(uVar30 + 0x60) = *(long *)(uVar30 + 0x70) * 0xba7e;
            if ((int)puVar29[7] != 0) {
              uVar28 = lVar9 + *(ulong *)(uVar30 + 0x88);
              if ((uVar19 & *(ulong *)(uVar30 + 0x88) < uVar28) != 0) {
                uVar28 = 0;
              }
              *(ulong *)(uVar30 + 0x88) = uVar28;
              *(long *)(uVar30 + 0x80) = *(long *)(uVar30 + 0x88) * 0xba7e;
            }
          }
          uVar28 = puVar26[0x1d];
          uVar20 = puVar26[0x12];
          uVar30 = puVar26[0xe] - uVar20;
          goto joined_r0xffffff800805f678;
        }
        if (bVar22 || bVar6) {
          uVar28 = puVar26[0x1d];
          uVar20 = puVar26[0x12];
          uVar30 = puVar26[0xe] - uVar20;
          goto joined_r0xffffff800805f678;
        }
      }
      FUN_ffffff8008056cd0(puVar29);
      puVar29 = (ulong *)puVar29[0xe];
    } while (puVar29 != (ulong *)0x0);
  }
LAB_ffffff800805eb9c:
  iVar8 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar8 + 1;
  if ((iVar8 == 1) && (*(char *)(*(long *)(param_1 + 0x8b0) + 0x28) == '\0')) {
    *(undefined1 *)(*(long *)(param_1 + 0x8b0) + 0x28) = 1;
  }
  if ((uVar5 == 0) && (*(char *)(*(long *)(param_1 + 0x8b0) + 0x29) == '\0')) {
    lVar9 = (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)];
    iVar8 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar9);
    if (-1 < iVar8) {
      uVar28 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar9);
      if ((ulong)(long)iVar8 < *(ulong *)(&DAT_ffffff8008983fc8 + lVar9)) {
        uVar28 = (long)iVar8;
      }
      if ((ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar9) * 0x400) < uVar28 * DAT_ffffff80089d299c)
      {
        *(undefined1 *)(*(long *)(param_1 + 0x8b0) + 0x29) = 1;
      }
    }
  }
  FUN_ffffff800805d160(param_1);
  return;
}

