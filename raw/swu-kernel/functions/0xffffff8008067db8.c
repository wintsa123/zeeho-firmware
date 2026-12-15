// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008067db8
// address: 0xffffff8008067db8
// body: available
// range: 0xffffff8008067db8-0xffffff8008067ecb inclusive
// range: 0xffffff8008067ed0-0xffffff80080681d3 inclusive
// range: 0xffffff80080681d8-0xffffff8008068413 inclusive
// range: 0xffffff8008068418-0xffffff8008068433 inclusive
// range: 0xffffff8008068438-0xffffff8008068457 inclusive
// range: 0xffffff80080684f0-0xffffff800806869f inclusive
// range: 0xffffff80080687d8-0xffffff8008068877 inclusive
// range: 0xffffff800806892c-0xffffff80080689fb inclusive
// range: 0xffffff8008068a00-0xffffff8008068a83 inclusive
// range: 0xffffff8008068a88-0xffffff8008068baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008067db8(long param_1,ulong param_2)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  int iVar24;
  ulong uVar25;
  long lVar26;
  ulong *puVar27;
  ulong uVar28;
  int local_24;
  
  FUN_ffffff8008014090();
  if (**(long **)(param_1 + 0xb8) == 0) {
    uVar9 = 0xffffffea;
  }
  else {
    if (param_2 < 0x800) {
      param_2 = 0x800;
    }
    if (0x10000000 < param_2) {
      param_2 = 0x10000000;
    }
    FUN_ffffff8008681820(&DAT_ffffff80089d29a8);
    if (param_2 != *(ulong *)(param_1 + 200)) {
      *(ulong *)(param_1 + 200) = param_2;
      local_24 = -1;
      while (local_24 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(local_24 + 1)),
            local_24 < DAT_ffffff80089bda00) {
        lVar26 = (&DAT_ffffff80089be8c8)[local_24];
        puVar27 = *(ulong **)(*(long *)(param_1 + 0xb8) + (long)local_24 * 8);
        uVar9 = FUN_ffffff8008683c10();
        FUN_ffffff800804d680(&DAT_ffffff8008983700 + lVar26);
        for (; puVar27 != (ulong *)0x0; puVar27 = (ulong *)puVar27[0xe]) {
LAB_ffffff8008068044:
          puVar23 = (ulong *)puVar27[0xf];
          uVar25 = *(ulong *)(puVar23[0x19] + 0x8a0);
          if (puVar27[0x20] != 0) {
            uVar28 = uVar25 - puVar27[0x20];
            if ((long)uVar28 < 0) {
              puVar27[0x20] = uVar25;
            }
            else {
              uVar28 = uVar28 >> 10;
              if (uVar28 != 0) {
                uVar2 = *(undefined4 *)(puVar23[0x19] + 0x918);
                puVar13 = (ulong *)puVar23[7];
                uVar17 = *puVar27;
                puVar27[0x20] = uVar25;
                uVar15 = puVar27[7];
                lVar10 = FUN_ffffff800845e7f0(0,uVar2);
                iVar8 = FUN_ffffff8008011548(0,uVar2);
                uVar20 = *(uint *)((long)puVar27 + 0x114);
                lVar12 = (uVar17 >> 10) * (ulong)(uint)uVar15;
                if (uVar28 + uVar20 < 0x400) {
                  uVar15 = uVar28 * lVar10 >> 10;
                  if (lVar12 == 0) {
                    if (puVar13 != puVar27) {
                      *(uint *)((long)puVar27 + 0x114) = uVar20 + (int)uVar28;
                      goto LAB_ffffff8008068068;
                    }
                    bVar4 = false;
                  }
                  else {
                    bVar4 = false;
                    puVar27[0x21] = puVar27[0x21] + lVar12 * uVar15;
                    if (puVar13 != puVar27) goto LAB_ffffff8008068654;
                  }
LAB_ffffff8008068958:
                  iVar24 = (int)uVar15;
                  iVar16 = (int)puVar27[0x22];
LAB_ffffff800806895c:
                  *(int *)(puVar27 + 0x22) = iVar16 + iVar8 * iVar24;
LAB_ffffff8008068654:
                  *(uint *)((long)puVar27 + 0x114) = uVar20 + (int)uVar28;
                  if (!bVar4) goto LAB_ffffff8008068068;
                }
                else {
                  *(undefined4 *)((long)puVar27 + 0x114) = 0;
                  uVar15 = (ulong)(0x400 - uVar20);
                  uVar17 = lVar10 * uVar15 >> 10;
                  if (lVar12 == 0) {
                    uVar18 = puVar27[0x21];
                    if (puVar13 == puVar27) goto LAB_ffffff8008068a1c;
LAB_ffffff800806857c:
                    uVar15 = uVar28 - uVar15;
                    uVar28 = uVar15 & 0x3ff;
                    uVar15 = uVar15 >> 10;
                    uVar17 = uVar15 + 1;
                    if (0x7e0 < uVar17) goto LAB_ffffff8008068a40;
LAB_ffffff8008068594:
                    uVar11 = uVar17 & 0xffffffff;
                    if (0x1f < uVar17) {
                      uVar11 = (ulong)((uint)uVar17 & 0x1f);
                      uVar18 = uVar18 >> (uVar17 >> 5 & 0x3f);
                    }
                    uVar19 = (uVar18 & 0xffffffff) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar11 * 4) >> 0x20;
                    if (uVar18 >> 0x20 != 0) {
                      uVar19 = uVar19 + (uVar18 >> 0x20) *
                                        (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar11 * 4);
                    }
                    puVar27[0x21] = uVar19;
                    if (uVar17 < 0x20) {
                      iVar16 = (int)((ulong)(uint)puVar27[0x22] *
                                     (ulong)*(uint *)(&DAT_ffffff8008699458 +
                                                     (uVar17 & 0xffffffff) * 4) >> 0x20);
                      *(int *)(puVar27 + 0x22) = iVar16;
LAB_ffffff80080685f8:
                      uVar17 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar15 * 4);
                      goto LAB_ffffff8008068604;
                    }
                    iVar16 = (int)((ulong)((uint)puVar27[0x22] >> (uVar17 >> 5 & 0x3f)) *
                                   (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar17 & 0x1f) * 4) >>
                                  0x20);
                    *(int *)(puVar27 + 0x22) = iVar16;
                    if (uVar15 < 0x21) goto LAB_ffffff80080685f8;
                    uVar17 = 0xba7e;
                    if (0x158 < uVar15) goto LAB_ffffff8008068604;
                    uVar15 = FUN_ffffff80080577f8();
                    uVar15 = lVar10 * (uVar15 & 0xffffffff) >> 10;
                    iVar24 = (int)uVar15;
                  }
                  else {
                    uVar18 = puVar27[0x21] + (uVar17 & 0xffffffff) * lVar12;
                    puVar27[0x21] = uVar18;
                    if (puVar13 != puVar27) goto LAB_ffffff800806857c;
LAB_ffffff8008068a1c:
                    uVar15 = uVar28 - uVar15;
                    uVar28 = uVar15 & 0x3ff;
                    uVar15 = uVar15 >> 10;
                    *(int *)(puVar13 + 0x22) = (int)puVar13[0x22] + (int)uVar17 * iVar8;
                    uVar17 = uVar15 + 1;
                    if (uVar17 < 0x7e1) goto LAB_ffffff8008068594;
LAB_ffffff8008068a40:
                    uVar17 = 0xba7e;
                    uVar19 = 0;
                    iVar16 = 0;
                    puVar27[0x21] = 0;
                    *(undefined4 *)(puVar27 + 0x22) = 0;
LAB_ffffff8008068604:
                    uVar15 = lVar10 * uVar17 >> 10;
                    iVar24 = (int)uVar15;
                  }
                  if (lVar12 != 0) {
                    puVar27[0x21] = uVar19 + (uVar15 & 0xffffffff) * lVar12;
                    if (puVar13 == puVar27) {
                      uVar20 = *(uint *)((long)puVar27 + 0x114);
                      *(int *)(puVar27 + 0x22) = iVar16 + iVar8 * (int)uVar15;
                    }
                    else {
                      uVar20 = *(uint *)((long)puVar27 + 0x114);
                    }
                    uVar15 = lVar10 * uVar28 >> 10;
                    bVar4 = true;
                    puVar27[0x21] = puVar27[0x21] + lVar12 * uVar15;
                    if (puVar13 == puVar27) goto LAB_ffffff8008068958;
                    goto LAB_ffffff8008068654;
                  }
                  if (puVar13 == puVar27) {
                    bVar4 = true;
                    iVar16 = iVar16 + iVar8 * iVar24;
                    uVar20 = *(uint *)((long)puVar27 + 0x114);
                    iVar24 = (int)(lVar10 * uVar28 >> 10);
                    goto LAB_ffffff800806895c;
                  }
                  *(int *)((long)puVar27 + 0x114) = *(int *)((long)puVar27 + 0x114) + (int)uVar28;
                }
                puVar27[0x23] = puVar27[0x21] / 0xba7e;
                puVar27[0x24] = (ulong)((uint)puVar27[0x22] >> 1) / 0x5d3f;
              }
            }
          }
LAB_ffffff8008068068:
          bVar6 = 0;
          if (puVar23[0x14] != 0) {
            puVar13 = puVar23 + 0x14;
            Hint_Prefetch(puVar13,2,0,1);
            do {
              uVar28 = *puVar13;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar13,0x10);
              if (bVar4) {
                *puVar13 = 0;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            uVar15 = puVar23[0xe] - uVar28;
            bVar6 = 1;
            puVar23[0x13] = 1;
            if (puVar23[0xe] < uVar15) {
              uVar15 = 0;
            }
            puVar23[0xe] = uVar15;
            uVar28 = puVar23[0xc] + uVar28 * -0xba7e;
            if (puVar23[0xc] < uVar28) {
              uVar28 = 0;
            }
            puVar23[0xc] = uVar28;
          }
          bVar7 = 0;
          if (puVar23[0x15] != 0) {
            puVar13 = puVar23 + 0x15;
            Hint_Prefetch(puVar13,2,0,1);
            do {
              uVar28 = *puVar13;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar13,0x10);
              if (bVar4) {
                *puVar13 = 0;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            uVar15 = puVar23[0xf] - uVar28;
            bVar7 = 1;
            puVar23[0x13] = 1;
            if (puVar23[0xf] < uVar15) {
              uVar15 = 0;
            }
            puVar23[0xf] = uVar15;
            uVar20 = (uint)puVar23[0xd] + (int)uVar28 * -0xba7e;
            if ((uint)puVar23[0xd] < uVar20) {
              uVar20 = 0;
            }
            *(uint *)(puVar23 + 0xd) = uVar20;
          }
          uVar28 = puVar23[0x19];
          if ((long)(uVar25 - puVar23[0xb]) < 0) {
            bVar5 = 0;
            puVar23[0xb] = uVar25;
          }
          else {
            uVar15 = uVar25 - puVar23[0xb] >> 10;
            bVar5 = 0;
            if (uVar15 != 0) {
              uVar2 = *(undefined4 *)(uVar28 + 0x918);
              uVar28 = *puVar23;
              uVar17 = puVar23[7];
              puVar23[0xb] = uVar25;
              lVar10 = FUN_ffffff800845e7f0(0,uVar2);
              iVar8 = FUN_ffffff8008011548(0,uVar2);
              uVar20 = *(uint *)((long)puVar23 + 0x6c);
              uVar28 = uVar28 >> 10;
              if (uVar15 + uVar20 < 0x400) {
                bVar4 = false;
                uVar25 = uVar15 * lVar10 >> 10;
                bVar5 = 0;
                if (uVar28 != 0) goto LAB_ffffff800806836c;
LAB_ffffff8008068390:
                iVar24 = (int)uVar15;
                if (uVar17 != 0) {
                  iVar16 = (int)puVar23[0xd];
LAB_ffffff80080683a0:
                  iVar24 = (int)uVar15;
                  *(int *)(puVar23 + 0xd) = iVar16 + iVar8 * (int)uVar25;
                }
                *(uint *)((long)puVar23 + 0x6c) = uVar20 + iVar24;
                if (bVar4) goto LAB_ffffff80080683b4;
              }
              else {
                *(undefined4 *)((long)puVar23 + 0x6c) = 0;
                uVar25 = lVar10 * (ulong)(0x400 - uVar20) >> 10;
                if (uVar28 == 0) {
                  uVar18 = puVar23[0xc];
                }
                else {
                  lVar12 = (uVar25 & 0xffffffff) * uVar28;
                  uVar18 = lVar12 + puVar23[0xc];
                  puVar23[0xc] = uVar18;
                  if (puVar23 != (ulong *)0x0) {
                    puVar23[0x10] = puVar23[0x10] + lVar12;
                  }
                }
                if (uVar17 != 0) {
                  *(int *)(puVar23 + 0xd) = (int)puVar23[0xd] + (int)uVar25 * iVar8;
                }
                uVar11 = uVar15 - (0x400 - uVar20);
                uVar15 = uVar11 & 0x3ff;
                uVar11 = uVar11 >> 10;
                uVar25 = uVar11 + 1;
                if (uVar25 < 0x7e1) {
                  uVar22 = uVar25 & 0xffffffff;
                  uVar21 = uVar25 & 0xffffffff;
                  uVar20 = (uint)uVar25;
                  if (0x1f < uVar25) {
                    uVar21 = (ulong)(uVar20 & 0x1f);
                    uVar18 = uVar18 >> (uVar25 >> 5 & 0x3f);
                  }
                  uVar19 = (uVar18 & 0xffffffff) *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4) >> 0x20;
                  if (uVar18 >> 0x20 != 0) {
                    uVar19 = uVar19 + (uVar18 >> 0x20) *
                                      (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4);
                  }
                  puVar23[0xc] = uVar19;
                  if (puVar23 != (ulong *)0x0) {
                    uVar21 = puVar23[0x10];
                    if (0x1f < uVar25) {
                      uVar22 = (ulong)(uVar20 & 0x1f);
                      uVar21 = uVar21 >> ((ulong)(uVar20 >> 5) & 0x3f);
                    }
                    uVar18 = (uVar21 & 0xffffffff) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4) >> 0x20;
                    if (uVar21 >> 0x20 != 0) {
                      uVar18 = uVar18 + (uVar21 >> 0x20) *
                                        (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4);
                    }
                    goto LAB_ffffff80080682e4;
                  }
LAB_ffffff80080682f4:
                  if (uVar25 < 0x20) {
                    iVar16 = (int)((ulong)(uint)puVar23[0xd] *
                                   (ulong)*(uint *)(&DAT_ffffff8008699458 +
                                                   (uVar25 & 0xffffffff) * 4) >> 0x20);
                    *(int *)(puVar23 + 0xd) = iVar16;
                  }
                  else {
                    iVar16 = (int)((ulong)((uint)puVar23[0xd] >> (uVar25 >> 5 & 0x3f)) *
                                   (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar25 & 0x1f) * 4) >>
                                  0x20);
                    *(int *)(puVar23 + 0xd) = iVar16;
                    if (0x20 < uVar11) goto LAB_ffffff800806885c;
                  }
                  uVar25 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar11 * 4);
                }
                else {
                  puVar23[0xc] = 0;
                  uVar19 = 0;
                  if (puVar23 != (ulong *)0x0) {
                    uVar18 = 0;
LAB_ffffff80080682e4:
                    puVar23[0x10] = uVar18;
                    if (uVar25 < 0x7e1) goto LAB_ffffff80080682f4;
                  }
                  iVar16 = 0;
                  *(undefined4 *)(puVar23 + 0xd) = 0;
LAB_ffffff800806885c:
                  if (uVar11 < 0x159) {
                    uVar25 = FUN_ffffff80080577f8();
                    uVar25 = uVar25 & 0xffffffff;
                  }
                  else {
                    uVar25 = 0xba7e;
                  }
                }
                uVar25 = lVar10 * uVar25 >> 10;
                iVar24 = (int)uVar25;
                if (uVar28 != 0) {
                  lVar12 = (uVar25 & 0xffffffff) * uVar28;
                  puVar23[0xc] = lVar12 + uVar19;
                  if (puVar23 == (ulong *)0x0) goto LAB_ffffff8008068800;
                  puVar23[0x10] = puVar23[0x10] + lVar12;
                  if (uVar17 == 0) goto LAB_ffffff800806835c;
                  bVar5 = 1;
                  bVar4 = true;
                  uVar25 = lVar10 * uVar15 >> 10;
                  *(int *)(puVar23 + 0xd) = iVar16 + iVar24 * iVar8;
                  lVar10 = uVar28 * uVar25;
                  puVar23[0xc] = puVar23[0xc] + lVar10;
LAB_ffffff8008068380:
                  puVar23[0x10] = puVar23[0x10] + lVar10;
LAB_ffffff800806838c:
                  uVar20 = *(uint *)((long)puVar23 + 0x6c);
                  goto LAB_ffffff8008068390;
                }
LAB_ffffff8008068800:
                if (uVar17 != 0) {
                  iVar16 = iVar16 + iVar8 * iVar24;
                  *(int *)(puVar23 + 0xd) = iVar16;
                  uVar25 = lVar10 * uVar15 >> 10;
                  bVar5 = 1;
                  if (uVar28 != 0) {
                    bVar4 = true;
                    goto LAB_ffffff800806836c;
                  }
                  bVar4 = true;
                  uVar20 = *(uint *)((long)puVar23 + 0x6c);
                  goto LAB_ffffff80080683a0;
                }
                if (uVar28 != 0) {
LAB_ffffff800806835c:
                  bVar5 = 1;
                  bVar4 = true;
                  uVar25 = lVar10 * uVar15 >> 10;
LAB_ffffff800806836c:
                  lVar10 = uVar28 * uVar25;
                  puVar23[0xc] = puVar23[0xc] + lVar10;
                  if (puVar23 != (ulong *)0x0) goto LAB_ffffff8008068380;
                  goto LAB_ffffff800806838c;
                }
                bVar5 = 1;
                *(int *)((long)puVar23 + 0x6c) = *(int *)((long)puVar23 + 0x6c) + (int)uVar15;
LAB_ffffff80080683b4:
                puVar23[0xe] = puVar23[0xc] / 0xba7e;
                if (puVar23 != (ulong *)0x0) {
                  puVar23[0x11] = puVar23[0x10] / 0xba7e;
                }
                puVar23[0xf] = (ulong)((uint)puVar23[0xd] >> 1) / 0x5d3f;
              }
              uVar28 = puVar23[0x19];
            }
          }
          if ((((bool)(bVar7 | bVar5)) &&
              (lVar10 = tpidr_el1, puVar23 == (ulong *)(&DAT_ffffff8008983768 + lVar10))) &&
             (puVar14 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar10),
             puVar14 != (undefined8 *)0x0)) {
            (*(code *)*puVar14)(puVar14,*(undefined8 *)(uVar28 + 0x898),0);
            uVar28 = puVar23[0x19];
          }
          if (puVar23 == (ulong *)(uVar28 + 0x68)) {
            uVar25 = puVar27[0x10];
            if (uVar25 != 0) goto LAB_ffffff8008068180;
LAB_ffffff8008068428:
            if (!(bool)(bVar5 | bVar6)) goto LAB_ffffff8008068034;
            uVar25 = puVar23[0x1d];
            uVar28 = puVar23[0x12];
            uVar15 = puVar23[0xe] - uVar28;
joined_r0xffffff8008067ff8:
            if (uVar25 != 0xffffff8008aa3100) {
LAB_ffffff8008067ffc:
              uVar17 = -uVar15;
              if (-1 < (long)uVar15) {
                uVar17 = uVar15;
              }
              if (uVar28 >> 6 < uVar17) {
                plVar1 = (long *)(uVar25 + 0x100);
                Hint_Prefetch(plVar1,2,0,1);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                  if (bVar4) {
                    *plVar1 = *plVar1 + uVar15;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                puVar23[0x12] = puVar23[0xe];
              }
            }
LAB_ffffff8008068034:
            FUN_ffffff8008056cd0(puVar27);
            puVar27 = (ulong *)puVar27[0xe];
            if (puVar27 == (ulong *)0x0) break;
            goto LAB_ffffff8008068044;
          }
          uVar25 = puVar27[0x10];
          if (uVar25 == 0) goto LAB_ffffff8008068428;
LAB_ffffff8008068180:
          if (*(long *)(uVar25 + 0x98) != 0) {
            *(undefined8 *)(uVar25 + 0x98) = 0;
            uVar25 = puVar27[0xf];
            *(undefined8 *)(uVar25 + 0x98) = 1;
            uVar28 = puVar27[0x10];
            uVar15 = *(ulong *)(uVar28 + 0x78);
            lVar10 = uVar15 - puVar27[0x24];
            if (lVar10 != 0) {
              puVar27[0x24] = uVar15;
              *(int *)(puVar27 + 0x22) = (int)uVar15 * 0xba7e;
              uVar28 = lVar10 + *(ulong *)(uVar25 + 0x78);
              if (lVar10 < 0 && *(ulong *)(uVar25 + 0x78) < uVar28) {
                uVar28 = 0;
              }
              *(ulong *)(uVar25 + 0x78) = uVar28;
              *(int *)(uVar25 + 0x68) = (int)*(undefined8 *)(uVar25 + 0x78) * 0xba7e;
              uVar28 = puVar27[0x10];
            }
            uVar15 = *(ulong *)(uVar28 + 0x70);
            if (uVar15 != 0) {
              uVar17 = uVar15 + ((*(long *)(*(long *)(uVar28 + 0xe8) + 0x100) + 1) -
                                *(long *)(uVar28 + 0x90));
              uVar28 = *(ulong *)(*(long *)(uVar28 + 0xe8) + 200) >> 10;
              if (uVar28 < uVar17) {
                lVar10 = uVar15 * uVar28;
                uVar15 = 0;
                if (uVar17 != 0) {
                  uVar15 = lVar10 / (long)uVar17;
                }
              }
            }
            lVar10 = uVar15 - puVar27[0x23];
            if (lVar10 != 0) {
              puVar27[0x23] = uVar15;
              puVar27[0x21] = uVar15 * 0xba7e;
              uVar28 = lVar10 + *(ulong *)(uVar25 + 0x70);
              uVar20 = (uint)((ulong)lVar10 >> 0x3f);
              if ((uVar20 & *(ulong *)(uVar25 + 0x70) < uVar28) != 0) {
                uVar28 = 0;
              }
              *(ulong *)(uVar25 + 0x70) = uVar28;
              *(long *)(uVar25 + 0x60) = *(long *)(uVar25 + 0x70) * 0xba7e;
              if ((int)puVar27[7] != 0) {
                uVar28 = lVar10 + *(ulong *)(uVar25 + 0x88);
                if ((uVar20 & *(ulong *)(uVar25 + 0x88) < uVar28) != 0) {
                  uVar28 = 0;
                }
                *(ulong *)(uVar25 + 0x88) = uVar28;
                *(long *)(uVar25 + 0x80) = *(long *)(uVar25 + 0x88) * 0xba7e;
              }
            }
            uVar25 = puVar23[0x1d];
            uVar28 = puVar23[0x12];
            uVar15 = puVar23[0xe] - uVar28;
            goto joined_r0xffffff8008067ff8;
          }
          if (!(bool)(bVar5 | bVar6)) goto LAB_ffffff8008068034;
          uVar25 = puVar23[0x1d];
          uVar28 = puVar23[0x12];
          uVar15 = puVar23[0xe] - uVar28;
          if (uVar25 != 0xffffff8008aa3100) goto LAB_ffffff8008067ffc;
          FUN_ffffff8008056cd0(puVar27);
        }
        FUN_ffffff8008684008(&DAT_ffffff8008983700 + lVar26,uVar9);
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff80089d29a8);
    uVar9 = 0;
  }
  return uVar9;
}

