// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f19ce4、FUN_00f1a4a8、yaffs2_scan_backwards、FUN_00f4a5e4、FUN_00f1a278，使用字符串 "yaffs: yaffs2_scan_backwards starts intstart…"，并访问全局量 LAB_00f53e64，根据条件分支处理。
// 名称：FUN_00f53d38
// 地址：0xf53d38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f53d38(int param_1)

{
  longlong lVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r10;
  int *unaff_r11;
  char *extraout_r12;
  char *pcVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  uint local_b0;
  int iStack_ac;
  int local_a4;
  int local_a0;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  byte *******local_70;
  byte *******local_6c;
  int local_68;
  uint local_64;
  int *local_60;
  uint local_5c;
  int local_58;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;

  local_70 = (byte *******)&local_70;
  iVar8 = *(int *)(param_1 + 0xd4);
  iVar6 = *(int *)(param_1 + 0xd0);
  local_6c = local_70;
  if ((_DAT_00f999e0 & 8) != 0) {
    FUN_00f19ce4("yaffs: yaffs2_scan_backwards starts  intstartblk %d intendblk %d...\n");
  }
  iVar6 = ((iVar8 - iVar6) + 1) * 8;
  *(undefined4 *)(param_1 + 0xdf0) = 0x1000;
  local_a0 = FUN_00f1a4a8(iVar6);
  if ((local_a0 == 0) && (local_a0 = FUN_00f1a4a8(iVar6), local_a0 == 0)) {
    if ((_DAT_00f999e0 & 8) != 0) {
      FUN_00f19ce4("yaffs: yaffs2_scan_backwards() could not allocate block index!\n");
    }
  }
  else {
    local_94 = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    piVar2 = (int *)FUN_00f4a5e4(param_1);
    if (piVar2 == (int *)0x0) {
      FUN_00f1a278(local_a0);
    }
    else {
      puVar14 = *(uint **)(param_1 + 0x118);
      for (iVar6 = *(int *)(param_1 + 0xd0); iVar6 <= *(int *)(param_1 + 0xd4); iVar6 = iVar6 + 1) {
        FUN_00f4629c(param_1,iVar6);
        *puVar14 = *puVar14 & 0xfff003ff;
        *(undefined2 *)puVar14 = 0;
        FUN_00f4fe28(param_1,iVar6,&local_78,&local_74);
        *(byte *)((int)puVar14 + 2) =
             *(byte *)((int)puVar14 + 2) & 0xf | (byte)((local_78 & 0xf) << 4);
        puVar14[1] = local_74;
        if (local_74 == 0x21) {
          cVar5 = '\a';
          bVar7 = *(byte *)((int)puVar14 + 2);
LAB_00f53e64:
          *(byte *)((int)puVar14 + 2) = bVar7 & 0xf | cVar5 << 4;
        }
        else if (local_74 == 0xffff0000) {
          bVar7 = *(byte *)((int)puVar14 + 2);
          cVar5 = '\t';
          goto LAB_00f53e64;
        }
        if ((_DAT_00f999e0 & 0x2000) != 0) {
          FUN_00f19ce4("yaffs: Block scanning block %d state %d seq %d\n",iVar6,
                       *(byte *)((int)puVar14 + 2) >> 4);
        }
        bVar7 = *(byte *)((int)puVar14 + 2) >> 4;
        if (bVar7 == 7) {
          *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
        }
        else if (bVar7 == 9) {
          if ((_DAT_00f999e0 & 0x10) != 0) {
            FUN_00f19ce4("yaffs: block %d is bad\n",iVar6);
          }
        }
        else if (bVar7 == 3) {
          if ((_DAT_00f999e0 & 0x2000) != 0) {
            FUN_00f19ce4("yaffs: Block empty \n");
          }
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + *(int *)(param_1 + 0xc);
        }
        else if (bVar7 == 2) {
          if (local_74 - 0x1000 < 0xefffef00) {
            iVar8 = local_94 * 8;
            *(uint *)(local_a0 + local_94 * 8) = local_74;
            local_94 = local_94 + 1;
            *(int *)(local_a0 + iVar8 + 4) = iVar6;
            if (*(uint *)(param_1 + 0xdf0) <= local_74) {
              *(uint *)(param_1 + 0xdf0) = local_74;
            }
          }
          else if ((_DAT_00f999e0 & 8) != 0) {
            FUN_00f19ce4("yaffs: Block scanning block %d has bad sequence number %d\n",iVar6);
          }
        }
        puVar14 = puVar14 + 2;
      }
      if ((_DAT_00f999e0 & 8) != 0) {
        FUN_00f19ce4("yaffs: %d blocks to be sorted...\n",local_94);
      }
      FUN_00f50178(local_a0,local_94,8,&LAB_00f52c34);
      if ((_DAT_00f999e0 & 8) != 0) {
        FUN_00f19ce4("yaffs: ...done\n");
      }
      if ((_DAT_00f999e0 & 0x2000) != 0) {
        FUN_00f19ce4("yaffs: %d blocks to scan\n",local_94);
      }
      uVar12 = 0;
      local_90 = (int *)(local_a0 + local_94 * 8);
      piVar10 = local_90;
LAB_00f54000:
      local_94 = local_94 + -1;
      uVar9 = uVar12 ^ 1;
      if (local_94 < 0) {
        uVar9 = 0;
      }
      if (uVar9 != 0) {
        iVar6 = local_90[-1];
        if ((*(int *)(param_1 + 0xd0) <= iVar6) && (iVar6 <= *(int *)(param_1 + 0xd4))) {
          local_84 = iVar6 - *(int *)(param_1 + 0xd0);
          local_80 = *(int *)(param_1 + 0x118);
          bVar16 = false;
          uVar12 = 0;
          unaff_r10 = (uint *)(local_80 + local_84 * 8);
          local_7c = FUN_00f50a04(param_1,*(undefined4 *)(param_1 + 0xe0c),iVar6);
          piVar11 = piVar10;
          if (local_7c == 0) {
            local_a4 = *(int *)(param_1 + 0xc);
            goto LAB_00f54144;
          }
          local_a4 = *(int *)(param_1 + 0xe08);
          goto LAB_00f54144;
        }
        if ((_DAT_00f999e0 & 0x40000000) != 0) {
          FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar6);
        }
        FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                     "yaffs_get_block_info");
        pcVar3 = (char *)FUN_00f58db0(&LAB_00f5e6e8_1);
        pcVar15 = extraout_r12;
LAB_00f540c0:
        if (*(int *)(pcVar15 + 100) == 1) {
          bVar16 = piVar10 == (int *)0x0;
          uVar12 = (int)piVar10 - 1;
          lVar1 = ZEXT48(unaff_r11) * (ulonglong)uVar12;
          piVar10 = (int *)lVar1;
          iVar13 = (int)unaff_r11 * -(uint)bVar16 + uVar12 * ((int)unaff_r11 >> 0x1f) +
                   (int)((ulonglong)lVar1 >> 0x20);
          iVar8 = *(int *)(pcVar15 + 0x7c);
          if ((int)(iVar13 - (iVar8 + (uint)(piVar10 < *(int **)(pcVar15 + 0x78)))) < 0 !=
              (SBORROW4(iVar13,iVar8) !=
              SBORROW4(iVar13 - iVar8,(uint)(piVar10 < *(int **)(pcVar15 + 0x78))))) {
            uVar12 = FUN_00f4bb04(pcVar3,local_60,local_b0,0xffffffff);
            unaff_r11 = (int *)(1 - uVar12);
            if (1 < uVar12) {
              unaff_r11 = (int *)0x0;
            }
            bVar16 = true;
            if (*pcVar15 < '\0') goto LAB_00f5412c;
            bVar17 = CARRY4((uint)piVar10,local_5c);
            piVar10 = (int *)((int)piVar10 + local_5c);
            iVar8 = *(int *)(pcVar15 + 0x74);
            iVar13 = iVar13 + (uint)bVar17;
            if ((int)(iVar8 - (iVar13 + (uint)(*(int **)(pcVar15 + 0x70) < piVar10))) < 0 ==
                (SBORROW4(iVar8,iVar13) !=
                SBORROW4(iVar8 - iVar13,(uint)(*(int **)(pcVar15 + 0x70) < piVar10))))
            goto LAB_00f5412c;
            *(int **)(pcVar15 + 0x70) = piVar10;
            *(int *)(pcVar15 + 0x74) = iVar13;
            *(int **)(pcVar15 + 0x68) = piVar10;
            *(int *)(pcVar15 + 0x6c) = iVar13;
            goto LAB_00f5412c;
          }
        }
        bVar16 = true;
        FUN_00f4b8e4(param_1,local_b0,1,0x439);
LAB_00f543e0:
        unaff_r11 = (int *)0x0;
LAB_00f5412c:
        uVar12 = (uint)unaff_r11 ^ 1;
        do {
          uVar12 = (uVar12 ^ 1) & 1;
          piVar11 = piVar10;
LAB_00f54144:
          local_a4 = local_a4 + -1;
          uVar9 = uVar12 ^ 1;
          if (local_a4 < 0) {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
LAB_00f5443c:
            if (*(byte *)((int)unaff_r10 + 2) >> 4 == 2) {
              *(byte *)((int)unaff_r10 + 2) = *(byte *)((int)unaff_r10 + 2) & 0xf | 0x50;
            }
            if ((*(uint *)(local_80 + local_84 * 8) & 0x80fffc00) == 0x500000) {
              FUN_00f4b530(param_1,iVar6);
            }
            local_90 = local_90 + -2;
            piVar10 = piVar11;
            goto LAB_00f54000;
          }
          bVar7 = *(byte *)((int)unaff_r10 + 2) >> 4;
          if (bVar7 != 2 && bVar7 != 4) {
            uVar12 = 0;
            goto LAB_00f5443c;
          }
          local_b0 = *(int *)(param_1 + 0xc) * iVar6 + local_a4;
          FUN_00f57fa0(&local_68,0,0x48);
          if (local_7c == 0) {
LAB_00f541a8:
            FUN_00f4fc24(param_1,local_b0,0,&local_68);
            *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
          }
          else {
            FUN_00f50f38(param_1,&local_68,local_a4);
            local_48 = unaff_r10[1];
            if (local_64 == 0) goto LAB_00f541a8;
            *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
          }
          piVar10 = local_60;
          if (local_68 == 0) {
            if (!bVar16) {
              if (local_a4 == 0) {
                *(byte *)((int)unaff_r10 + 2) = *(byte *)((int)unaff_r10 + 2) & 0xf | 0x30;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                bVar7 = *(byte *)((int)unaff_r10 + 2) >> 4;
                if (bVar7 == 2 || bVar7 == 4) {
                  if (*(uint *)(param_1 + 0xdf0) == unaff_r10[1]) {
                    if ((_DAT_00f999e0 & 8) != 0) {
                      FUN_00f19ce4("yaffs:  Allocating from %d %d\n",iVar6,local_a4);
                    }
                    *(byte *)((int)unaff_r10 + 2) = *(byte *)((int)unaff_r10 + 2) & 0xf | 0x40;
                    *(int *)(param_1 + 300) = iVar6;
                    *(int *)(param_1 + 0x130) = local_a4;
                    *(int *)(param_1 + 0x134) = iVar6;
                  }
                  else if ((_DAT_00f999e0 & 8) != 0) {
                    FUN_00f19ce4("yaffs: Partially written block %d detected. gc will fix this.\n",
                                 iVar6);
                  }
                }
              }
            }
LAB_00f54364:
            *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + 1;
            piVar10 = piVar11;
            goto LAB_00f543e0;
          }
          if (local_58 == 3) {
            if ((_DAT_00f999e0 & 8) != 0) {
              FUN_00f19ce4("yaffs:  Unfixed ECC in chunk(%d:%d), chunk ignored\n",iVar6,local_a4);
            }
            goto LAB_00f54364;
          }
          if (((((0x3ffff < local_64) || (piVar11 = local_60, (int *)0xfffffff < local_60)) ||
               (local_64 == 0x10)) ||
              ((local_60 != (int *)0x0 && (*(uint *)(param_1 + 0xa4) < local_5c)))) ||
             (local_48 != unaff_r10[1])) {
            if ((_DAT_00f999e0 & 8) != 0) {
              FUN_00f19ce4("yaffs: Chunk (%d:%d) with bad tags:obj = %d, chunk_id = %d, n_bytes = %d, ignored\n"
                           ,iVar6,local_a4,local_64,local_60,local_5c);
            }
            goto LAB_00f54364;
          }
          if (local_60 != (int *)0x0) {
            unaff_r11 = *(int **)(param_1 + 0xa4);
            FUN_00f463cc(param_1,iVar6,local_a4);
            *unaff_r10 = *unaff_r10 & 0xfff003ff |
                         (((*unaff_r10 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
            pcVar3 = (char *)FUN_00f4b40c(param_1,local_64,1);
            pcVar15 = pcVar3;
            if (pcVar3 != (char *)0x0) goto LAB_00f540c0;
            bVar16 = true;
            unaff_r11 = (int *)0x1;
            goto LAB_00f5412c;
          }
          FUN_00f463cc(param_1,iVar6,local_a4);
          *unaff_r10 = *unaff_r10 & 0xfff003ff | (((*unaff_r10 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
          unaff_r11 = (int *)0x0;
          if (local_44 == 0) {
LAB_00f54508:
            pbVar4 = (byte *)0x0;
          }
          else {
            pbVar4 = (byte *)FUN_00f4b40c(param_1,local_64,local_34);
            if (pbVar4 == (byte *)0x0) {
              unaff_r11 = (int *)0x1;
              goto LAB_00f54508;
            }
            if (((char)*pbVar4 < '\0') || (*(int *)(param_1 + 0x78) == 0)) {
              piVar10 = local_38;
              if (local_38 == (int *)0x0) {
                if (((char)*pbVar4 < '\0') || (piVar10 = (int *)0x0, 1 < local_64 - 1)) {
                  unaff_r11 = piVar10;
                  goto LAB_00f545ec;
                }
                unaff_r11 = (int *)0x0;
                piVar10 = local_38;
              }
              else {
                unaff_r11 = (int *)0x0;
              }
            }
          }
          FUN_00f4fc24(param_1,local_b0,piVar2,0);
          if (*(int *)(param_1 + 4) != 0) {
            piVar2[0x7e] = piVar2[0x7a];
            piVar2[0x7f] = piVar2[0x7b];
          }
          if ((pbVar4 != (byte *)0x0) ||
             (pbVar4 = (byte *)FUN_00f4b40c(param_1,local_64,*piVar2), pbVar4 != (byte *)0x0))
          goto LAB_00f545e8;
          if ((_DAT_00f999e0 & 0x40000000) != 0) {
            FUN_00f19ce4("yaffs: yaffs tragedy: Could not make object for object  %d at chunk %d during scan\n"
                         ,local_64,local_b0);
          }
          bVar16 = true;
          uVar12 = 0;
        } while( true );
      }
      FUN_00f4a864(param_1);
      FUN_00f1a278(local_a0);
      FUN_00f4c27c(param_1,&local_70);
      FUN_00f4a674(param_1,piVar2);
      if (uVar12 == 0) {
        if ((_DAT_00f999e0 & 8) != 0) {
          FUN_00f19ce4("yaffs: yaffs2_scan_backwards ends\n");
        }
        return 1;
      }
    }
  }
  return 0;
LAB_00f545e8:
  piVar10 = piVar2;
LAB_00f545ec:
  uVar18 = CONCAT44(uStack_2c,local_30);
  if ((char)*pbVar4 < '\0') {
    if (*(int *)(pbVar4 + 100) == 1) {
      if ((piVar10 == (int *)0x0) || (*piVar10 != 1)) {
        if ((local_44 == 0) || (local_34 != 1)) goto LAB_00f54690;
        iVar8 = local_40;
        iVar13 = local_3c;
        if (piVar10 != (int *)0x0) goto LAB_00f54644;
      }
      else {
LAB_00f54644:
        uVar18 = FUN_00f4f908(piVar10);
        iVar8 = piVar10[1];
        iVar13 = piVar10[0x7f];
      }
      if (iVar8 - 3U < 2) {
        uVar18 = 0;
      }
      else if (iVar13 == 0) goto LAB_00f54690;
      iVar8 = (int)((ulonglong)uVar18 >> 0x20);
      iVar13 = *(int *)(pbVar4 + 0x7c);
      bVar16 = (uint)uVar18 < *(uint *)(pbVar4 + 0x78);
      if ((int)(iVar8 - (iVar13 + (uint)bVar16)) < 0 !=
          (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)bVar16))) {
        *(undefined8 *)(pbVar4 + 0x78) = uVar18;
      }
      *(byte *)((int)unaff_r10 + 3) = *(byte *)((int)unaff_r10 + 3) | 0x80;
    }
LAB_00f54690:
    FUN_00f4b8e4(param_1,local_b0,1,0x4a5);
  }
  if (-1 < (char)*pbVar4) {
    if (piVar10 == (int *)0x0) {
      iVar8 = local_34;
    }
    else {
      iVar8 = *piVar10;
    }
    if ((*(int *)(pbVar4 + 100) != iVar8) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
      if (piVar10 == (int *)0x0) {
        iVar8 = local_34;
      }
      else {
        iVar8 = *piVar10;
      }
      FUN_00f19ce4("yaffs: yaffs tragedy: Bad object type, %d != %d, for object %d at chunk %d during scan\n"
                   ,iVar8,*(int *)(pbVar4 + 100),local_64,local_b0);
    }
  }
  if ((char)*pbVar4 < '\0') goto LAB_00f54934;
  *pbVar4 = *pbVar4 | 0x80;
  if (local_64 - 1 < 2) {
    if (piVar10 == (int *)0x0) {
      bVar7 = pbVar4[1] | 1;
    }
    else {
      *(int *)(pbVar4 + 0x34) = piVar10[0x43];
      FUN_00f46158(pbVar4,piVar10);
      bVar7 = pbVar4[1] & 0xfe;
    }
    pbVar4[1] = bVar7;
    *(uint *)(pbVar4 + 0x28) = local_b0;
    goto LAB_00f54934;
  }
  *(uint *)(pbVar4 + 0x28) = local_b0;
  if (piVar10 == (int *)0x0) {
    *(int *)(pbVar4 + 100) = local_34;
    iVar8 = FUN_00f4b40c(param_1,local_40,3);
    uVar18 = CONCAT44(uStack_2c,local_30);
    local_88 = local_28;
    local_8c = local_3c;
    pbVar4[1] = pbVar4[1] | 1;
  }
  else {
    *(int *)(pbVar4 + 100) = *piVar10;
    *(int *)(pbVar4 + 0x34) = piVar10[0x43];
    FUN_00f46158(pbVar4,piVar10);
    if (0 < piVar10[0x7e]) {
      FUN_00f4c210(param_1,piVar10[0x7e],1);
    }
    FUN_00f4a96c(pbVar4,piVar10);
    iVar8 = FUN_00f4b40c(param_1,piVar10[1],3);
    uVar18 = FUN_00f4f908(piVar10);
    local_8c = piVar10[0x7f];
    local_88 = piVar10[0x4a];
  }
  iStack_ac = (int)((ulonglong)uVar18 >> 0x20);
  local_b0 = (uint)uVar18;
  *pbVar4 = *pbVar4 & 0xbf;
  if (iVar8 == 0) {
    unaff_r11 = (int *)0x1;
LAB_00f54838:
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4(
                  "yaffs: yaffs tragedy: attempting to use non-directory as a directory in scan. Put in lost+found.\n"
                  );
    }
    iVar8 = *(int *)(param_1 + 0xd84);
  }
  else if (*(int *)(iVar8 + 100) == 0) {
    *(undefined4 *)(iVar8 + 100) = 3;
    *(int *)(iVar8 + 0x68) = iVar8 + 0x68;
    *(int *)(iVar8 + 0x6c) = iVar8 + 0x68;
  }
  else if (*(int *)(iVar8 + 100) != 3) goto LAB_00f54838;
  FUN_00f4aefc(iVar8,pbVar4);
  if (iVar8 == *(int *)(param_1 + 0xd9c)) {
    bVar16 = true;
  }
  else {
    bVar16 = iVar8 == *(int *)(param_1 + 0xd98);
  }
  if (local_8c != 0) {
    *(byte *)((int)unaff_r10 + 3) = *(byte *)((int)unaff_r10 + 3) | 0x80;
  }
  iVar8 = *(int *)(pbVar4 + 100);
  if (iVar8 == 2) {
    if (piVar10 != (int *)0x0) {
      iVar8 = FUN_00f4b440(piVar10 + 0x4b);
      *(int *)(pbVar4 + 0x68) = iVar8;
      if (iVar8 == 0) {
        unaff_r11 = (int *)0x1;
        bVar16 = true;
        goto LAB_00f5412c;
      }
    }
  }
  else if (iVar8 == 4) {
    if (!bVar16) {
      *(int *)(pbVar4 + 0x6c) = local_88;
      local_70[1] = (byte ******)(pbVar4 + 0x14);
      *(byte ********)(pbVar4 + 0x14) = local_70;
      *(byte *********)(pbVar4 + 0x18) = &local_70;
      local_70 = (byte *******)(pbVar4 + 0x14);
    }
  }
  else if (iVar8 == 1) {
    iVar8 = *(int *)(pbVar4 + 0x74);
    if ((int)(iVar8 - (iStack_ac + (uint)(*(uint *)(pbVar4 + 0x70) < local_b0))) < 0 !=
        (SBORROW4(iVar8,iStack_ac) !=
        SBORROW4(iVar8 - iStack_ac,(uint)(*(uint *)(pbVar4 + 0x70) < local_b0)))) {
      *(undefined8 *)(pbVar4 + 0x68) = uVar18;
      *(undefined8 *)(pbVar4 + 0x70) = uVar18;
    }
    iVar8 = *(int *)(pbVar4 + 0x7c);
    if ((int)(iStack_ac - (iVar8 + (uint)(local_b0 < *(uint *)(pbVar4 + 0x78)))) < 0 !=
        (SBORROW4(iStack_ac,iVar8) !=
        SBORROW4(iStack_ac - iVar8,(uint)(local_b0 < *(uint *)(pbVar4 + 0x78))))) {
      *(undefined8 *)(pbVar4 + 0x78) = uVar18;
    }
  }
LAB_00f54934:
  bVar16 = true;
  goto LAB_00f5412c;
}
