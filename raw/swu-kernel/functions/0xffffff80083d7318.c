// 功能：功能未能确认；可见将 0x6bc316f1 写入 _DAT_ffffff8008ad1de8 的操作。
// rea decompile_all
// name: FUN_ffffff80083d7318
// address: 0xffffff80083d7318
// body: available
// range: 0xffffff80083d7318-0xffffff80083d784b inclusive
// range: 0xffffff80083d7850-0xffffff80083d78d3 inclusive
// range: 0xffffff80083d78d8-0xffffff80083d7ceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083d7318(long param_1,long param_2)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  long *plVar16;
  int iVar17;
  int iVar18;
  ulong local_10 [2];
  
  FUN_ffffff8008014090();
  _DAT_ffffff8008ad1de8 = 0x6bc316f1;
  iVar5 = (int)((ulong)(long)*(int *)(param_1 + 0x1240) / 0xac);
  if (iVar5 < 0x81) {
    *(int *)(param_1 + 0x75c) = iVar5;
    iVar5 = iVar5 * 0xac;
  }
  else {
    iVar5 = 0x5600;
    *(undefined4 *)(param_1 + 0x75c) = 0x80;
  }
  *(int *)(param_1 + 0x760) = *(int *)(param_1 + 0x1234) + -1 + iVar5 & -*(int *)(param_1 + 0x1234);
  lVar6 = FUN_ffffff80083e62b0(param_2,0x7fffefff);
  if (lVar6 == 0) {
    if (*(int *)(param_2 + 0x74) == 0) {
      FUN_ffffff80083e7c88(param_1,s_the_layout_volume_was_not_found_ffffff80087c5668);
      return 0xffffffea;
    }
    uVar7 = FUN_ffffff8008141840((long)*(int *)(param_1 + 0x760));
    if (uVar7 == 0) {
      *(undefined8 *)(param_1 + 0x768) = 0xfffffffffffffff4;
      return 0xfffffff4;
    }
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x75c)) {
      do {
        lVar6 = (long)iVar5;
        iVar5 = iVar5 + 1;
        FUN_ffffff8008270300(uVar7 + lVar6 * 0xac,0xffffff8008ad1d40,0xac);
      } while (iVar5 < *(int *)(param_1 + 0x75c));
    }
    iVar5 = FUN_ffffff80083d6ef0(param_1,param_2,0,uVar7);
    if ((iVar5 == 0) && (iVar5 = FUN_ffffff80083d6ef0(param_1,param_2,1,uVar7), iVar5 == 0)) {
      uVar15 = uVar7;
    }
    else {
      uVar15 = (ulong)iVar5;
      FUN_ffffff8008140e08(uVar7);
    }
    *(ulong *)(param_1 + 0x768) = uVar15;
  }
  else {
    if (2 < *(int *)(lVar6 + 8)) {
      FUN_ffffff80083e7c88(param_1,s_too_many_LEBs___d__in_layout_vol_ffffff80087c5688);
      return 0xffffffea;
    }
    local_10[0] = 0;
    local_10[1] = 0;
    lVar6 = FUN_ffffff8008277c00(lVar6 + 0x38);
    if (lVar6 == 0) {
      uVar15 = 0;
LAB_ffffff80083d7b0c:
      uVar12 = 0xffffffffffffffea;
      FUN_ffffff80083e7c88(param_1,s_both_volume_tables_are_corrupted_ffffff80087c56f8);
      uVar7 = local_10[0];
LAB_ffffff80083d74f0:
      FUN_ffffff8008140e08(uVar7);
      FUN_ffffff8008140e08(uVar15);
      uVar15 = uVar12;
    }
    else {
      lVar11 = lVar6 + -0x20;
      do {
        while( true ) {
          iVar5 = *(int *)(lVar11 + 0xc);
          uVar7 = FUN_ffffff8008141840((long)*(int *)(param_1 + 0x760));
          iVar18 = *(int *)(lVar11 + 0xc);
          local_10[iVar5] = uVar7;
          if (local_10[iVar18] == 0) {
            uVar12 = 0xfffffffffffffff4;
            uVar15 = local_10[1];
            uVar7 = local_10[0];
            goto LAB_ffffff80083d74f0;
          }
          iVar5 = FUN_ffffff80083e0db8
                            (param_1,local_10[iVar18],*(undefined4 *)(lVar11 + 4),
                             *(undefined4 *)(param_1 + 0x1244),*(undefined4 *)(param_1 + 0x760));
          if (iVar5 != 5 && iVar5 != -0x4a) break;
          *(byte *)(lVar11 + 0x10) = *(byte *)(lVar11 + 0x10) | 1;
          lVar6 = FUN_ffffff8008277dd0(lVar6);
          lVar11 = lVar6 + -0x20;
          if (lVar6 == 0) goto LAB_ffffff80083d7464;
        }
        if (iVar5 != 0) {
          uVar12 = (ulong)iVar5;
          uVar15 = local_10[1];
          uVar7 = local_10[0];
          goto LAB_ffffff80083d74f0;
        }
        lVar6 = FUN_ffffff8008277dd0(lVar6);
        lVar11 = lVar6 + -0x20;
      } while (lVar6 != 0);
LAB_ffffff80083d7464:
      uVar7 = local_10[0];
      if (local_10[0] == 0) {
LAB_ffffff80083d7c64:
        uVar15 = local_10[1];
        if (local_10[1] == 0) goto LAB_ffffff80083d7b0c;
        iVar5 = FUN_ffffff80083d6b70(param_1,local_10[1]);
        if (iVar5 < 0) {
          uVar12 = 0xffffffffffffffea;
          uVar7 = local_10[0];
        }
        else {
          if (iVar5 != 0) goto LAB_ffffff80083d7b0c;
          FUN_ffffff80083e7bb8(param_1,s_volume_table_copy__1_is_corrupte_ffffff80087c5720);
          iVar5 = FUN_ffffff80083d6ef0(param_1,param_2,0,uVar15);
          if (iVar5 == 0) {
            FUN_ffffff80083e7ad0(param_1,s_volume_table_was_restored_ffffff80087c56d8);
            FUN_ffffff8008140e08(uVar7);
            goto LAB_ffffff80083d7504;
          }
          uVar12 = (ulong)iVar5;
          uVar7 = local_10[0];
        }
        goto LAB_ffffff80083d74f0;
      }
      iVar5 = FUN_ffffff80083d6b70(param_1,local_10[0]);
      uVar15 = local_10[1];
      if (iVar5 < 0) {
        uVar12 = 0xffffffffffffffea;
        goto LAB_ffffff80083d74f0;
      }
      if (iVar5 != 0) goto LAB_ffffff80083d7c64;
      if ((local_10[1] == 0) ||
         (iVar5 = FUN_ffffff8008270110(uVar7,local_10[1],(long)*(int *)(param_1 + 0x760)),
         iVar5 != 0)) {
        FUN_ffffff80083e7bb8(param_1,s_volume_table_copy__2_is_corrupte_ffffff80087c56b0);
        iVar5 = FUN_ffffff80083d6ef0(param_1,param_2,1,uVar7);
        if (iVar5 != 0) {
          uVar12 = (ulong)iVar5;
          goto LAB_ffffff80083d74f0;
        }
        FUN_ffffff80083e7ad0(param_1,s_volume_table_was_restored_ffffff80087c56d8);
      }
      FUN_ffffff8008140e08(uVar15);
      uVar15 = uVar7;
    }
LAB_ffffff80083d7504:
    *(ulong *)(param_1 + 0x768) = uVar15;
  }
  if (0xfffffffffffff000 < uVar15) {
    s_layout_volume_ffffff80087c57a8[0] = s_layout_volume_ffffff80087c57a8[0];
    s_layout_volume_ffffff80087c57a8[1] = s_layout_volume_ffffff80087c57a8[1];
    s_layout_volume_ffffff80087c57a8[2] = s_layout_volume_ffffff80087c57a8[2];
    s_layout_volume_ffffff80087c57a8[3] = s_layout_volume_ffffff80087c57a8[3];
    s_layout_volume_ffffff80087c57a8[4] = s_layout_volume_ffffff80087c57a8[4];
    s_layout_volume_ffffff80087c57a8[5] = s_layout_volume_ffffff80087c57a8[5];
    s_layout_volume_ffffff80087c57a8[6] = s_layout_volume_ffffff80087c57a8[6];
    s_layout_volume_ffffff80087c57a8[7] = s_layout_volume_ffffff80087c57a8[7];
    s_layout_volume_ffffff80087c57a8[8] = s_layout_volume_ffffff80087c57a8[8];
    s_layout_volume_ffffff80087c57a8[9] = s_layout_volume_ffffff80087c57a8[9];
    s_layout_volume_ffffff80087c57a8[10] = s_layout_volume_ffffff80087c57a8[10];
    s_layout_volume_ffffff80087c57a8[0xb] = s_layout_volume_ffffff80087c57a8[0xb];
    s_layout_volume_ffffff80087c57a8[0xc] = s_layout_volume_ffffff80087c57a8[0xc];
    s_layout_volume_ffffff80087c57a8[0xd] = s_layout_volume_ffffff80087c57a8[0xd];
    return uVar15 & 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x75c);
  *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x1224) - *(int *)(param_1 + 0x1228);
  if (iVar5 < 1) {
    iVar17 = 0;
    iVar18 = 0;
  }
  else {
    plVar16 = (long *)(param_1 + 0x330);
    iVar17 = 0;
    iVar18 = 0;
LAB_ffffff80083d7568:
    do {
      puVar1 = (uint *)(uVar15 + (long)iVar18 * 0xac);
      if (*(int *)(uVar15 + (long)iVar18 * 0xac) != 0) {
        lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x418);
        if (lVar6 == 0) goto LAB_ffffff80083d7a20;
        uVar3 = (*puVar1 & 0xff00ff00) >> 8 | (*puVar1 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
        *(uint *)(lVar6 + 0x338) = uVar3;
        uVar14 = (puVar1[1] & 0xff00ff00) >> 8 | (puVar1[1] & 0xff00ff) << 8;
        *(uint *)(lVar6 + 0x358) = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar14 = (puVar1[2] & 0xff00ff00) >> 8 | (puVar1[2] & 0xff00ff) << 8;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        *(uint *)(lVar6 + 0x35c) = uVar14;
        *(byte *)(lVar6 + 0x410) =
             *(byte *)(lVar6 + 0x410) & 0xf8 |
             *(byte *)(lVar6 + 0x410) & 3 | (*(byte *)((long)puVar1 + 0xd) & 1) << 2;
        if ((char)puVar1[3] == '\x01') {
          *(undefined4 *)(lVar6 + 0x33c) = 3;
          uVar2 = *(ushort *)((long)puVar1 + 0xe);
        }
        else {
          *(undefined4 *)(lVar6 + 0x33c) = 4;
          uVar2 = *(ushort *)((long)puVar1 + 0xe);
        }
        *(uint *)(lVar6 + 0x340) = *(int *)(param_1 + 0x1240) - uVar14;
        uVar14 = (uint)(uVar2 >> 8) | (uint)uVar2 << 8 & 0xffff;
        *(uint *)(lVar6 + 0x360) = uVar14;
        FUN_ffffff8008270300(lVar6 + 0x364,puVar1 + 4,(short)uVar14);
        *(undefined1 *)(lVar6 + (int)((uint)(uVar2 >> 8) | (uint)uVar2 << 8 & 0xffff) + 0x364) = 0;
        *(int *)(lVar6 + 800) = iVar18;
        if ((puVar1[0x24] & 1) != 0) {
          if (*(int *)(param_1 + 0x758) != -1) {
            uVar7 = 0xffffffea;
            FUN_ffffff80083e7c88
                      (param_1,s_more_than_one_auto_resize_volume_ffffff80087c5748,
                       *(int *)(param_1 + 0x758),iVar18);
            FUN_ffffff8008151e68(lVar6);
            goto LAB_ffffff80083d7948;
          }
          *(int *)(param_1 + 0x758) = iVar18;
        }
        if (*plVar16 != 0) {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c5620,s_init_volumes_ffffff80086f3f28,0x23f,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
          uVar3 = *(uint *)(lVar6 + 0x338);
        }
        *plVar16 = lVar6;
        iVar17 = iVar17 + uVar3;
        iVar5 = *(int *)(lVar6 + 0x33c);
        iVar9 = *(int *)(param_1 + 0x328);
        *(long *)(lVar6 + 0x318) = param_1;
        *(int *)(param_1 + 0x328) = iVar9 + 1;
        if (iVar5 == 3) {
          iVar18 = iVar18 + 1;
          iVar5 = *(int *)(param_1 + 0x75c);
          plVar16 = plVar16 + 1;
          *(uint *)(lVar6 + 0x344) = uVar3;
          *(int *)(lVar6 + 0x348) = *(int *)(lVar6 + 0x340);
          *(long *)(lVar6 + 0x350) = (long)(int)uVar3 * (long)*(int *)(lVar6 + 0x340);
          if (iVar5 <= iVar18) break;
          goto LAB_ffffff80083d7568;
        }
        puVar8 = (undefined4 *)FUN_ffffff80083e62b0(param_2,iVar18);
        if ((puVar8 != (undefined4 *)0x0) && (iVar5 = puVar8[2], iVar5 != 0)) {
          if (iVar5 == puVar8[4]) {
            *(int *)(lVar6 + 0x344) = iVar5;
            lVar11 = (long)(iVar5 + -1) * (long)*(int *)(lVar6 + 0x340);
            iVar5 = *(int *)(param_1 + 0x75c);
            *(long *)(lVar6 + 0x350) = lVar11;
            *(long *)(lVar6 + 0x350) = (int)puVar8[5] + lVar11;
            *(undefined4 *)(lVar6 + 0x348) = puVar8[5];
            goto LAB_ffffff80083d7558;
          }
          FUN_ffffff80083e7bb8
                    (param_1,s_static_volume__d_misses__d_LEBs___ffffff80087c5778,*puVar8,
                     puVar8[4] - iVar5);
          *(byte *)(lVar6 + 0x410) = *(byte *)(lVar6 + 0x410) | 2;
        }
        iVar5 = *(int *)(param_1 + 0x75c);
      }
LAB_ffffff80083d7558:
      iVar18 = iVar18 + 1;
      plVar16 = plVar16 + 1;
    } while (iVar18 < iVar5);
  }
  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x418);
  if (lVar6 == 0) {
LAB_ffffff80083d7a20:
    uVar7 = 0xfffffff4;
    goto LAB_ffffff80083d7948;
  }
  iVar9 = 2;
  *(undefined4 *)(lVar6 + 0x33c) = 3;
  *(undefined4 *)(lVar6 + 0x338) = 2;
  *(undefined4 *)(lVar6 + 0x358) = 1;
  lVar11 = *(long *)(param_1 + (long)iVar18 * 8 + 0x330);
  uVar10 = CONCAT26(s_layout_volume_ffffff80087c57a8._6_2_,s_layout_volume_ffffff80087c57a8._0_6_);
  *(undefined4 *)(lVar6 + 0x360) = 0xd;
  uVar4 = CONCAT62(s_layout_volume_ffffff80087c57a8._8_6_,s_layout_volume_ffffff80087c57a8._6_2_);
  *(undefined8 *)(lVar6 + 0x364) = uVar10;
  *(undefined8 *)(lVar6 + 0x36a) = uVar4;
  iVar5 = *(int *)(param_1 + 0x1240);
  *(int *)(lVar6 + 0x340) = iVar5;
  uVar3 = iVar5 - *(int *)(lVar6 + 0x35c);
  *(undefined4 *)(lVar6 + 800) = 0x7fffefff;
  *(undefined4 *)(lVar6 + 0x324) = 1;
  *(undefined4 *)(lVar6 + 0x344) = 2;
  iVar5 = 0;
  *(undefined4 *)(lVar6 + 0x348) = 2;
  *(ulong *)(lVar6 + 0x350) = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
  if (lVar11 == 0) {
LAB_ffffff80083d7734:
    iVar5 = iVar5 + *(int *)(param_1 + 0x75c);
  }
  else {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_init_volumes_ffffff80086f3f28,0x283,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = *(int *)(lVar6 + 800);
    iVar9 = *(int *)(lVar6 + 0x338);
    if (0x7fffeffe < iVar5) {
      iVar5 = iVar5 + -0x7fffefff;
      goto LAB_ffffff80083d7734;
    }
  }
  iVar17 = iVar17 + iVar9;
  *(long *)(lVar6 + 0x318) = param_1;
  *(long *)(param_1 + (long)iVar5 * 8 + 0x330) = lVar6;
  *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + 1;
  if (*(int *)(param_1 + 0x748) < iVar17) {
    uVar7 = 0xffffffe4;
    FUN_ffffff80083e7c88(param_1,s_not_enough_PEBs__required__d__av_ffffff80087c57b8);
    if (*(int *)(param_1 + 0x1228) != 0) {
      FUN_ffffff80083e7c88(param_1,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
    }
  }
  else {
    *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) - iVar17;
    *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + iVar17;
    iVar5 = *(int *)(param_1 + 0x75c) + 1;
    if (iVar5 < *(int *)(param_2 + 0x6c)) {
      FUN_ffffff80083e7c88
                (param_1,s_found__d_volumes_while_attaching_ffffff80087c5810,
                 *(int *)(param_2 + 0x6c),1);
    }
    else {
      if (*(int *)(param_2 + 0x70) < iVar5 || 0x7fffeffe < *(int *)(param_2 + 0x70)) {
        plVar16 = (long *)(param_1 + 0x330);
        iVar18 = 0;
        if (0 < iVar5) {
          do {
            puVar8 = (undefined4 *)FUN_ffffff80083e62b0(param_2,iVar18);
            lVar6 = *plVar16;
            if (lVar6 == 0) {
              if (puVar8 != (undefined4 *)0x0) {
LAB_ffffff80083d7808:
                FUN_ffffff80083e62f0(param_2,puVar8);
              }
            }
            else {
              iVar5 = *(int *)(lVar6 + 0x338);
              if (iVar5 == 0) {
                if (*(int *)(param_1 + 0x75c) <= iVar18) {
                  lVar6 = sp_el0;
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087c5620,s_check_attaching_info_ffffff80086f3f38,0x2eb,
                             *(undefined4 *)(lVar6 + 0x408));
                  FUN_ffffff8008271810();
                }
                if (puVar8 != (undefined4 *)0x0) {
                  FUN_ffffff80083e7ad0(param_1,s_finish_volume__d_removal_ffffff80087c5868,*puVar8);
                  goto LAB_ffffff80083d7808;
                }
              }
              else if (puVar8 != (undefined4 *)0x0) {
                if ((int)puVar8[1] < iVar5) {
                  if (iVar5 < (int)puVar8[2]) {
                    uVar10 = 2;
                  }
                  else if (puVar8[3] == *(int *)(lVar6 + 0x33c)) {
                    if (iVar5 < (int)puVar8[4]) {
                      uVar10 = 4;
                    }
                    else {
                      if (puVar8[6] == *(int *)(lVar6 + 0x35c)) goto LAB_ffffff80083d7814;
                      uVar10 = 5;
                    }
                  }
                  else {
                    uVar10 = 3;
                  }
                }
                else {
                  uVar10 = 1;
                }
                FUN_ffffff80083e7c88
                          (*(undefined8 *)(lVar6 + 0x318),
                           s_bad_attaching_information__error_ffffff80087c5888,uVar10);
                FUN_ffffff80083e8758(puVar8);
                FUN_ffffff80083e84a0(lVar6);
                goto LAB_ffffff80083d7944;
              }
            }
LAB_ffffff80083d7814:
            iVar18 = iVar18 + 1;
            plVar16 = plVar16 + 1;
          } while (iVar18 < *(int *)(param_1 + 0x75c) + 1);
        }
        return 0;
      }
      FUN_ffffff80083e7c88(param_1,s_too_large_volume_ID__d_found_ffffff80087c5848);
    }
LAB_ffffff80083d7944:
    uVar7 = 0xffffffea;
  }
LAB_ffffff80083d7948:
  FUN_ffffff8008140e08(*(undefined8 *)(param_1 + 0x768));
  if (0 < *(int *)(param_1 + 0x75c) + 1) {
    iVar5 = 0;
    puVar13 = (undefined8 *)(param_1 + 0x330);
    do {
      iVar5 = iVar5 + 1;
      FUN_ffffff8008151e68(*puVar13);
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x75c) + 1);
  }
  return uVar7;
}

