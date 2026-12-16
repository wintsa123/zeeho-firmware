// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f47278、FUN_00f52d78、FUN_00f474a4、FUN_00f4c27c，使用字符串 "yaffs: restore entry: is_checkpointed %d "，并访问全局量 LAB_00f53718，根据条件分支处理。
// 名称：FUN_00f535a4
// 地址：0xf535a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f535a4(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  int local_54;
  byte ****local_50;
  byte ****local_4c;
  byte ****local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;

  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: restore entry: is_checkpointed %d\n",*(undefined4 *)(param_1 + 0xcc));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      iVar9 = FUN_00f47278(param_1);
      if (iVar9 != 0) {
        if ((_DAT_00f999e0 & 0x8000) != 0) {
          FUN_00f19ce4("yaffs: read checkpoint validity\n");
        }
        iVar9 = FUN_00f52d78(param_1,1);
        if (iVar9 != 0) {
          if ((_DAT_00f999e0 & 0x8000) != 0) {
            FUN_00f19ce4("yaffs: read checkpoint device\n");
          }
          iVar15 = *(int *)(param_1 + 0xd4);
          iVar12 = *(int *)(param_1 + 0xd0);
          iVar9 = FUN_00f474a4(param_1,&local_48,0x24);
          if ((iVar9 == 0x24) && (local_48 == (byte ****)0x24)) {
            *(int *)(param_1 + 0x128) = local_44;
            iVar15 = (iVar15 - iVar12) + 1;
            iVar9 = iVar15 * 8;
            *(int *)(param_1 + 300) = local_40;
            *(int *)(param_1 + 0x130) = local_3c;
            *(uint *)(param_1 + 0xd4c) = local_38;
            *(undefined4 *)(param_1 + 0xda4) = local_34;
            *(undefined4 *)(param_1 + 0xda8) = local_30;
            *(undefined4 *)(param_1 + 0xdac) = local_2c;
            *(undefined4 *)(param_1 + 0xdf0) = local_28;
            iVar12 = FUN_00f474a4(param_1,*(undefined4 *)(param_1 + 0x118),iVar9);
            if ((iVar12 == iVar9) &&
               (iVar15 = *(int *)(param_1 + 0x124) * iVar15,
               iVar9 = FUN_00f474a4(param_1,*(undefined4 *)(param_1 + 0x11c),iVar15),
               iVar9 == iVar15)) {
              if ((_DAT_00f999e0 & 0x8000) != 0) {
                FUN_00f19ce4("yaffs: read checkpoint objects\n");
              }
              local_50 = (byte ****)&local_50;
              local_4c = (byte ****)&local_50;
LAB_00f53718:
              uVar11 = 0;
LAB_00f5371c:
              uVar13 = 1;
              do {
                while( true ) {
                  if (((uVar11 ^ 1) & uVar13) == 0) {
                    if (uVar13 == 0) goto LAB_00f53a44;
                    FUN_00f4c27c(param_1,&local_50);
                    if ((_DAT_00f999e0 & 0x8000) != 0) {
                      FUN_00f19ce4("yaffs: read checkpoint validity\n");
                    }
                    iVar9 = FUN_00f52d78(param_1,0);
                    bVar16 = false;
                    if (iVar9 != 0) {
                      FUN_00f473d4(param_1,&local_50);
                      iVar9 = FUN_00f474a4(param_1,&local_48,4);
                      bVar16 = iVar9 == 4 && local_50 == local_48;
                      if ((_DAT_00f999e0 & 0x8000) != 0) {
                        FUN_00f19ce4("yaffs: read checkpoint checksum %d\n",bVar16);
                      }
                    }
                    goto LAB_00f539e0;
                  }
                  iVar9 = FUN_00f474a4(param_1,&local_48,0x20);
                  bVar16 = iVar9 == 0x20;
                  if (local_48 != (byte ****)0x20) {
                    if ((_DAT_00f999e0 & 0x8000) == 0) {
                      bVar16 = false;
                    }
                    else {
                      bVar16 = false;
                      FUN_00f19ce4("yaffs: struct size %d instead of %d ok %d\n",local_48,0x20,
                                   iVar9 == 0x20);
                    }
                  }
                  if ((_DAT_00f999e0 & 0x8000) != 0) {
                    FUN_00f19ce4("yaffs: Checkpoint read object %d parent %d type %d chunk %d \n",
                                 local_44,local_40,local_38 & 7,local_3c);
                  }
                  if (bVar16) break;
LAB_00f537ac:
                  uVar11 = 0;
                  uVar13 = 0;
                }
                if (local_44 == -1) goto LAB_00f53948;
                pbVar8 = (byte *)FUN_00f4b40c(param_1,local_44,local_38 & 7);
                if (pbVar8 == (byte *)0x0) goto LAB_00f537ac;
                if (*(uint *)(pbVar8 + 100) != (local_38 & 7)) {
                  if ((_DAT_00f999e0 & 0x40000000) != 0) {
                    FUN_00f19ce4("yaffs: Checkpoint read object %d type %d chunk %d does not match existing object type %d\n"
                                 ,local_44,local_38 & 7,local_3c,*(uint *)(pbVar8 + 100));
                  }
                  break;
                }
                *(int *)(pbVar8 + 0x30) = local_44;
                if ((local_40 != 0) &&
                   (iVar9 = FUN_00f4b40c(*(undefined4 *)(pbVar8 + 8),local_40,3), iVar9 != 0)) {
                  if (*(int *)(iVar9 + 100) != 3) {
                    if ((_DAT_00f999e0 & 0xf0000000) != 0) {
                      FUN_00f19ce4("yaffs: Checkpoint read object %d parent %d type %d chunk %d Parent type, %d, not directory\n"
                                   ,local_44,local_40,local_38 & 7,local_3c,*(int *)(iVar9 + 100));
                    }
                    break;
                  }
                  FUN_00f4aefc(iVar9,pbVar8);
                }
                bVar1 = *pbVar8;
                *(int *)(pbVar8 + 0x28) = local_3c;
                uVar11 = local_38 & 7;
                *(uint *)(pbVar8 + 100) = uVar11;
                bVar2 = (byte)((local_38 & 0xf) >> 3);
                *pbVar8 = bVar1 & 0xfe | bVar2;
                bVar3 = (byte)(((local_38 & 0x1f) >> 4) << 1);
                *pbVar8 = bVar1 & 0xfc | bVar2 | bVar3;
                bVar4 = (byte)(((local_38 & 0x3f) >> 5) << 2);
                *pbVar8 = bVar1 & 0xf8 | bVar2 | bVar3 | bVar4;
                bVar5 = (byte)(((local_38 & 0x7f) >> 6) << 3);
                *pbVar8 = bVar1 & 0xf0 | bVar2 | bVar3 | bVar4 | bVar5;
                bVar6 = ((byte)local_38 >> 7) << 4;
                *pbVar8 = bVar1 & 0xe0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6;
                *pbVar8 = bVar1 & 0xc0 | bVar2 | bVar3 | bVar4 | bVar5 | bVar6 |
                          (local_38._1_1_ & 1) << 5;
                pbVar8[2] = local_38._2_1_;
                *(undefined4 *)(pbVar8 + 0x2c) = local_34;
                if (uVar11 == 1) {
                  *(undefined4 *)(pbVar8 + 0x68) = local_30;
                  *(undefined4 *)(pbVar8 + 0x6c) = local_2c;
                }
                else if (uVar11 == 4) {
                  *(undefined4 *)(pbVar8 + 0x6c) = local_30;
                }
                if (0 < local_3c) {
                  pbVar8[1] = pbVar8[1] | 1;
                }
                if (uVar11 != 1) {
                  if (uVar11 == 4) {
                    local_50[1] = (byte ***)(pbVar8 + 0x14);
                    *(byte *****)(pbVar8 + 0x14) = local_50;
                    *(byte ******)(pbVar8 + 0x18) = &local_50;
                    local_50 = (byte ****)(pbVar8 + 0x14);
                  }
                  goto LAB_00f53718;
                }
                iVar12 = *(int *)(pbVar8 + 8);
                iVar15 = 0;
                iVar9 = FUN_00f474a4(iVar12,&local_54,4);
                while (iVar9 == 4) {
                  if (local_54 == -1) {
                    uVar13 = 1;
                    goto LAB_00f53b2c;
                  }
                  iVar15 = iVar15 + 1;
                  iVar9 = FUN_00f4a974(iVar12);
                  if (iVar9 == 0) {
                    bVar16 = false;
                  }
                  else {
                    iVar10 = FUN_00f474a4(iVar12,iVar9,*(undefined4 *)(iVar12 + 0xb4));
                    bVar16 = iVar10 == *(int *)(iVar12 + 0xb4);
                  }
                  bVar7 = false;
                  if (bVar16) {
                    iVar9 = FUN_00f4ad7c(iVar12,pbVar8 + 0x68,local_54,iVar9);
                    bVar7 = false;
                    if (iVar9 != 0) {
                      bVar7 = true;
                    }
                  }
                  if (!bVar7) break;
                  iVar9 = FUN_00f474a4(iVar12,&local_54,4);
                }
                uVar13 = 0;
LAB_00f53b2c:
                if ((_DAT_00f999e0 & 0x8000) != 0) {
                  FUN_00f19ce4("yaffs: Checkpoint read tnodes %d records, last %d. ok %d\n",iVar15,
                               local_54,uVar13);
                }
                uVar11 = 0;
              } while( true );
            }
          }
        }
      }
    }
    else if ((_DAT_00f999e0 & 0x8000) != 0) {
      FUN_00f19ce4("yaffs: skipping checkpoint read\n");
    }
  }
LAB_00f53a44:
  bVar16 = false;
LAB_00f539e0:
  iVar9 = FUN_00f47714(param_1);
  if ((iVar9 == 0) || (!bVar16)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar14;
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_00f522bc(param_1);
    FUN_00f51ac8(param_1);
    FUN_00f52434(param_1);
  }
  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: restore exit: is_checkpointed %d\n",*(undefined4 *)(param_1 + 0xcc));
  }
  return uVar14;
LAB_00f53948:
  uVar11 = 1;
  goto LAB_00f5371c;
}
