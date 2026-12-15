// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800805a4c8
// address: 0xffffff800805a4c8
// body: available
// range: 0xffffff800805a4c8-0xffffff800805a75b inclusive
// range: 0xffffff800805a760-0xffffff800805a7a3 inclusive
// range: 0xffffff800805a7a8-0xffffff800805a83f inclusive
// range: 0xffffff800805a8e8-0xffffff800805ab53 inclusive
// range: 0xffffff800805ab58-0xffffff800805ab93 inclusive
// range: 0xffffff800805ab98-0xffffff800805aba3 inclusive
// range: 0xffffff800805aba8-0xffffff800805ad4f inclusive
// range: 0xffffff800805aea0-0xffffff800805af5b inclusive
// range: 0xffffff800805b000-0xffffff800805b073 inclusive
// range: 0xffffff800805b078-0xffffff800805b08b inclusive
// range: 0xffffff800805b090-0xffffff800805b1b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800805a4c8(long param_1,ulong *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  
  FUN_ffffff8008014090();
  if ((int)param_2[7] == 0) goto LAB_ffffff800805a4fc;
  puVar24 = param_2 + 2;
  if (*(ulong **)(param_1 + 0x30) == puVar24) {
    uVar15 = FUN_ffffff8008277dd0(puVar24);
    *(undefined8 *)(param_1 + 0x30) = uVar15;
  }
  FUN_ffffff8008277638(puVar24,param_1 + 0x28);
  puVar24 = (ulong *)param_2[0xf];
  uVar27 = *(ulong *)(puVar24[0x19] + 0x8a0);
  if (param_2[0x20] != 0) {
    uVar26 = uVar27 - param_2[0x20];
    if ((long)uVar26 < 0) {
      param_2[0x20] = uVar27;
    }
    else {
      uVar26 = uVar26 >> 10;
      if (uVar26 != 0) {
        uVar2 = *(undefined4 *)(puVar24[0x19] + 0x918);
        puVar14 = (ulong *)puVar24[7];
        uVar18 = *param_2;
        param_2[0x20] = uVar27;
        uVar17 = param_2[7];
        lVar10 = FUN_ffffff800845e7f0(0,uVar2);
        iVar8 = FUN_ffffff8008011548(0,uVar2);
        uVar21 = *(uint *)((long)param_2 + 0x114);
        lVar13 = (uVar18 >> 10) * (ulong)(uint)uVar17;
        if (uVar26 + uVar21 < 0x400) {
          bVar4 = false;
          uVar17 = uVar26 * lVar10 >> 10;
          if (lVar13 != 0) goto LAB_ffffff800805acec;
LAB_ffffff800805acf8:
          iVar9 = (int)uVar17;
          iVar16 = (int)uVar26;
          if (param_2 == puVar14) {
LAB_ffffff800805b0bc:
            iVar16 = (int)uVar26;
            *(int *)(param_2 + 0x22) = (int)param_2[0x22] + iVar9 * iVar8;
          }
          *(uint *)((long)param_2 + 0x114) = uVar21 + iVar16;
          if (!bVar4) goto LAB_ffffff800805a570;
        }
        else {
          *(undefined4 *)((long)param_2 + 0x114) = 0;
          uVar17 = lVar10 * (ulong)(0x400 - uVar21) >> 10;
          if (lVar13 == 0) {
            uVar18 = param_2[0x21];
          }
          else {
            uVar18 = param_2[0x21] + (uVar17 & 0xffffffff) * lVar13;
            param_2[0x21] = uVar18;
          }
          if (param_2 == puVar14) {
            *(int *)(param_2 + 0x22) = (int)param_2[0x22] + (int)uVar17 * iVar8;
          }
          uVar19 = uVar26 - (0x400 - uVar21);
          uVar26 = uVar19 & 0x3ff;
          uVar19 = uVar19 >> 10;
          uVar17 = uVar19 + 1;
          if (uVar17 < 0x7e1) {
            uVar20 = uVar17 & 0xffffffff;
            if (0x1f < uVar17) {
              uVar20 = (ulong)((uint)uVar17 & 0x1f);
              uVar18 = uVar18 >> (uVar17 >> 5 & 0x3f);
            }
            uVar12 = (uVar18 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4) >>
                     0x20;
            if (uVar18 >> 0x20 != 0) {
              uVar12 = uVar12 + (uVar18 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4);
            }
            param_2[0x21] = uVar12;
            if (uVar17 < 0x20) {
              iVar16 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar17 & 0xffffffff) * 4) *
                             (ulong)(uint)param_2[0x22] >> 0x20);
              *(int *)(param_2 + 0x22) = iVar16;
            }
            else {
              iVar16 = (int)((ulong)((uint)param_2[0x22] >> (uVar17 >> 5 & 0x3f)) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar17 & 0x1f) * 4) >> 0x20);
              *(int *)(param_2 + 0x22) = iVar16;
              if (0x20 < uVar19) {
                uVar17 = 0xba7e;
                if (uVar19 < 0x159) {
                  uVar17 = FUN_ffffff80080577f8();
                  uVar17 = uVar17 & 0xffffffff;
                }
                goto LAB_ffffff800805acb4;
              }
            }
            uVar17 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar19 * 4);
          }
          else {
            uVar12 = 0;
            iVar16 = 0;
            uVar17 = 0xba7e;
            param_2[0x21] = 0;
            *(undefined4 *)(param_2 + 0x22) = 0;
          }
LAB_ffffff800805acb4:
          uVar17 = uVar17 * lVar10 >> 10;
          iVar25 = (int)uVar17;
          if (lVar13 != 0) {
            param_2[0x21] = uVar12 + (uVar17 & 0xffffffff) * lVar13;
            if (param_2 == puVar14) {
              bVar4 = true;
              uVar17 = lVar10 * uVar26 >> 10;
              *(int *)(param_2 + 0x22) = iVar16 + iVar25 * iVar8;
              uVar21 = *(uint *)((long)param_2 + 0x114);
            }
            else {
              uVar21 = *(uint *)((long)param_2 + 0x114);
              bVar4 = true;
              uVar17 = lVar10 * uVar26 >> 10;
            }
LAB_ffffff800805acec:
            param_2[0x21] = param_2[0x21] + lVar13 * uVar17;
            goto LAB_ffffff800805acf8;
          }
          if (param_2 == puVar14) {
            bVar4 = true;
            uVar21 = *(uint *)((long)param_2 + 0x114);
            iVar9 = (int)(lVar10 * uVar26 >> 10);
            *(int *)(param_2 + 0x22) = iVar16 + iVar8 * iVar25;
            goto LAB_ffffff800805b0bc;
          }
          *(int *)((long)param_2 + 0x114) = *(int *)((long)param_2 + 0x114) + (int)uVar26;
        }
        param_2[0x23] = param_2[0x21] / 0xba7e;
        param_2[0x24] = (ulong)((uint)param_2[0x22] >> 1) / 0x5d3f;
      }
    }
  }
LAB_ffffff800805a570:
  bVar5 = 0;
  if (puVar24[0x14] != 0) {
    puVar14 = puVar24 + 0x14;
    Hint_Prefetch(puVar14,2,0,1);
    do {
      uVar26 = *puVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar14,0x10);
      if (bVar4) {
        *puVar14 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar17 = puVar24[0xe] - uVar26;
    bVar5 = 1;
    puVar24[0x13] = 1;
    if (puVar24[0xe] < uVar17) {
      uVar17 = 0;
    }
    puVar24[0xe] = uVar17;
    uVar26 = puVar24[0xc] + uVar26 * -0xba7e;
    if (puVar24[0xc] < uVar26) {
      uVar26 = 0;
    }
    puVar24[0xc] = uVar26;
  }
  bVar7 = 0;
  if (puVar24[0x15] == 0) {
    uVar26 = puVar24[0x19];
    uVar17 = uVar27 - puVar24[0xb];
    if ((long)uVar17 < 0) goto LAB_ffffff800805a80c;
LAB_ffffff800805a5ec:
    uVar17 = uVar17 >> 10;
    bVar6 = 0;
    if (uVar17 != 0) {
      uVar2 = *(undefined4 *)(uVar26 + 0x918);
      uVar26 = puVar24[7];
      puVar24[0xb] = uVar27;
      uVar27 = *puVar24;
      lVar10 = FUN_ffffff800845e7f0(0,uVar2);
      iVar8 = FUN_ffffff8008011548(0,uVar2);
      uVar21 = *(uint *)((long)puVar24 + 0x6c);
      uVar27 = uVar27 >> 10;
      if (uVar17 + uVar21 < 0x400) {
        bVar6 = 0;
        bVar4 = false;
        uVar18 = uVar17 * lVar10 >> 10;
        if (uVar27 != 0) goto LAB_ffffff800805aa80;
LAB_ffffff800805aaa4:
        iVar25 = (int)uVar17;
        if (uVar26 != 0) {
          iVar16 = (int)puVar24[0xd];
LAB_ffffff800805aab4:
          iVar25 = (int)uVar17;
          *(int *)(puVar24 + 0xd) = iVar16 + iVar8 * (int)uVar18;
        }
        *(uint *)((long)puVar24 + 0x6c) = uVar21 + iVar25;
        if (bVar4) goto LAB_ffffff800805aac8;
      }
      else {
        *(undefined4 *)((long)puVar24 + 0x6c) = 0;
        uVar18 = lVar10 * (ulong)(0x400 - uVar21) >> 10;
        if (uVar27 == 0) {
          uVar19 = puVar24[0xc];
        }
        else {
          lVar13 = (uVar18 & 0xffffffff) * uVar27;
          uVar19 = lVar13 + puVar24[0xc];
          puVar24[0xc] = uVar19;
          if (puVar24 != (ulong *)0x0) {
            puVar24[0x10] = puVar24[0x10] + lVar13;
          }
        }
        if (uVar26 != 0) {
          *(int *)(puVar24 + 0xd) = (int)puVar24[0xd] + (int)uVar18 * iVar8;
        }
        uVar12 = uVar17 - (0x400 - uVar21);
        uVar17 = uVar12 & 0x3ff;
        uVar12 = uVar12 >> 10;
        uVar18 = uVar12 + 1;
        if (uVar18 < 0x7e1) {
          uVar23 = uVar18 & 0xffffffff;
          uVar22 = uVar18 & 0xffffffff;
          uVar21 = (uint)uVar18;
          if (0x1f < uVar18) {
            uVar22 = (ulong)(uVar21 & 0x1f);
            uVar19 = uVar19 >> (uVar18 >> 5 & 0x3f);
          }
          uVar20 = (uVar19 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4) >>
                   0x20;
          if (uVar19 >> 0x20 != 0) {
            uVar20 = uVar20 + (uVar19 >> 0x20) *
                              (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar22 * 4);
          }
          puVar24[0xc] = uVar20;
          if (puVar24 != (ulong *)0x0) {
            uVar22 = puVar24[0x10];
            if (0x1f < uVar18) {
              uVar23 = (ulong)(uVar21 & 0x1f);
              uVar22 = uVar22 >> ((ulong)(uVar21 >> 5) & 0x3f);
            }
            uVar19 = (uVar22 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4) >>
                     0x20;
            if (uVar22 >> 0x20 != 0) {
              uVar19 = uVar19 + (uVar22 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar23 * 4);
            }
            goto LAB_ffffff800805a9f0;
          }
LAB_ffffff800805aa00:
          if (uVar18 < 0x20) {
            iVar16 = (int)((ulong)(uint)puVar24[0xd] *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar18 & 0xffffffff) * 4) >>
                          0x20);
            *(int *)(puVar24 + 0xd) = iVar16;
          }
          else {
            iVar16 = (int)((ulong)((uint)puVar24[0xd] >> (uVar18 >> 5 & 0x3f)) *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar18 & 0x1f) * 4) >> 0x20);
            *(int *)(puVar24 + 0xd) = iVar16;
            if (0x20 < uVar12) goto LAB_ffffff800805af28;
          }
          uVar18 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar12 * 4);
        }
        else {
          puVar24[0xc] = 0;
          uVar20 = 0;
          if (puVar24 != (ulong *)0x0) {
            uVar19 = 0;
LAB_ffffff800805a9f0:
            puVar24[0x10] = uVar19;
            if (uVar18 < 0x7e1) goto LAB_ffffff800805aa00;
          }
          iVar16 = 0;
          *(undefined4 *)(puVar24 + 0xd) = 0;
LAB_ffffff800805af28:
          if (uVar12 < 0x159) {
            uVar18 = FUN_ffffff80080577f8();
          }
          else {
            uVar18 = 0xba7e;
          }
        }
        uVar18 = (uVar18 & 0xffffffff) * lVar10 >> 10;
        iVar25 = (int)uVar18;
        if (uVar27 != 0) {
          lVar13 = (uVar18 & 0xffffffff) * uVar27;
          puVar24[0xc] = lVar13 + uVar20;
          if (puVar24 == (ulong *)0x0) goto LAB_ffffff800805aec8;
          puVar24[0x10] = puVar24[0x10] + lVar13;
          if (uVar26 == 0) goto LAB_ffffff800805aa70;
          bVar6 = 1;
          bVar4 = true;
          uVar18 = lVar10 * uVar17 >> 10;
          *(int *)(puVar24 + 0xd) = iVar16 + iVar25 * iVar8;
          lVar10 = uVar27 * uVar18;
          puVar24[0xc] = puVar24[0xc] + lVar10;
LAB_ffffff800805aa94:
          puVar24[0x10] = puVar24[0x10] + lVar10;
LAB_ffffff800805aaa0:
          uVar21 = *(uint *)((long)puVar24 + 0x6c);
          goto LAB_ffffff800805aaa4;
        }
LAB_ffffff800805aec8:
        if (uVar26 != 0) {
          iVar16 = iVar16 + iVar8 * iVar25;
          bVar6 = 1;
          *(int *)(puVar24 + 0xd) = iVar16;
          uVar18 = lVar10 * uVar17 >> 10;
          if (uVar27 != 0) {
            bVar4 = true;
            goto LAB_ffffff800805aa80;
          }
          bVar4 = true;
          uVar21 = *(uint *)((long)puVar24 + 0x6c);
          goto LAB_ffffff800805aab4;
        }
        if (uVar27 != 0) {
LAB_ffffff800805aa70:
          bVar6 = 1;
          bVar4 = true;
          uVar18 = lVar10 * uVar17 >> 10;
LAB_ffffff800805aa80:
          lVar10 = uVar27 * uVar18;
          puVar24[0xc] = puVar24[0xc] + lVar10;
          if (puVar24 != (ulong *)0x0) goto LAB_ffffff800805aa94;
          goto LAB_ffffff800805aaa0;
        }
        bVar6 = 1;
        *(int *)((long)puVar24 + 0x6c) = *(int *)((long)puVar24 + 0x6c) + (int)uVar17;
LAB_ffffff800805aac8:
        puVar24[0xe] = puVar24[0xc] / 0xba7e;
        if (puVar24 != (ulong *)0x0) {
          puVar24[0x11] = puVar24[0x10] / 0xba7e;
        }
        puVar24[0xf] = (ulong)((uint)puVar24[0xd] >> 1) / 0x5d3f;
      }
      uVar26 = puVar24[0x19];
    }
  }
  else {
    puVar14 = puVar24 + 0x15;
    Hint_Prefetch(puVar14,2,0,1);
    do {
      uVar26 = *puVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar14,0x10);
      if (bVar4) {
        *puVar14 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar17 = puVar24[0xf] - uVar26;
    bVar7 = 1;
    puVar24[0x13] = 1;
    if (puVar24[0xf] < uVar17) {
      uVar17 = 0;
    }
    puVar24[0xf] = uVar17;
    uVar21 = (uint)puVar24[0xd] + (int)uVar26 * -0xba7e;
    uVar26 = puVar24[0x19];
    if ((uint)puVar24[0xd] < uVar21) {
      uVar21 = 0;
    }
    *(uint *)(puVar24 + 0xd) = uVar21;
    uVar17 = uVar27 - puVar24[0xb];
    if (-1 < (long)uVar17) goto LAB_ffffff800805a5ec;
LAB_ffffff800805a80c:
    bVar6 = 0;
    puVar24[0xb] = uVar27;
  }
  if ((((bool)(bVar7 | bVar6)) &&
      (lVar10 = tpidr_el1, puVar24 == (ulong *)(&DAT_ffffff8008983768 + lVar10))) &&
     (puVar11 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar10), puVar11 != (undefined8 *)0x0)) {
    (*(code *)*puVar11)(puVar11,*(undefined8 *)(uVar26 + 0x898),0);
  }
  uVar27 = param_2[0x10];
  if (uVar27 == 0) {
    if (!(bool)(bVar6 | bVar5)) goto LAB_ffffff800805a4fc;
    uVar27 = puVar24[0x1d];
    uVar26 = puVar24[0x12];
    uVar17 = puVar24[0xe] - uVar26;
  }
  else if (*(long *)(uVar27 + 0x98) == 0) {
    if (!(bool)(bVar6 | bVar5)) goto LAB_ffffff800805a4fc;
    uVar27 = puVar24[0x1d];
    uVar26 = puVar24[0x12];
    uVar17 = puVar24[0xe] - uVar26;
  }
  else {
    *(undefined8 *)(uVar27 + 0x98) = 0;
    uVar27 = param_2[0xf];
    *(undefined8 *)(uVar27 + 0x98) = 1;
    uVar26 = param_2[0x10];
    uVar17 = *(ulong *)(uVar26 + 0x78);
    lVar10 = uVar17 - param_2[0x24];
    if (lVar10 != 0) {
      param_2[0x24] = uVar17;
      *(int *)(param_2 + 0x22) = (int)uVar17 * 0xba7e;
      uVar26 = lVar10 + *(ulong *)(uVar27 + 0x78);
      if (lVar10 < 0 && *(ulong *)(uVar27 + 0x78) < uVar26) {
        uVar26 = 0;
      }
      *(ulong *)(uVar27 + 0x78) = uVar26;
      *(int *)(uVar27 + 0x68) = (int)*(undefined8 *)(uVar27 + 0x78) * 0xba7e;
      uVar26 = param_2[0x10];
    }
    uVar17 = *(ulong *)(uVar26 + 0x70);
    if (uVar17 != 0) {
      uVar18 = uVar17 + ((*(long *)(*(long *)(uVar26 + 0xe8) + 0x100) + 1) -
                        *(long *)(uVar26 + 0x90));
      uVar26 = *(ulong *)(*(long *)(uVar26 + 0xe8) + 200) >> 10;
      if (uVar26 < uVar18) {
        lVar10 = uVar17 * uVar26;
        uVar17 = 0;
        if (uVar18 != 0) {
          uVar17 = lVar10 / (long)uVar18;
        }
      }
    }
    lVar10 = uVar17 - param_2[0x23];
    if (lVar10 != 0) {
      param_2[0x23] = uVar17;
      param_2[0x21] = uVar17 * 0xba7e;
      uVar26 = lVar10 + *(ulong *)(uVar27 + 0x70);
      uVar21 = (uint)((ulong)lVar10 >> 0x3f);
      if ((uVar21 & *(ulong *)(uVar27 + 0x70) < uVar26) != 0) {
        uVar26 = 0;
      }
      *(ulong *)(uVar27 + 0x70) = uVar26;
      *(long *)(uVar27 + 0x60) = *(long *)(uVar27 + 0x70) * 0xba7e;
      if ((int)param_2[7] != 0) {
        uVar26 = lVar10 + *(ulong *)(uVar27 + 0x88);
        if ((uVar21 & *(ulong *)(uVar27 + 0x88) < uVar26) != 0) {
          uVar26 = 0;
        }
        *(ulong *)(uVar27 + 0x88) = uVar26;
        *(long *)(uVar27 + 0x80) = *(long *)(uVar27 + 0x88) * 0xba7e;
      }
    }
    uVar27 = puVar24[0x1d];
    uVar26 = puVar24[0x12];
    uVar17 = puVar24[0xe] - uVar26;
  }
  if (uVar27 != 0xffffff8008aa3100) {
    uVar18 = -uVar17;
    if (-1 < (long)uVar17) {
      uVar18 = uVar17;
    }
    if (uVar26 >> 6 < uVar18) {
      plVar1 = (long *)(uVar27 + 0x100);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + uVar17;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      puVar24[0x12] = puVar24[0xe];
    }
  }
LAB_ffffff800805a4fc:
  param_2[8] = *(ulong *)(*(long *)(param_1 + 200) + 0x8a0);
  *(ulong **)(param_1 + 0x38) = param_2;
  param_2[0xb] = param_2[9];
  return;
}

