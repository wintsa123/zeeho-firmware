// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800805d548
// address: 0xffffff800805d548
// body: available
// range: 0xffffff800805d548-0xffffff800805d79b inclusive
// range: 0xffffff800805d7a0-0xffffff800805d7eb inclusive
// range: 0xffffff800805d7f0-0xffffff800805d903 inclusive
// range: 0xffffff800805d908-0xffffff800805d95b inclusive
// range: 0xffffff800805d960-0xffffff800805d96b inclusive
// range: 0xffffff800805d970-0xffffff800805db33 inclusive
// range: 0xffffff800805db38-0xffffff800805db4b inclusive
// range: 0xffffff800805dbf0-0xffffff800805dd33 inclusive
// range: 0xffffff800805dd38-0xffffff800805dd43 inclusive
// range: 0xffffff800805dd48-0xffffff800805de07 inclusive
// range: 0xffffff800805df50-0xffffff800805dfc3 inclusive
// range: 0xffffff800805dfc8-0xffffff800805dfef inclusive
// range: 0xffffff800805e090-0xffffff800805e0a3 inclusive
// range: 0xffffff800805e0a8-0xffffff800805e0fb inclusive
// range: 0xffffff800805e100-0xffffff800805e10b inclusive
// range: 0xffffff800805e110-0xffffff800805e223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800805d548(long param_1)

{
  ulong *puVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  
  uVar10 = param_1 + 0x80;
  FUN_ffffff8008014090();
  puVar22 = *(ulong **)(param_1 + 0xf8);
  if (((*(int *)(param_1 + 100) == 0) && (*(long *)(param_1 + 200) != 0)) &&
     ((*(long *)(param_1 + 0x18) != 0x100 || ((*(byte *)(param_1 + 0x3c4) >> 3 & 1) == 0)))) {
    uVar18 = DAT_ffffff80089d298c >> 1;
    if ((DAT_ffffff800869935c & 1) == 0) {
      uVar18 = DAT_ffffff80089d298c;
    }
    lVar11 = puVar22[4] - (ulong)uVar18;
    if ((long)((puVar22[4] - (ulong)uVar18) - *(long *)(param_1 + 0xd0)) < 1) {
      lVar11 = *(long *)(param_1 + 0xd0);
    }
    *(long *)(param_1 + 0xd0) = lVar11;
    *(ulong *)(param_1 + 0xd0) = lVar11 - puVar22[4];
  }
  uVar27 = *(ulong *)(puVar22[0x19] + 0x8a0);
  if (*(long *)(param_1 + 0x180) != 0) {
    uVar24 = uVar27 - *(long *)(param_1 + 0x180);
    if ((long)uVar24 < 0) {
      *(ulong *)(param_1 + 0x180) = uVar27;
    }
    else {
      uVar24 = uVar24 >> 10;
      if (uVar24 != 0) {
        uVar3 = *(undefined4 *)(puVar22[0x19] + 0x918);
        uVar14 = puVar22[7];
        uVar17 = *(ulong *)(param_1 + 0x80);
        uVar18 = *(uint *)(param_1 + 0xb8);
        *(ulong *)(param_1 + 0x180) = uVar27;
        lVar11 = FUN_ffffff800845e7f0(0,uVar3);
        iVar9 = FUN_ffffff8008011548(0,uVar3);
        lVar13 = (uVar17 >> 10) * (ulong)uVar18;
        uVar18 = *(uint *)(param_1 + 0x194);
        if (uVar24 + uVar18 < 0x400) {
          uVar17 = uVar24 * lVar11 >> 10;
          if (lVar13 != 0) {
            bVar6 = false;
            goto LAB_ffffff800805df60;
          }
          if (uVar10 != uVar14) {
            *(uint *)(param_1 + 0x194) = uVar18 + (int)uVar24;
            goto LAB_ffffff800805d5a8;
          }
          bVar6 = false;
LAB_ffffff800805e140:
          iVar25 = (int)uVar17;
          iVar26 = *(int *)(param_1 + 400);
LAB_ffffff800805e144:
          iVar23 = (int)uVar24;
          *(int *)(param_1 + 400) = iVar26 + iVar9 * iVar25;
LAB_ffffff800805df78:
          *(uint *)(param_1 + 0x194) = uVar18 + iVar23;
          if (!bVar6) goto LAB_ffffff800805d5a8;
        }
        else {
          *(undefined4 *)(param_1 + 0x194) = 0;
          uVar17 = lVar11 * (ulong)(0x400 - uVar18) >> 10;
          if (lVar13 == 0) {
            uVar28 = *(ulong *)(param_1 + 0x188);
          }
          else {
            uVar28 = *(long *)(param_1 + 0x188) + (uVar17 & 0xffffffff) * lVar13;
            *(ulong *)(param_1 + 0x188) = uVar28;
          }
          if (uVar10 == uVar14) {
            *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + (int)uVar17 * iVar9;
          }
          uVar17 = uVar24 - (0x400 - uVar18);
          uVar24 = uVar17 & 0x3ff;
          uVar17 = (uVar17 >> 10) + 1;
          if (uVar17 < 0x7e1) {
            uVar20 = uVar17 & 0xffffffff;
            uVar21 = uVar17 & 0xffffffff;
            uVar18 = (uint)uVar17;
            if (0x1f < uVar17) {
              uVar21 = (ulong)(uVar18 & 0x1f);
              uVar28 = uVar28 >> (uVar17 >> 5 & 0x3f);
            }
            uVar19 = (uVar28 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4) >>
                     0x20;
            if (uVar28 >> 0x20 != 0) {
              uVar19 = uVar19 + (uVar28 >> 0x20) *
                                (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar21 * 4);
            }
            *(ulong *)(param_1 + 0x188) = uVar19;
            uVar4 = *(uint *)(param_1 + 400);
            if (0x1f < uVar17) {
              uVar20 = (ulong)(uVar18 & 0x1f);
              uVar4 = uVar4 >> ((ulong)(uVar18 >> 5) & 0x3f);
            }
            iVar26 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4) * (ulong)uVar4 >>
                          0x20);
          }
          else {
            iVar26 = 0;
            uVar19 = 0;
            *(undefined8 *)(param_1 + 0x188) = 0;
          }
          *(int *)(param_1 + 400) = iVar26;
          uVar17 = FUN_ffffff8008057858();
          uVar17 = (uVar17 & 0xffffffff) * lVar11 >> 10;
          iVar23 = (int)uVar17;
          if (lVar13 != 0) {
            *(ulong *)(param_1 + 0x188) = uVar19 + (uVar17 & 0xffffffff) * lVar13;
            if (uVar10 == uVar14) {
              bVar6 = true;
              uVar17 = lVar11 * uVar24 >> 10;
              *(int *)(param_1 + 400) = iVar26 + iVar9 * iVar23;
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              bVar6 = true;
              uVar17 = lVar11 * uVar24 >> 10;
            }
LAB_ffffff800805df60:
            iVar23 = (int)uVar24;
            *(ulong *)(param_1 + 0x188) = *(long *)(param_1 + 0x188) + lVar13 * uVar17;
            if (uVar10 == uVar14) goto LAB_ffffff800805e140;
            goto LAB_ffffff800805df78;
          }
          if (uVar10 == uVar14) {
            bVar6 = true;
            iVar26 = iVar26 + iVar9 * iVar23;
            uVar18 = 0;
            iVar25 = (int)(lVar11 * uVar24 >> 10);
            goto LAB_ffffff800805e144;
          }
          *(int *)(param_1 + 0x194) = (int)uVar24;
        }
        *(ulong *)(param_1 + 0x198) = *(ulong *)(param_1 + 0x188) / 0xba7e;
        *(ulong *)(param_1 + 0x1a0) = (ulong)(*(uint *)(param_1 + 400) >> 1) / 0x5d3f;
      }
    }
  }
LAB_ffffff800805d5a8:
  if (puVar22[0x14] != 0) {
    puVar1 = puVar22 + 0x14;
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar10 = *puVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar6) {
        *puVar1 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    uVar24 = puVar22[0xe] - uVar10;
    puVar22[0x13] = 1;
    if (puVar22[0xe] < uVar24) {
      uVar24 = 0;
    }
    puVar22[0xe] = uVar24;
    uVar10 = puVar22[0xc] + uVar10 * -0xba7e;
    if (puVar22[0xc] < uVar10) {
      uVar10 = 0;
    }
    puVar22[0xc] = uVar10;
  }
  bVar8 = 0;
  if (puVar22[0x15] != 0) {
    puVar1 = puVar22 + 0x15;
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar10 = *puVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar6) {
        *puVar1 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    bVar8 = 1;
    uVar24 = puVar22[0xf] - uVar10;
    puVar22[0x13] = 1;
    if (puVar22[0xf] < uVar24) {
      uVar24 = 0;
    }
    puVar22[0xf] = uVar24;
    uVar18 = (uint)puVar22[0xd] + (int)uVar10 * -0xba7e;
    if ((uint)puVar22[0xd] < uVar18) {
      uVar18 = 0;
    }
    *(uint *)(puVar22 + 0xd) = uVar18;
  }
  uVar10 = puVar22[0x19];
  if ((long)(uVar27 - puVar22[0xb]) < 0) {
    bVar7 = 0;
    puVar22[0xb] = uVar27;
    goto LAB_ffffff800805d67c;
  }
  uVar24 = uVar27 - puVar22[0xb] >> 10;
  bVar7 = 0;
  if (uVar24 == 0) goto LAB_ffffff800805d67c;
  uVar3 = *(undefined4 *)(uVar10 + 0x918);
  uVar10 = *puVar22;
  puVar22[0xb] = uVar27;
  uVar27 = puVar22[7];
  lVar11 = FUN_ffffff800845e7f0(0,uVar3);
  iVar9 = FUN_ffffff8008011548(0,uVar3);
  uVar10 = uVar10 >> 10;
  uVar18 = *(uint *)((long)puVar22 + 0x6c);
  if (uVar24 + uVar18 < 0x400) {
    bVar7 = 0;
    bVar6 = false;
    uVar14 = uVar24 * lVar11 >> 10;
    if (uVar10 != 0) goto LAB_ffffff800805dd64;
LAB_ffffff800805dd88:
    iVar23 = (int)uVar24;
    if (uVar27 != 0) {
      iVar26 = (int)puVar22[0xd];
LAB_ffffff800805dd94:
      iVar23 = (int)uVar24;
      *(int *)(puVar22 + 0xd) = iVar26 + iVar9 * (int)uVar14;
    }
    *(uint *)((long)puVar22 + 0x6c) = uVar18 + iVar23;
    if (bVar6) goto LAB_ffffff800805dda8;
  }
  else {
    *(undefined4 *)((long)puVar22 + 0x6c) = 0;
    uVar14 = lVar11 * (ulong)(0x400 - uVar18) >> 10;
    if (uVar10 == 0) {
      uVar17 = puVar22[0xc];
    }
    else {
      lVar13 = (uVar14 & 0xffffffff) * uVar10;
      uVar17 = lVar13 + puVar22[0xc];
      puVar22[0xc] = uVar17;
      if (puVar22 != (ulong *)0x0) {
        puVar22[0x10] = puVar22[0x10] + lVar13;
      }
    }
    if (uVar27 != 0) {
      *(int *)(puVar22 + 0xd) = (int)puVar22[0xd] + (int)uVar14 * iVar9;
    }
    uVar14 = uVar24 - (0x400 - uVar18);
    uVar24 = uVar14 & 0x3ff;
    uVar14 = (uVar14 >> 10) + 1;
    uVar18 = (uint)uVar14;
    if (uVar14 < 0x7e1) {
      uVar20 = uVar14 & 0xffffffff;
      uVar19 = uVar14 & 0xffffffff;
      if (0x1f < uVar14) {
        uVar19 = (ulong)(uVar18 & 0x1f);
        uVar17 = uVar17 >> (uVar14 >> 5 & 0x3f);
      }
      uVar28 = (uVar17 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4) >> 0x20;
      if (uVar17 >> 0x20 != 0) {
        uVar28 = uVar28 + (uVar17 >> 0x20) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar19 * 4);
      }
      puVar22[0xc] = uVar28;
      if (puVar22 != (ulong *)0x0) {
        uVar19 = puVar22[0x10];
        if (0x1f < uVar14) {
          uVar20 = (ulong)(uVar18 & 0x1f);
          uVar19 = uVar19 >> ((ulong)(uVar18 >> 5) & 0x3f);
        }
        uVar17 = (uVar19 & 0xffffffff) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4) >>
                 0x20;
        if (uVar19 >> 0x20 != 0) {
          uVar17 = uVar17 + (uVar19 >> 0x20) * (ulong)*(uint *)(&DAT_ffffff8008699458 + uVar20 * 4);
        }
        goto LAB_ffffff800805daa0;
      }
LAB_ffffff800805dab0:
      uVar17 = uVar14 & 0xffffffff;
      uVar4 = (uint)puVar22[0xd];
      if (0x1f < uVar14) {
        uVar4 = uVar4 >> ((ulong)(uVar18 >> 5) & 0x3f);
        uVar17 = (ulong)(uVar18 & 0x1f);
      }
      iVar26 = (int)((ulong)*(uint *)(&DAT_ffffff8008699458 + uVar17 * 4) * (ulong)uVar4 >> 0x20);
    }
    else {
      puVar22[0xc] = 0;
      uVar28 = 0;
      if (puVar22 != (ulong *)0x0) {
        uVar17 = 0;
LAB_ffffff800805daa0:
        puVar22[0x10] = uVar17;
        if (uVar14 < 0x7e1) goto LAB_ffffff800805dab0;
      }
      iVar26 = 0;
    }
    *(int *)(puVar22 + 0xd) = iVar26;
    uVar14 = FUN_ffffff8008057858();
    uVar14 = (uVar14 & 0xffffffff) * lVar11 >> 10;
    iVar23 = (int)uVar14;
    if (uVar10 != 0) {
      lVar13 = (uVar14 & 0xffffffff) * uVar10;
      puVar22[0xc] = lVar13 + uVar28;
      if (puVar22 == (ulong *)0x0) goto LAB_ffffff800805e0d0;
      puVar22[0x10] = puVar22[0x10] + lVar13;
      if (uVar27 == 0) goto LAB_ffffff800805db20;
      bVar7 = 1;
      bVar6 = true;
      *(int *)(puVar22 + 0xd) = iVar26 + iVar23 * iVar9;
      uVar14 = lVar11 * uVar24 >> 10;
      lVar11 = uVar10 * uVar14;
      puVar22[0xc] = puVar22[0xc] + lVar11;
LAB_ffffff800805dd78:
      puVar22[0x10] = puVar22[0x10] + lVar11;
LAB_ffffff800805dd84:
      uVar18 = *(uint *)((long)puVar22 + 0x6c);
      goto LAB_ffffff800805dd88;
    }
LAB_ffffff800805e0d0:
    if (uVar27 != 0) {
      iVar26 = iVar26 + iVar9 * iVar23;
      *(int *)(puVar22 + 0xd) = iVar26;
      uVar14 = lVar11 * uVar24 >> 10;
      if (uVar10 != 0) {
        bVar7 = 1;
        bVar6 = true;
        goto LAB_ffffff800805dd64;
      }
      bVar7 = 1;
      uVar18 = *(uint *)((long)puVar22 + 0x6c);
      bVar6 = true;
      goto LAB_ffffff800805dd94;
    }
    if (uVar10 != 0) {
LAB_ffffff800805db20:
      bVar7 = 1;
      bVar6 = true;
      uVar14 = lVar11 * uVar24 >> 10;
LAB_ffffff800805dd64:
      lVar11 = uVar10 * uVar14;
      puVar22[0xc] = puVar22[0xc] + lVar11;
      if (puVar22 != (ulong *)0x0) goto LAB_ffffff800805dd78;
      goto LAB_ffffff800805dd84;
    }
    bVar7 = 1;
    *(int *)((long)puVar22 + 0x6c) = *(int *)((long)puVar22 + 0x6c) + (int)uVar24;
LAB_ffffff800805dda8:
    puVar22[0xe] = puVar22[0xc] / 0xba7e;
    if (puVar22 != (ulong *)0x0) {
      puVar22[0x11] = puVar22[0x10] / 0xba7e;
    }
    puVar22[0xf] = (ulong)((uint)puVar22[0xd] >> 1) / 0x5d3f;
  }
  uVar10 = puVar22[0x19];
LAB_ffffff800805d67c:
  if ((((bool)(bVar8 | bVar7)) &&
      (lVar11 = tpidr_el1, puVar22 == (ulong *)(&DAT_ffffff8008983768 + lVar11))) &&
     (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar11), puVar12 != (undefined8 *)0x0)) {
    (*(code *)*puVar12)(puVar12,*(undefined8 *)(uVar10 + 0x898),0);
  }
  lVar11 = *(long *)(param_1 + 0x100);
  if ((lVar11 != 0) && (*(long *)(lVar11 + 0x98) != 0)) {
    *(undefined8 *)(lVar11 + 0x98) = 0;
    lVar16 = *(long *)(param_1 + 0xf8);
    *(undefined8 *)(lVar16 + 0x98) = 1;
    lVar15 = *(long *)(param_1 + 0x100);
    lVar13 = *(long *)(lVar15 + 0x78);
    lVar11 = lVar13 - *(long *)(param_1 + 0x1a0);
    if (lVar11 != 0) {
      *(long *)(param_1 + 0x1a0) = lVar13;
      *(int *)(param_1 + 400) = (int)lVar13 * 0xba7e;
      uVar10 = lVar11 + *(ulong *)(lVar16 + 0x78);
      if (lVar11 < 0 && *(ulong *)(lVar16 + 0x78) < uVar10) {
        uVar10 = 0;
      }
      *(ulong *)(lVar16 + 0x78) = uVar10;
      *(int *)(lVar16 + 0x68) = (int)*(undefined8 *)(lVar16 + 0x78) * 0xba7e;
      lVar15 = *(long *)(param_1 + 0x100);
    }
    lVar11 = *(long *)(lVar15 + 0x70);
    if (lVar11 != 0) {
      uVar10 = lVar11 + ((*(long *)(*(long *)(lVar15 + 0xe8) + 0x100) + 1) -
                        *(long *)(lVar15 + 0x90));
      uVar27 = *(ulong *)(*(long *)(lVar15 + 0xe8) + 200) >> 10;
      if (uVar27 < uVar10) {
        lVar13 = lVar11 * uVar27;
        lVar11 = 0;
        if (uVar10 != 0) {
          lVar11 = lVar13 / (long)uVar10;
        }
      }
    }
    lVar13 = lVar11 - *(long *)(param_1 + 0x198);
    if (lVar13 != 0) {
      *(long *)(param_1 + 0x198) = lVar11;
      *(long *)(param_1 + 0x188) = lVar11 * 0xba7e;
      uVar10 = lVar13 + *(ulong *)(lVar16 + 0x70);
      uVar18 = (uint)((ulong)lVar13 >> 0x3f);
      if ((uVar18 & *(ulong *)(lVar16 + 0x70) < uVar10) != 0) {
        uVar10 = 0;
      }
      *(ulong *)(lVar16 + 0x70) = uVar10;
      *(long *)(lVar16 + 0x60) = *(long *)(lVar16 + 0x70) * 0xba7e;
      if (*(int *)(param_1 + 0xb8) != 0) {
        uVar10 = lVar13 + *(ulong *)(lVar16 + 0x88);
        if ((uVar18 & *(ulong *)(lVar16 + 0x88) < uVar10) != 0) {
          uVar10 = 0;
        }
        *(ulong *)(lVar16 + 0x88) = uVar10;
        *(long *)(lVar16 + 0x80) = *(long *)(lVar16 + 0x88) * 0xba7e;
      }
    }
  }
  uVar10 = puVar22[0xe] - *(long *)(param_1 + 0x198);
  if (puVar22[0xe] < uVar10) {
    uVar10 = 0;
  }
  puVar22[0xe] = uVar10;
  uVar10 = puVar22[0xc] - *(long *)(param_1 + 0x188);
  if (puVar22[0xc] < uVar10) {
    uVar10 = 0;
  }
  puVar22[0xc] = uVar10;
  uVar10 = puVar22[0xf] - *(long *)(param_1 + 0x1a0);
  if (puVar22[0xf] < uVar10) {
    uVar10 = 0;
  }
  puVar22[0xf] = uVar10;
  iVar9 = *(int *)(param_1 + 400);
  puVar22[0x13] = 1;
  uVar18 = (uint)puVar22[0xd] - iVar9;
  if ((uint)puVar22[0xd] < uVar18) {
    uVar18 = 0;
  }
  *(uint *)(puVar22 + 0xd) = uVar18;
  lVar11 = tpidr_el1;
  if ((puVar22 == (ulong *)(&DAT_ffffff8008983768 + lVar11)) &&
     (puVar12 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar11), puVar12 != (undefined8 *)0x0)) {
    (*(code *)*puVar12)(puVar12,*(undefined8 *)(puVar22[0x19] + 0x898),0);
  }
  uVar10 = puVar22[0xe] - puVar22[0x12];
  if (puVar22[0x1d] != 0xffffff8008aa3100) {
    uVar27 = -uVar10;
    if (-1 < (long)uVar10) {
      uVar27 = uVar10;
    }
    if (puVar22[0x12] >> 6 < uVar27) {
      plVar2 = (long *)(puVar22[0x1d] + 0x100);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar6) {
          *plVar2 = *plVar2 + uVar10;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      puVar22[0x12] = puVar22[0xe];
    }
  }
  FUN_ffffff80080578b8(*(undefined8 *)(param_1 + 0xf0));
  return;
}

