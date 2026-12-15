// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800805b200
// address: 0xffffff800805b200
// body: available
// range: 0xffffff800805b200-0xffffff800805b253 inclusive
// range: 0xffffff800805b258-0xffffff800805b493 inclusive
// range: 0xffffff800805b498-0xffffff800805b507 inclusive
// range: 0xffffff800805b5b0-0xffffff800805b80b inclusive
// range: 0xffffff800805b810-0xffffff800805b9b7 inclusive
// range: 0xffffff800805baf8-0xffffff800805bb9b inclusive
// range: 0xffffff800805bc40-0xffffff800805bcb3 inclusive
// range: 0xffffff800805bcb8-0xffffff800805bccb inclusive
// range: 0xffffff800805bcd0-0xffffff800805be07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800805b200(long param_1,ulong *param_2)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong *puVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  
  FUN_ffffff8008014090();
  if (((int)param_2[7] == 0) || (FUN_ffffff8008056b00(param_1), (int)param_2[7] == 0))
  goto LAB_ffffff800805b234;
  FUN_ffffff8008056db0(param_1,param_2);
  puVar21 = (ulong *)param_2[0xf];
  uVar24 = *(ulong *)(puVar21[0x19] + 0x8a0);
  if (param_2[0x20] != 0) {
    uVar23 = uVar24 - param_2[0x20];
    if ((long)uVar23 < 0) {
      param_2[0x20] = uVar24;
    }
    else {
      uVar23 = uVar23 >> 10;
      if (uVar23 != 0) {
        uVar1 = *(undefined4 *)(puVar21[0x19] + 0x918);
        puVar12 = (ulong *)puVar21[7];
        uVar14 = *param_2;
        param_2[0x20] = uVar24;
        uVar13 = param_2[7];
        lVar8 = FUN_ffffff800845e7f0(0,uVar1);
        iVar6 = FUN_ffffff8008011548(0,uVar1);
        uVar18 = *(uint *)((long)param_2 + 0x114);
        lVar11 = (uVar14 >> 10) * (ulong)(uint)uVar13;
        if (uVar23 + uVar18 < 0x400) {
          bVar3 = false;
          uVar13 = uVar23 * lVar8 >> 10;
          if (lVar11 != 0) goto LAB_ffffff800805b954;
LAB_ffffff800805b960:
          iVar7 = (int)uVar13;
          iVar15 = (int)uVar23;
          if (param_2 == puVar12) {
LAB_ffffff800805bd0c:
            iVar15 = (int)uVar23;
            *(int *)(param_2 + 0x22) = (int)param_2[0x22] + iVar7 * iVar6;
          }
          *(uint *)((long)param_2 + 0x114) = uVar18 + iVar15;
          if (!bVar3) goto LAB_ffffff800805b298;
        }
        else {
          *(undefined4 *)((long)param_2 + 0x114) = 0;
          uVar13 = lVar8 * (ulong)(0x400 - uVar18) >> 10;
          if (lVar11 == 0) {
            uVar14 = param_2[0x21];
          }
          else {
            uVar14 = param_2[0x21] + (uVar13 & 0xffffffff) * lVar11;
            param_2[0x21] = uVar14;
          }
          if (param_2 == puVar12) {
            *(int *)(param_2 + 0x22) = (int)param_2[0x22] + (int)uVar13 * iVar6;
          }
          uVar16 = uVar23 - (0x400 - uVar18);
          uVar23 = uVar16 & 0x3ff;
          uVar16 = uVar16 >> 10;
          uVar13 = uVar16 + 1;
          if (uVar13 < 0x7e1) {
            uVar17 = uVar13 & 0xffffffff;
            if (0x1f < uVar13) {
              uVar17 = (ulong)((uint)uVar13 & 0x1f);
              uVar14 = uVar14 >> (uVar13 >> 5 & 0x3f);
            }
            uVar10 = (uVar14 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4) >>
                     0x20;
            if (uVar14 >> 0x20 != 0) {
              uVar10 = uVar10 + (uVar14 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4);
            }
            param_2[0x21] = uVar10;
            if (uVar13 < 0x20) {
              iVar15 = (int)((ulong)(uint)param_2[0x22] *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar13 & 0xffffffff) * 4) >>
                            0x20);
              *(int *)(param_2 + 0x22) = iVar15;
            }
            else {
              iVar15 = (int)((ulong)((uint)param_2[0x22] >> (uVar13 >> 5 & 0x3f)) *
                             (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar13 & 0x1f) * 4) >> 0x20);
              *(int *)(param_2 + 0x22) = iVar15;
              if (0x20 < uVar16) {
                uVar13 = 0xba7e;
                if (uVar16 < 0x159) {
                  uVar13 = FUN_ffffff80080577f8();
                  uVar13 = uVar13 & 0xffffffff;
                }
                goto LAB_ffffff800805b91c;
              }
            }
            uVar13 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar16 * 4);
          }
          else {
            uVar10 = 0;
            iVar15 = 0;
            uVar13 = 0xba7e;
            param_2[0x21] = 0;
            *(undefined4 *)(param_2 + 0x22) = 0;
          }
LAB_ffffff800805b91c:
          uVar13 = uVar13 * lVar8 >> 10;
          iVar22 = (int)uVar13;
          if (lVar11 != 0) {
            param_2[0x21] = uVar10 + (uVar13 & 0xffffffff) * lVar11;
            if (param_2 == puVar12) {
              bVar3 = true;
              uVar18 = *(uint *)((long)param_2 + 0x114);
              *(int *)(param_2 + 0x22) = iVar15 + iVar22 * iVar6;
              uVar13 = lVar8 * uVar23 >> 10;
            }
            else {
              uVar18 = *(uint *)((long)param_2 + 0x114);
              bVar3 = true;
              uVar13 = lVar8 * uVar23 >> 10;
            }
LAB_ffffff800805b954:
            param_2[0x21] = param_2[0x21] + lVar11 * uVar13;
            goto LAB_ffffff800805b960;
          }
          if (param_2 == puVar12) {
            bVar3 = true;
            uVar18 = *(uint *)((long)param_2 + 0x114);
            iVar7 = (int)(lVar8 * uVar23 >> 10);
            *(int *)(param_2 + 0x22) = iVar15 + iVar6 * iVar22;
            goto LAB_ffffff800805bd0c;
          }
          *(int *)((long)param_2 + 0x114) = *(int *)((long)param_2 + 0x114) + (int)uVar23;
        }
        param_2[0x23] = param_2[0x21] / 0xba7e;
        param_2[0x24] = (ulong)((uint)param_2[0x22] >> 1) / 0x5d3f;
      }
    }
  }
LAB_ffffff800805b298:
  if (puVar21[0x14] != 0) {
    puVar12 = puVar21 + 0x14;
    Hint_Prefetch(puVar12,2,0,1);
    do {
      uVar23 = *puVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar12,0x10);
      if (bVar3) {
        *puVar12 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar13 = puVar21[0xe] - uVar23;
    puVar21[0x13] = 1;
    if (puVar21[0xe] < uVar13) {
      uVar13 = 0;
    }
    puVar21[0xe] = uVar13;
    uVar23 = puVar21[0xc] + uVar23 * -0xba7e;
    if (puVar21[0xc] < uVar23) {
      uVar23 = 0;
    }
    puVar21[0xc] = uVar23;
  }
  bVar5 = 0;
  if (puVar21[0x15] == 0) {
    uVar23 = puVar21[0x19];
    uVar13 = uVar24 - puVar21[0xb];
    if (-1 < (long)uVar13) goto LAB_ffffff800805b30c;
LAB_ffffff800805b4fc:
    bVar4 = 0;
    puVar21[0xb] = uVar24;
  }
  else {
    puVar12 = puVar21 + 0x15;
    Hint_Prefetch(puVar12,2,0,1);
    do {
      uVar23 = *puVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar12,0x10);
      if (bVar3) {
        *puVar12 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    uVar13 = puVar21[0xf] - uVar23;
    bVar5 = 1;
    puVar21[0x13] = 1;
    if (puVar21[0xf] < uVar13) {
      uVar13 = 0;
    }
    puVar21[0xf] = uVar13;
    uVar18 = (uint)puVar21[0xd] + (int)uVar23 * -0xba7e;
    uVar23 = puVar21[0x19];
    if ((uint)puVar21[0xd] < uVar18) {
      uVar18 = 0;
    }
    *(uint *)(puVar21 + 0xd) = uVar18;
    uVar13 = uVar24 - puVar21[0xb];
    if ((long)uVar13 < 0) goto LAB_ffffff800805b4fc;
LAB_ffffff800805b30c:
    uVar13 = uVar13 >> 10;
    bVar4 = 0;
    if (uVar13 != 0) {
      uVar1 = *(undefined4 *)(uVar23 + 0x918);
      uVar23 = puVar21[7];
      puVar21[0xb] = uVar24;
      uVar24 = *puVar21;
      lVar8 = FUN_ffffff800845e7f0(0,uVar1);
      iVar6 = FUN_ffffff8008011548(0,uVar1);
      uVar18 = *(uint *)((long)puVar21 + 0x6c);
      uVar24 = uVar24 >> 10;
      if (uVar13 + uVar18 < 0x400) {
        uVar14 = uVar13 * lVar8 >> 10;
        if (uVar24 != 0) {
          bVar4 = 0;
          bVar3 = false;
          goto LAB_ffffff800805b748;
        }
        bVar3 = false;
        bVar4 = 0;
LAB_ffffff800805b76c:
        iVar22 = (int)uVar13;
        if (uVar23 != 0) {
          iVar15 = (int)puVar21[0xd];
LAB_ffffff800805b77c:
          iVar22 = (int)uVar13;
          *(int *)(puVar21 + 0xd) = iVar15 + iVar6 * (int)uVar14;
        }
        *(uint *)((long)puVar21 + 0x6c) = uVar18 + iVar22;
        if (bVar3) goto LAB_ffffff800805b790;
      }
      else {
        *(undefined4 *)((long)puVar21 + 0x6c) = 0;
        uVar14 = lVar8 * (ulong)(0x400 - uVar18) >> 10;
        if (uVar24 == 0) {
          uVar16 = puVar21[0xc];
        }
        else {
          lVar11 = (uVar14 & 0xffffffff) * uVar24;
          uVar16 = lVar11 + puVar21[0xc];
          puVar21[0xc] = uVar16;
          if (puVar21 != (ulong *)0x0) {
            puVar21[0x10] = puVar21[0x10] + lVar11;
          }
        }
        if (uVar23 != 0) {
          *(int *)(puVar21 + 0xd) = (int)puVar21[0xd] + (int)uVar14 * iVar6;
        }
        uVar10 = uVar13 - (0x400 - uVar18);
        uVar13 = uVar10 & 0x3ff;
        uVar10 = uVar10 >> 10;
        uVar14 = uVar10 + 1;
        if (uVar14 < 0x7e1) {
          uVar20 = uVar14 & 0xffffffff;
          uVar19 = uVar14 & 0xffffffff;
          uVar18 = (uint)uVar14;
          if (0x1f < uVar14) {
            uVar19 = (ulong)(uVar18 & 0x1f);
            uVar16 = uVar16 >> (uVar14 >> 5 & 0x3f);
          }
          uVar17 = (uVar16 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4) >>
                   0x20;
          if (uVar16 >> 0x20 != 0) {
            uVar17 = uVar17 + (uVar16 >> 0x20) *
                              (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
          }
          puVar21[0xc] = uVar17;
          if (puVar21 != (ulong *)0x0) {
            uVar19 = puVar21[0x10];
            if (0x1f < uVar14) {
              uVar20 = (ulong)(uVar18 & 0x1f);
              uVar19 = uVar19 >> ((ulong)(uVar18 >> 5) & 0x3f);
            }
            uVar16 = (uVar19 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4) >>
                     0x20;
            if (uVar19 >> 0x20 != 0) {
              uVar16 = uVar16 + (uVar19 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4);
            }
            goto LAB_ffffff800805b6b8;
          }
LAB_ffffff800805b6c8:
          if (uVar14 < 0x20) {
            iVar15 = (int)((ulong)(uint)puVar21[0xd] *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar14 & 0xffffffff) * 4) >>
                          0x20);
            *(int *)(puVar21 + 0xd) = iVar15;
          }
          else {
            iVar15 = (int)((ulong)((uint)puVar21[0xd] >> (uVar14 >> 5 & 0x3f)) *
                           (ulong)*(uint *)(&DAT_ffffff8008699458 + (uVar14 & 0x1f) * 4) >> 0x20);
            *(int *)(puVar21 + 0xd) = iVar15;
            if (0x20 < uVar10) goto LAB_ffffff800805bb70;
          }
          uVar14 = (ulong)*(uint *)(&DAT_ffffff80086994d8 + uVar10 * 4);
        }
        else {
          puVar21[0xc] = 0;
          uVar17 = 0;
          if (puVar21 != (ulong *)0x0) {
            uVar16 = 0;
LAB_ffffff800805b6b8:
            puVar21[0x10] = uVar16;
            if (uVar14 < 0x7e1) goto LAB_ffffff800805b6c8;
          }
          iVar15 = 0;
          *(undefined4 *)(puVar21 + 0xd) = 0;
LAB_ffffff800805bb70:
          if (uVar10 < 0x159) {
            uVar14 = FUN_ffffff80080577f8();
          }
          else {
            uVar14 = 0xba7e;
          }
        }
        uVar14 = (uVar14 & 0xffffffff) * lVar8 >> 10;
        iVar22 = (int)uVar14;
        if (uVar24 != 0) {
          lVar11 = (uVar14 & 0xffffffff) * uVar24;
          puVar21[0xc] = lVar11 + uVar17;
          if (puVar21 == (ulong *)0x0) goto LAB_ffffff800805bb10;
          puVar21[0x10] = puVar21[0x10] + lVar11;
          if (uVar23 == 0) goto LAB_ffffff800805b738;
          uVar14 = lVar8 * uVar13 >> 10;
          *(int *)(puVar21 + 0xd) = iVar15 + iVar22 * iVar6;
          lVar8 = uVar24 * uVar14;
          puVar21[0xc] = puVar21[0xc] + lVar8;
          bVar4 = 1;
          bVar3 = true;
LAB_ffffff800805b75c:
          puVar21[0x10] = puVar21[0x10] + lVar8;
LAB_ffffff800805b768:
          uVar18 = *(uint *)((long)puVar21 + 0x6c);
          goto LAB_ffffff800805b76c;
        }
LAB_ffffff800805bb10:
        if (uVar23 != 0) {
          iVar15 = iVar15 + iVar6 * iVar22;
          *(int *)(puVar21 + 0xd) = iVar15;
          uVar14 = lVar8 * uVar13 >> 10;
          if (uVar24 != 0) {
            bVar4 = 1;
            bVar3 = true;
            goto LAB_ffffff800805b748;
          }
          bVar4 = 1;
          uVar18 = *(uint *)((long)puVar21 + 0x6c);
          bVar3 = true;
          goto LAB_ffffff800805b77c;
        }
        if (uVar24 != 0) {
LAB_ffffff800805b738:
          bVar4 = 1;
          bVar3 = true;
          uVar14 = lVar8 * uVar13 >> 10;
LAB_ffffff800805b748:
          lVar8 = uVar24 * uVar14;
          puVar21[0xc] = puVar21[0xc] + lVar8;
          if (puVar21 != (ulong *)0x0) goto LAB_ffffff800805b75c;
          goto LAB_ffffff800805b768;
        }
        bVar4 = 1;
        *(int *)((long)puVar21 + 0x6c) = *(int *)((long)puVar21 + 0x6c) + (int)uVar13;
LAB_ffffff800805b790:
        puVar21[0xe] = puVar21[0xc] / 0xba7e;
        if (puVar21 != (ulong *)0x0) {
          puVar21[0x11] = puVar21[0x10] / 0xba7e;
        }
        puVar21[0xf] = (ulong)((uint)puVar21[0xd] >> 1) / 0x5d3f;
      }
      uVar23 = puVar21[0x19];
    }
  }
  if ((((bool)(bVar5 | bVar4)) &&
      (lVar8 = tpidr_el1, puVar21 == (ulong *)(&DAT_ffffff8008983768 + lVar8))) &&
     (puVar9 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar8), puVar9 != (undefined8 *)0x0)) {
    (*(code *)*puVar9)(puVar9,*(undefined8 *)(uVar23 + 0x898),0);
  }
  uVar24 = param_2[0x10];
  if ((uVar24 != 0) && (*(long *)(uVar24 + 0x98) != 0)) {
    *(undefined8 *)(uVar24 + 0x98) = 0;
    uVar13 = param_2[0xf];
    *(undefined8 *)(uVar13 + 0x98) = 1;
    uVar23 = param_2[0x10];
    uVar24 = *(ulong *)(uVar23 + 0x78);
    lVar8 = uVar24 - param_2[0x24];
    if (lVar8 != 0) {
      param_2[0x24] = uVar24;
      *(int *)(param_2 + 0x22) = (int)uVar24 * 0xba7e;
      uVar24 = lVar8 + *(ulong *)(uVar13 + 0x78);
      if (lVar8 < 0 && *(ulong *)(uVar13 + 0x78) < uVar24) {
        uVar24 = 0;
      }
      *(ulong *)(uVar13 + 0x78) = uVar24;
      *(int *)(uVar13 + 0x68) = (int)*(undefined8 *)(uVar13 + 0x78) * 0xba7e;
      uVar23 = param_2[0x10];
    }
    uVar24 = *(ulong *)(uVar23 + 0x70);
    if (uVar24 != 0) {
      uVar14 = uVar24 + ((*(long *)(*(long *)(uVar23 + 0xe8) + 0x100) + 1) -
                        *(long *)(uVar23 + 0x90));
      uVar23 = *(ulong *)(*(long *)(uVar23 + 0xe8) + 200) >> 10;
      if (uVar23 < uVar14) {
        lVar8 = uVar24 * uVar23;
        uVar24 = 0;
        if (uVar14 != 0) {
          uVar24 = lVar8 / (long)uVar14;
        }
      }
    }
    lVar8 = uVar24 - param_2[0x23];
    if (lVar8 != 0) {
      param_2[0x23] = uVar24;
      param_2[0x21] = uVar24 * 0xba7e;
      uVar24 = lVar8 + *(ulong *)(uVar13 + 0x70);
      uVar18 = (uint)((ulong)lVar8 >> 0x3f);
      if ((uVar18 & *(ulong *)(uVar13 + 0x70) < uVar24) != 0) {
        uVar24 = 0;
      }
      *(ulong *)(uVar13 + 0x70) = uVar24;
      *(long *)(uVar13 + 0x60) = *(long *)(uVar13 + 0x70) * 0xba7e;
      if ((int)param_2[7] != 0) {
        uVar24 = lVar8 + *(ulong *)(uVar13 + 0x88);
        if ((uVar18 & *(ulong *)(uVar13 + 0x88) < uVar24) != 0) {
          uVar24 = 0;
        }
        *(ulong *)(uVar13 + 0x88) = uVar24;
        *(long *)(uVar13 + 0x80) = *(long *)(uVar13 + 0x88) * 0xba7e;
      }
    }
  }
LAB_ffffff800805b234:
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

