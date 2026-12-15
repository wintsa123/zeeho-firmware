// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、FUN_ram_02d8b3b6、FUN_ram_02d10d20、FUN_ram_02d114ec，使用字符串 "a: %x, [ofset:0x%x, acc_size:0x%x, frmcnt:%d,…"，并访问全局量 LAB_ram_02dfcf1e，根据条件分支处理。
// 名称：FUN_ram_02dfcd92
// 地址：0x2dfcd92
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dfd2f2) */
/* WARNING: Removing unreachable block (ram,0x02dfd35a) */

undefined4 FUN_ram_02dfcd92(int param_1)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int unaff_gp;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int local_64;
  uint local_58;
  int local_54;
  uint local_4c;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint local_38;
  uint *local_34;

  if ((*(int *)(param_1 + 0x6b0) == 0) || (uVar17 = *(uint *)(param_1 + 0x5c), uVar17 == 0)) {
    uVar17 = 1;
  }
  if ((*(uint *)(param_1 + 0x48) >> 4 & 1) == 0) {
    uVar7 = 1;
    local_48 = 0;
    local_58 = uVar17;
  }
  else {
    local_48 = *(uint *)(param_1 + 0xa5c);
    uVar7 = uVar17;
    local_58 = local_48 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x20c);
  puVar15 = *(uint **)(param_1 + 0x1b8);
  local_54 = *(int *)(iVar3 + 0x60);
  uVar13 = *(uint *)(iVar3 + 8);
  local_44 = *(uint **)(iVar3 + 100);
  local_40 = *(uint *)(iVar3 + 4);
  local_34 = *(uint **)(param_1 + 0x1b4);
  puVar10 = (uint *)(param_1 + 0xa77U & 0xfffffffc);
  local_38 = *(uint *)(param_1 + 0x1c4);
  puVar14 = puVar10;
  do {
    if (local_54 < 0x10) {
      if (0xf < local_40) {
        iVar3 = *(int *)(param_1 + 0x20c);
        *(uint *)(iVar3 + 8) = uVar13;
        *(uint *)(param_1 + 0x1c4) = local_38;
        *(uint **)(param_1 + 0x1b8) = puVar15;
        *(uint **)(param_1 + 0x1b4) = local_34;
        *(uint *)(iVar3 + 4) = local_40;
        return 0;
      }
    }
    else {
      if (((uint)local_44 & 3) == 0) {
        puVar14 = local_44;
      }
      else {
        uVar19 = local_44[1];
        uVar20 = local_44[2];
        uVar21 = local_44[3];
        *puVar10 = *local_44;
        puVar10[1] = uVar19;
        puVar10[2] = uVar20;
        puVar10[3] = uVar21;
      }
      local_54 = local_54 + -0x10;
      local_44 = local_44 + 4;
    }
    uVar19 = *puVar14;
    if (puVar14[3] == 0) {
      if ((uVar19 & 0xfeffffff) == *(uint *)(param_1 + 0x78)) {
        uVar13 = uVar13 + 1;
        *(int *)(param_1 + 0xa70) = *(int *)(param_1 + 0xa70) + 1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x19c) < 0) {
        if ((*(int *)(param_1 + 0x1c) == 0) && (*(uint *)(param_1 + 0x18) <= puVar14[2])) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        *(undefined4 *)(param_1 + 0x19c) = uVar4;
      }
      if ((((uVar19 & 0xfffff0ff) == 0x62773030) && (*(int *)(param_1 + 0x6b0) != 0)) ||
         (uVar19 == *(uint *)(param_1 + 0x6e4))) {
        uVar19 = (uVar19 >> 8 & 0xff) - 0x30;
        if (*(int *)(param_1 + 0x6b0) == 0) {
          if (*(byte *)(param_1 + 0x124) == uVar19) {
            uVar20 = 0;
LAB_ram_02dfcf1e:
            iVar8 = *(int *)(param_1 + 0x20c);
            iVar18 = param_1 + uVar20 * 4;
            iVar3 = uVar20 * 4 + iVar8;
            uVar19 = *(uint *)(iVar18 + 0x1e8);
            puVar16 = *(uint **)(iVar3 + 0x14);
            *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1;
            if (200 < *(uint *)(iVar8 + 0x34)) {
              for (uVar21 = 0; uVar21 < uVar17; uVar21 = uVar21 + 1 & 0xff) {
                *(undefined1 *)(param_1 + uVar21 * 0xc + 300) = 1;
              }
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x4000;
              *(undefined4 *)(param_1 + 0x6e4) = 0xffffffff;
            }
            *(undefined4 *)(iVar8 + 0x34) = 0;
            iVar3 = param_1 + uVar20 * 0x30;
            uVar11 = (uint)*(ushort *)(iVar3 + 0x45c);
            uVar21 = puVar14[3];
            if (((uVar11 != 0) && (*(short *)(iVar3 + 0x450) == 0x2000)) &&
               ((9 < ((uVar21 - 1) + uVar11) / uVar11 &&
                (uVar11 = *(uint *)(param_1 + uVar20 * 0x40 + 0x264),
                ((uVar21 + uVar11) - 1) / uVar11 < 10)))) {
              *(short *)(iVar3 + 0x45c) = (short)uVar11;
            }
            uVar11 = (uint)*(ushort *)(param_1 + uVar20 * 0x30 + 0x45c);
            uVar12 = puVar14[1];
            uVar11 = ((uVar21 - 1) + uVar11) / uVar11;
            uVar21 = puVar14[2];
            iVar3 = *(int *)(unaff_gp + -0x1defc);
            *puVar16 = uVar21;
            puVar16[1] = uVar19;
            puVar16[2] = uVar13 | uVar12 & 0xff000000;
            if (iVar3 == 0x2f) {
              FUN_ram_02e6869e("a: %x, [ofset:0x%x, acc_size:0x%x, frmcnt:%d, flag:%x]\n",puVar16,
                               uVar21,uVar19);
            }
            puVar16 = puVar16 + uVar17 * 3;
            iVar3 = *(int *)(param_1 + 0x20c) + (uVar20 + 4) * 4;
            if (puVar16 < *(uint **)(param_1 + 0x198)) {
              *(uint **)(iVar3 + 4) = puVar16;
            }
            else {
              *(uint *)(iVar3 + 4) = *(int *)(param_1 + 0x11c) + uVar20 * 0xc;
            }
            if (*(int *)(param_1 + 0x6e0) == 1) {
              iVar3 = param_1 + uVar20 * 0x40;
              lVar22 = FUN_ram_02d8b3b6(uVar19,1,*(undefined4 *)(iVar3 + 0x264),
                                        *(undefined4 *)(iVar3 + 0x268));
              if ((0xffffffff < lVar22) ||
                 (((int)((ulonglong)lVar22 >> 0x20) == 0 &&
                  (*(uint *)(param_1 + 0x6d4) < (uint)lVar22)))) {
                if (*(int *)(param_1 + 0x6d8) == 0) {
                  *(undefined4 *)(param_1 + 0x6d8) = 1;
                  *local_34 = 0;
                  if (*(int *)(unaff_gp + -0x1defc) == 0x2f) {
                    FUN_ram_02e6869e("### caustion!!!\n");
                  }
                }
                puVar9 = puVar15 + uVar20 * 3;
                *puVar9 = puVar16[uVar17 * -3];
                puVar9[1] = (puVar16 + uVar17 * -3)[1];
                puVar9[2] = 0;
                *(int *)(param_1 + 0x6dc) = *(int *)(param_1 + 0x6dc) + 1;
              }
              if (*(uint *)(param_1 + 0x6dc) == uVar17) {
                *(int *)(param_1 + 0x6d4) = *(int *)(param_1 + 0x6d4) + 1;
                *(undefined4 *)(param_1 + 0x6d8) = 0;
                *(undefined4 *)(param_1 + 0x6dc) = 0;
                local_38 = local_38 + 1;
              }
            }
            *(uint *)(iVar18 + 0x1c8) = uVar11;
            *(uint *)(iVar18 + 0x1e8) = uVar19 + uVar11;
          }
        }
        else {
          uVar20 = 0;
          do {
            if (*(byte *)(param_1 + uVar20 * 0xc + 0x124) == uVar19) goto LAB_ram_02dfcf1e;
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar17);
        }
      }
      else if ((uVar19 & 0xfeffffff) == *(uint *)(param_1 + 0x78)) {
        *(int *)(param_1 + 0xa70) = *(int *)(param_1 + 0xa70) + 1;
        puVar16 = *(uint **)(param_1 + 0x20c);
        puVar16[0xd] = puVar16[0xd] + 1;
        for (uVar19 = 0; uVar19 < uVar17; uVar19 = uVar19 + 1 & 0xff) {
          if ((0xcf < puVar16[uVar19 + 0xe]) &&
             (*(undefined1 *)(param_1 + uVar19 * 0xc + 300) = 1,
             *(uint *)(param_1 + 0x688) == uVar19)) {
            *(undefined4 *)(param_1 + 0x6e4) = 0xffffffff;
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x4000;
          }
          puVar16[uVar19 + 0xe] = 0;
        }
        if (((puVar14[1] >> 4 & 1) != 0) && (*(int *)(param_1 + 0x6e0) != 1)) {
          if (*puVar16 < local_38) {
            FUN_ram_02e6869e("what! buffer overflow\n");
            FUN_ram_02e6869e("keycnt:%d, entry_num: %d, dwTotalFrames:%d\n",local_38,
                             **(undefined4 **)(param_1 + 0x20c),*(undefined4 *)(param_1 + 0x220));
          }
          else if (puVar16[0x16] <= puVar16[0x17]) {
            puVar16[0x17] = puVar16[0x17] - puVar16[0x16];
            local_38 = local_38 + 1;
            *local_34 = uVar13;
            if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0) {
              iVar3 = *(int *)(param_1 + 0x11c);
              uVar19 = puVar14[2];
              if (puVar16[3] != 0) {
                uVar19 = puVar16[4];
              }
              for (uVar20 = local_48; uVar20 < local_58; uVar20 = uVar20 + 1) {
                *puVar15 = uVar19;
                puVar15[1] = *(uint *)(iVar3 + 4);
                puVar15[2] = uVar13;
                puVar15 = puVar15 + uVar7 * 3;
              }
              if (*(int *)(unaff_gp + -0x1defc) == 0x31) {
                FUN_ram_02e6869e("4V/A %x %x [0x%x 0x%x 0x%x 0x%x]\n",local_34,puVar15,uVar13,
                                 puVar15[2],*puVar15,puVar15[1]);
              }
            }
            else {
              uVar19 = *(uint *)(param_1 + 0x5e8);
              uVar2 = (ulonglong)uVar13 * (ulonglong)*(uint *)(param_1 + 0x5e4);
              iVar3 = param_1 + local_48 * 0x40;
              for (local_4c = local_48; local_4c < local_58; local_4c = local_4c + 1) {
                local_64 = (int)(uVar2 >> 0x20);
                lVar22 = (uVar2 & 0xffffffff) * (ulonglong)*(uint *)(iVar3 + 0x268);
                uVar20 = (uint)lVar22;
                iVar8 = (int)((ulonglong)lVar22 >> 0x20) + *(uint *)(iVar3 + 0x268) * local_64;
                if (iVar8 != 0 || uVar20 != 0) {
                  uVar20 = FUN_ram_02d10d20(uVar20,iVar8,
                                            (ulonglong)uVar19 * (ulonglong)*(uint *)(iVar3 + 0x264))
                  ;
                }
                iVar18 = *(int *)(*(int *)(param_1 + 0x20c) + local_4c * 4 + 0x14);
                iVar8 = *(int *)(param_1 + 0x194);
                puVar16 = (uint *)(iVar18 + uVar17 * -0xc);
                if (puVar16 < *(uint **)(param_1 + 0x11c)) {
                  puVar16 = (uint *)((int)puVar16 + iVar8 * 0xc * uVar17);
                }
                while ((iVar8 != 0 &&
                       (iVar5 = (**(code **)(param_1 + 0xcc))
                                          (*(undefined4 *)(param_1 + 0x44),
                                           *(code **)(param_1 + 0xcc)), iVar5 == 0))) {
                  if (*(int *)(unaff_gp + -0x1defc) == 0x30) {
                    FUN_ram_02e6869e("find strm %d? %x %x [0x%x 0x%x, %d]\n",local_4c,uVar20,puVar16
                                     ,puVar16[1],*puVar16,puVar16[2]);
                  }
                  if (puVar16[1] <= uVar20) break;
                  puVar16 = puVar16 + uVar17 * -3;
                  if (puVar16 < *(uint **)(param_1 + 0x11c)) {
                    puVar16 = (uint *)((int)puVar16 + *(int *)(param_1 + 0x194) * 0xc * uVar17);
                  }
                  iVar8 = iVar8 + -1;
                }
                if (iVar18 == *(int *)(param_1 + 0x11c)) {
                  *puVar16 = puVar14[2];
                }
                lVar22 = FUN_ram_02d8b3b6(puVar16[1],90000,*(undefined4 *)(iVar3 + 0x264),
                                          *(undefined4 *)(iVar3 + 0x268));
                iVar8 = (int)((ulonglong)lVar22 >> 0x20);
                uVar21 = (uint)lVar22;
                uVar23 = FUN_ram_02d8b3b6(uVar13,90000,*(undefined4 *)(param_1 + 0x5e4),
                                          *(undefined4 *)(param_1 + 0x5e8));
                iVar18 = (int)(uVar23 >> 0x20);
                uVar11 = (uint)uVar23;
                if ((longlong)uVar23 < lVar22) {
                  uVar12 = uVar21 - uVar11;
                  iVar8 = (iVar8 - iVar18) - (uint)(uVar21 < uVar12);
                }
                else {
                  uVar12 = uVar11 - uVar21;
                  iVar8 = (iVar18 - iVar8) - (uint)(uVar11 < uVar12);
                }
                if (((*(int *)(iVar3 + 0x268) == 0) ||
                    (uVar24 = (ulonglong)*(uint *)(iVar3 + 0x270) *
                              (ulonglong)*(uint *)(iVar3 + 0x264),
                    lVar22 = (uVar24 & 0xffffffff) * 90000,
                    uVar24 = FUN_ram_02d114ec((int)lVar22,
                                              (int)((ulonglong)lVar22 >> 0x20) +
                                              (int)(uVar24 >> 0x20) * 90000,*(int *)(iVar3 + 0x268),
                                              0), uVar24 == 0)) || (uVar23 <= uVar24)) {
                  if ((iVar8 < 1) && ((iVar8 != 0 || (uVar12 < 0x6ddd1)))) goto LAB_ram_02dfd3f6;
                  uVar11 = puVar14[2];
                  puVar15[2] = uVar13;
                  puVar15[1] = uVar20;
                  iVar8 = *(int *)(unaff_gp + -0x1defc);
                  uVar21 = *(byte *)((int)puVar16 + 0xb) | uVar13;
                  *puVar15 = uVar11;
                  puVar15[2] = uVar21;
                  if (iVar8 == 0x31) {
                    pcVar6 = "2V/A %x %x [0x%x 0x%x 0x%x 0x%x]\n";
                    goto LAB_ram_02dfd3e2;
                  }
                }
                else if ((iVar8 < 1) && ((iVar8 != 0 || (uVar12 < 0x6ddd1)))) {
LAB_ram_02dfd3f6:
                  uVar20 = puVar16[2];
                  uVar11 = *puVar16;
                  uVar21 = puVar16[1];
                  puVar15[2] = uVar20;
                  bVar1 = *(byte *)((int)puVar16 + 0xb);
                  *puVar15 = uVar11;
                  uVar20 = bVar1 | uVar20;
                  puVar15[1] = uVar21;
                  iVar8 = *(int *)(unaff_gp + -0x1defc);
                  puVar15[2] = uVar20;
                  if (iVar8 == 0x31) {
                    FUN_ram_02e6869e("3V/A %x %x [%d %d 0x%x %d]\n",local_34,puVar15,uVar13,uVar20,
                                     uVar11,uVar21);
                  }
                  *(undefined1 *)(param_1 + 0xa97) = 0;
                }
                else {
                  uVar11 = puVar14[2];
                  if (*(int *)(*(int *)(param_1 + 0x20c) + 0xc) != 0) {
                    uVar11 = *(uint *)(*(int *)(param_1 + 0x20c) + 0x10);
                  }
                  puVar15[2] = uVar13;
                  puVar15[1] = uVar20;
                  iVar8 = *(int *)(unaff_gp + -0x1defc);
                  uVar21 = *(byte *)((int)puVar16 + 0xb) | uVar13;
                  *puVar15 = uVar11;
                  puVar15[2] = uVar21;
                  if (iVar8 == 0x31) {
                    pcVar6 = "1V/A %x %x [%d %d 0x%x %d]\n";
LAB_ram_02dfd3e2:
                    FUN_ram_02e6869e(pcVar6,local_34,puVar15,uVar13,uVar21,uVar11,uVar20);
                  }
                }
                puVar15 = puVar15 + uVar7 * 3;
                iVar3 = iVar3 + 0x40;
              }
            }
            local_34 = local_34 + 1;
          }
        }
        uVar13 = uVar13 + 1;
        *(int *)(*(int *)(param_1 + 0x20c) + 0x5c) =
             *(int *)(*(int *)(param_1 + 0x20c) + 0x5c) + 0x100;
      }
      iVar3 = *(int *)(param_1 + 0x20c);
      if (*puVar14 == *(uint *)(param_1 + 0x7a4)) {
        *(undefined4 *)(iVar3 + 0xc) = 1;
        *(uint *)(iVar3 + 0x10) = puVar14[2];
      }
      else {
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
    }
    if (local_40 < 0x11) {
      iVar3 = *(int *)(param_1 + 0x20c);
      *(undefined4 *)(iVar3 + 4) = 0;
      *(uint *)(param_1 + 0x1c4) = local_38;
      *(uint *)(iVar3 + 8) = uVar13;
      *(uint **)(param_1 + 0x1b8) = puVar15;
      *(uint **)(param_1 + 0x1b4) = local_34;
      return 0;
    }
    local_40 = local_40 - 0x10;
  } while( true );
}
