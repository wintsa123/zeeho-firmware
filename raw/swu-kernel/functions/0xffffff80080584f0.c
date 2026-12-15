// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080584f0
// address: 0xffffff80080584f0
// body: available
// range: 0xffffff80080584f0-0xffffff80080586db inclusive
// range: 0xffffff80080586e0-0xffffff80080586eb inclusive
// range: 0xffffff80080586f0-0xffffff8008058803 inclusive
// range: 0xffffff8008058808-0xffffff80080589b3 inclusive
// range: 0xffffff80080589b8-0xffffff80080589c3 inclusive
// range: 0xffffff80080589c8-0xffffff8008058b53 inclusive
// range: 0xffffff8008058b58-0xffffff8008058b63 inclusive
// range: 0xffffff8008058c08-0xffffff8008058cff inclusive
// range: 0xffffff8008058e48-0xffffff8008058e6f inclusive
// range: 0xffffff8008058f0c-0xffffff8008058f1b inclusive
// range: 0xffffff8008058f20-0xffffff8008058f4b inclusive
// range: 0xffffff8008058f50-0xffffff8008058f63 inclusive
// range: 0xffffff8008058f68-0xffffff8008058f93 inclusive
// range: 0xffffff8008058f98-0xffffff8008058fa3 inclusive
// range: 0xffffff8008058fa8-0xffffff8008058fbb inclusive
// range: 0xffffff8008058fc0-0xffffff80080590bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080584f0(ulong *param_1)

{
  long *plVar1;
  ulong *puVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  ulong *puVar23;
  int iVar24;
  ulong uVar25;
  
  FUN_ffffff8008014090();
  puVar2 = (ulong *)param_1[0xf];
  if (param_1[0xe] == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(param_1[0xe] + 0x68) + 1;
  }
  *(int *)(param_1 + 0xd) = iVar9;
  if ((DAT_ffffff800869935c >> 0x10 & 1) == 0) {
    uVar22 = *(ulong *)(puVar2[0x19] + 0x8a0);
  }
  else {
    uVar22 = *(ulong *)(puVar2[0x19] + 0x8a0);
    if (param_1[0x20] != 0) {
      uVar11 = uVar22 - param_1[0x20];
      if ((long)uVar11 < 0) {
        param_1[0x20] = uVar22;
      }
      else {
        uVar11 = uVar11 >> 10;
        if (uVar11 != 0) {
          uVar3 = *(undefined4 *)(puVar2[0x19] + 0x918);
          uVar16 = *param_1;
          puVar23 = (ulong *)puVar2[7];
          param_1[0x20] = uVar22;
          uVar15 = param_1[7];
          lVar12 = FUN_ffffff800845e7f0(0,uVar3);
          iVar9 = FUN_ffffff8008011548(0,uVar3);
          uVar18 = *(uint *)((long)param_1 + 0x114);
          lVar13 = (uVar16 >> 10) * (ulong)(uint)uVar15;
          if (uVar11 + uVar18 < 0x400) {
            uVar15 = uVar11 * lVar12 >> 10;
            if (lVar13 != 0) {
              bVar5 = false;
              goto LAB_ffffff8008058954;
            }
            if (param_1 != puVar23) {
              *(uint *)((long)param_1 + 0x114) = uVar18 + (int)uVar11;
              goto LAB_ffffff8008058548;
            }
            bVar5 = false;
LAB_ffffff8008058ff4:
            iVar10 = (int)uVar15;
            iVar24 = (int)param_1[0x22];
LAB_ffffff8008058ffc:
            iVar21 = (int)uVar11;
            *(int *)(param_1 + 0x22) = iVar24 + iVar9 * iVar10;
LAB_ffffff8008058968:
            *(uint *)((long)param_1 + 0x114) = uVar18 + iVar21;
            if (!bVar5) goto LAB_ffffff8008058548;
          }
          else {
            *(undefined4 *)((long)param_1 + 0x114) = 0;
            uVar15 = lVar12 * (ulong)(0x400 - uVar18) >> 10;
            if (lVar13 == 0) {
              uVar16 = param_1[0x21];
            }
            else {
              uVar16 = param_1[0x21] + (uVar15 & 0xffffffff) * lVar13;
              param_1[0x21] = uVar16;
            }
            if (param_1 == puVar23) {
              *(int *)(param_1 + 0x22) = (int)param_1[0x22] + (int)uVar15 * iVar9;
            }
            uVar15 = uVar11 - (0x400 - uVar18);
            uVar11 = uVar15 & 0x3ff;
            uVar15 = (uVar15 >> 10) + 1;
            if (uVar15 < 0x7e1) {
              uVar25 = uVar15 & 0xffffffff;
              uVar19 = uVar15 & 0xffffffff;
              uVar18 = (uint)uVar15;
              if (0x1f < uVar15) {
                uVar19 = (ulong)(uVar18 & 0x1f);
                uVar16 = uVar16 >> (uVar15 >> 5 & 0x3f);
              }
              uVar17 = (uVar16 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4)
                       >> 0x20;
              if (uVar16 >> 0x20 != 0) {
                uVar17 = uVar17 + (uVar16 >> 0x20) *
                                  (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
              }
              param_1[0x21] = uVar17;
              uVar8 = (uint)param_1[0x22];
              if (0x1f < uVar15) {
                uVar25 = (ulong)(uVar18 & 0x1f);
                uVar8 = uVar8 >> ((ulong)(uVar18 >> 5) & 0x3f);
              }
              iVar24 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar25 * 4) * (ulong)uVar8 >>
                            0x20);
            }
            else {
              iVar24 = 0;
              uVar17 = 0;
              param_1[0x21] = 0;
            }
            *(int *)(param_1 + 0x22) = iVar24;
            uVar15 = FUN_ffffff8008057858();
            uVar15 = (uVar15 & 0xffffffff) * lVar12 >> 10;
            iVar21 = (int)uVar15;
            if (lVar13 != 0) {
              param_1[0x21] = uVar17 + (uVar15 & 0xffffffff) * lVar13;
              if (param_1 == puVar23) {
                bVar5 = true;
                uVar15 = lVar12 * uVar11 >> 10;
                *(int *)(param_1 + 0x22) = iVar24 + iVar21 * iVar9;
                uVar18 = 0;
              }
              else {
                uVar18 = 0;
                bVar5 = true;
                uVar15 = lVar12 * uVar11 >> 10;
              }
LAB_ffffff8008058954:
              iVar21 = (int)uVar11;
              param_1[0x21] = param_1[0x21] + lVar13 * uVar15;
              if (param_1 == puVar23) goto LAB_ffffff8008058ff4;
              goto LAB_ffffff8008058968;
            }
            if (param_1 == puVar23) {
              iVar24 = iVar24 + iVar9 * iVar21;
              bVar5 = true;
              uVar18 = 0;
              iVar10 = (int)(lVar12 * uVar11 >> 10);
              goto LAB_ffffff8008058ffc;
            }
            *(int *)((long)param_1 + 0x114) = (int)uVar11;
          }
          param_1[0x23] = param_1[0x21] / 0xba7e;
          param_1[0x24] = (ulong)((uint)param_1[0x22] >> 1) / 0x5d3f;
        }
      }
    }
  }
LAB_ffffff8008058548:
  if (puVar2[0x14] != 0) {
    puVar23 = puVar2 + 0x14;
    Hint_Prefetch(puVar23,2,0,1);
    do {
      uVar11 = *puVar23;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar23,0x10);
      if (bVar5) {
        *puVar23 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    uVar15 = puVar2[0xe] - uVar11;
    puVar2[0x13] = 1;
    if (puVar2[0xe] < uVar15) {
      uVar15 = 0;
    }
    puVar2[0xe] = uVar15;
    uVar11 = puVar2[0xc] + uVar11 * -0xba7e;
    if (puVar2[0xc] < uVar11) {
      uVar11 = 0;
    }
    puVar2[0xc] = uVar11;
  }
  bVar7 = 0;
  if (puVar2[0x15] != 0) {
    puVar23 = puVar2 + 0x15;
    Hint_Prefetch(puVar23,2,0,1);
    do {
      uVar11 = *puVar23;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar23,0x10);
      if (bVar5) {
        *puVar23 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    bVar7 = 1;
    uVar15 = puVar2[0xf] - uVar11;
    puVar2[0x13] = 1;
    if (puVar2[0xf] < uVar15) {
      uVar15 = 0;
    }
    puVar2[0xf] = uVar15;
    uVar18 = (uint)puVar2[0xd] + (int)uVar11 * -0xba7e;
    if ((uint)puVar2[0xd] < uVar18) {
      uVar18 = 0;
    }
    *(uint *)(puVar2 + 0xd) = uVar18;
  }
  uVar11 = puVar2[0x19];
  if ((long)(uVar22 - puVar2[0xb]) < 0) {
    bVar6 = 0;
    puVar2[0xb] = uVar22;
    goto LAB_ffffff800805861c;
  }
  uVar15 = uVar22 - puVar2[0xb] >> 10;
  bVar6 = 0;
  if (uVar15 == 0) goto LAB_ffffff800805861c;
  uVar3 = *(undefined4 *)(uVar11 + 0x918);
  puVar2[0xb] = uVar22;
  uVar11 = *puVar2;
  uVar22 = puVar2[7];
  lVar12 = FUN_ffffff800845e7f0(0,uVar3);
  iVar9 = FUN_ffffff8008011548(0,uVar3);
  uVar18 = *(uint *)((long)puVar2 + 0x6c);
  uVar11 = uVar11 >> 10;
  if (uVar15 + uVar18 < 0x400) {
    bVar6 = 0;
    bVar5 = false;
    uVar16 = uVar15 * lVar12 >> 10;
    if (uVar11 != 0) goto LAB_ffffff8008058c5c;
LAB_ffffff8008058c80:
    iVar21 = (int)uVar15;
    if (uVar22 != 0) {
      iVar24 = (int)puVar2[0xd];
LAB_ffffff8008058c8c:
      iVar21 = (int)uVar15;
      *(int *)(puVar2 + 0xd) = iVar24 + iVar9 * (int)uVar16;
    }
    *(uint *)((long)puVar2 + 0x6c) = uVar18 + iVar21;
    if (bVar5) goto LAB_ffffff8008058ca0;
  }
  else {
    *(undefined4 *)((long)puVar2 + 0x6c) = 0;
    uVar16 = lVar12 * (ulong)(0x400 - uVar18) >> 10;
    if (uVar11 == 0) {
      uVar17 = puVar2[0xc];
    }
    else {
      lVar13 = (uVar16 & 0xffffffff) * uVar11;
      uVar17 = lVar13 + puVar2[0xc];
      puVar2[0xc] = uVar17;
      if (puVar2 != (ulong *)0x0) {
        puVar2[0x10] = puVar2[0x10] + lVar13;
      }
    }
    if (uVar22 != 0) {
      *(int *)(puVar2 + 0xd) = (int)puVar2[0xd] + (int)uVar16 * iVar9;
    }
    uVar16 = uVar15 - (0x400 - uVar18);
    uVar15 = uVar16 & 0x3ff;
    uVar16 = (uVar16 >> 10) + 1;
    uVar18 = (uint)uVar16;
    if (uVar16 < 0x7e1) {
      uVar20 = uVar16 & 0xffffffff;
      uVar19 = uVar16 & 0xffffffff;
      if (0x1f < uVar16) {
        uVar19 = (ulong)(uVar18 & 0x1f);
        uVar17 = uVar17 >> (uVar16 >> 5 & 0x3f);
      }
      uVar25 = (uVar17 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4) >> 0x20;
      if (uVar17 >> 0x20 != 0) {
        uVar25 = uVar25 + (uVar17 >> 0x20) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
      }
      puVar2[0xc] = uVar25;
      if (puVar2 != (ulong *)0x0) {
        uVar19 = puVar2[0x10];
        if (0x1f < uVar16) {
          uVar20 = (ulong)(uVar18 & 0x1f);
          uVar19 = uVar19 >> ((ulong)(uVar18 >> 5) & 0x3f);
        }
        uVar17 = (uVar19 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4) >>
                 0x20;
        if (uVar19 >> 0x20 != 0) {
          uVar17 = uVar17 + (uVar19 >> 0x20) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4);
        }
        goto LAB_ffffff8008058ac8;
      }
LAB_ffffff8008058ad8:
      uVar17 = uVar16 & 0xffffffff;
      uVar8 = (uint)puVar2[0xd];
      if (0x1f < uVar16) {
        uVar8 = uVar8 >> ((ulong)(uVar18 >> 5) & 0x3f);
        uVar17 = (ulong)(uVar18 & 0x1f);
      }
      iVar24 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4) * (ulong)uVar8 >> 0x20);
    }
    else {
      puVar2[0xc] = 0;
      uVar25 = 0;
      if (puVar2 != (ulong *)0x0) {
        uVar17 = 0;
LAB_ffffff8008058ac8:
        puVar2[0x10] = uVar17;
        if (uVar16 < 0x7e1) goto LAB_ffffff8008058ad8;
      }
      iVar24 = 0;
    }
    *(int *)(puVar2 + 0xd) = iVar24;
    uVar16 = FUN_ffffff8008057858();
    uVar16 = (uVar16 & 0xffffffff) * lVar12 >> 10;
    iVar21 = (int)uVar16;
    if (uVar11 != 0) {
      lVar13 = (uVar16 & 0xffffffff) * uVar11;
      puVar2[0xc] = uVar25 + lVar13;
      if (puVar2 == (ulong *)0x0) goto LAB_ffffff8008058f20;
      puVar2[0x10] = puVar2[0x10] + lVar13;
      if (uVar22 == 0) goto LAB_ffffff8008058b40;
      bVar6 = 1;
      bVar5 = true;
      *(int *)(puVar2 + 0xd) = iVar24 + iVar21 * iVar9;
      uVar16 = lVar12 * uVar15 >> 10;
      lVar12 = uVar11 * uVar16;
      puVar2[0xc] = puVar2[0xc] + lVar12;
LAB_ffffff8008058c70:
      puVar2[0x10] = puVar2[0x10] + lVar12;
LAB_ffffff8008058c7c:
      uVar18 = *(uint *)((long)puVar2 + 0x6c);
      goto LAB_ffffff8008058c80;
    }
LAB_ffffff8008058f20:
    if (uVar22 != 0) {
      iVar24 = iVar24 + iVar9 * iVar21;
      bVar6 = 1;
      *(int *)(puVar2 + 0xd) = iVar24;
      uVar16 = lVar12 * uVar15 >> 10;
      if (uVar11 != 0) {
        bVar5 = true;
        goto LAB_ffffff8008058c5c;
      }
      bVar5 = true;
      uVar18 = *(uint *)((long)puVar2 + 0x6c);
      goto LAB_ffffff8008058c8c;
    }
    if (uVar11 != 0) {
LAB_ffffff8008058b40:
      bVar6 = 1;
      bVar5 = true;
      uVar16 = lVar12 * uVar15 >> 10;
LAB_ffffff8008058c5c:
      lVar12 = uVar16 * uVar11;
      puVar2[0xc] = puVar2[0xc] + lVar12;
      if (puVar2 != (ulong *)0x0) goto LAB_ffffff8008058c70;
      goto LAB_ffffff8008058c7c;
    }
    bVar6 = 1;
    *(int *)((long)puVar2 + 0x6c) = *(int *)((long)puVar2 + 0x6c) + (int)uVar15;
LAB_ffffff8008058ca0:
    puVar2[0xe] = puVar2[0xc] / 0xba7e;
    if (puVar2 != (ulong *)0x0) {
      puVar2[0x11] = puVar2[0x10] / 0xba7e;
    }
    puVar2[0xf] = (ulong)((uint)puVar2[0xd] >> 1) / 0x5d3f;
  }
  uVar11 = puVar2[0x19];
LAB_ffffff800805861c:
  if ((((bool)(bVar7 | bVar6)) &&
      (lVar12 = tpidr_el1, puVar2 == (ulong *)(&DAT_ffffff8008983768 + lVar12))) &&
     (puVar14 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar12), puVar14 != (undefined8 *)0x0)) {
    (*(code *)*puVar14)(puVar14,*(undefined8 *)(uVar11 + 0x898),0);
  }
  uVar22 = param_1[0x10];
  if ((uVar22 != 0) && (*(long *)(uVar22 + 0x98) != 0)) {
    *(undefined8 *)(uVar22 + 0x98) = 0;
    uVar22 = param_1[0xf];
    *(undefined8 *)(uVar22 + 0x98) = 1;
    uVar15 = param_1[0x10];
    uVar11 = *(ulong *)(uVar15 + 0x78);
    lVar12 = uVar11 - param_1[0x24];
    if (lVar12 != 0) {
      param_1[0x24] = uVar11;
      *(int *)(param_1 + 0x22) = (int)uVar11 * 0xba7e;
      uVar11 = lVar12 + *(ulong *)(uVar22 + 0x78);
      if (lVar12 < 0 && *(ulong *)(uVar22 + 0x78) < uVar11) {
        uVar11 = 0;
      }
      *(ulong *)(uVar22 + 0x78) = uVar11;
      *(int *)(uVar22 + 0x68) = (int)*(undefined8 *)(uVar22 + 0x78) * 0xba7e;
      uVar15 = param_1[0x10];
    }
    uVar11 = *(ulong *)(uVar15 + 0x70);
    if (uVar11 != 0) {
      uVar16 = uVar11 + ((*(long *)(*(long *)(uVar15 + 0xe8) + 0x100) + 1) -
                        *(long *)(uVar15 + 0x90));
      uVar15 = *(ulong *)(*(long *)(uVar15 + 0xe8) + 200) >> 10;
      if (uVar15 < uVar16) {
        lVar12 = uVar11 * uVar15;
        uVar11 = 0;
        if (uVar16 != 0) {
          uVar11 = lVar12 / (long)uVar16;
        }
      }
    }
    lVar12 = uVar11 - param_1[0x23];
    if (lVar12 != 0) {
      param_1[0x23] = uVar11;
      param_1[0x21] = uVar11 * 0xba7e;
      uVar11 = lVar12 + *(ulong *)(uVar22 + 0x70);
      uVar18 = (uint)((ulong)lVar12 >> 0x3f);
      if ((uVar18 & *(ulong *)(uVar22 + 0x70) < uVar11) != 0) {
        uVar11 = 0;
      }
      *(ulong *)(uVar22 + 0x70) = uVar11;
      *(long *)(uVar22 + 0x60) = *(long *)(uVar22 + 0x70) * 0xba7e;
      if ((int)param_1[7] != 0) {
        uVar11 = lVar12 + *(ulong *)(uVar22 + 0x88);
        if ((uVar18 & *(ulong *)(uVar22 + 0x88) < uVar11) != 0) {
          uVar11 = 0;
        }
        *(ulong *)(uVar22 + 0x88) = uVar11;
        *(long *)(uVar22 + 0x80) = *(long *)(uVar22 + 0x88) * 0xba7e;
      }
    }
  }
  FUN_ffffff8008056890(puVar2,param_1);
  uVar22 = puVar2[0xe] - puVar2[0x12];
  if (puVar2[0x1d] != 0xffffff8008aa3100) {
    uVar11 = -uVar22;
    if (-1 < (long)uVar22) {
      uVar11 = uVar22;
    }
    if (puVar2[0x12] >> 6 < uVar11) {
      plVar1 = (long *)(puVar2[0x1d] + 0x100);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + uVar22;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      puVar2[0x12] = puVar2[0xe];
    }
  }
  FUN_ffffff80080578b8(param_1[0xe]);
  return;
}

