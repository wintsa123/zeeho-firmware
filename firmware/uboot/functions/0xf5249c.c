// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f19ce4、FUN_00f4a5e4、FUN_00f4629c、FUN_00f4fe28、s，使用字符串 "yaffs: yaffs1_scan starts intstartblk %d int…"，并访问全局量 LAB_00f52960，根据条件分支处理。
// 名称：FUN_00f5249c
// 地址：0xf5249c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5249c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_r3;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  int *local_90;
  uint local_78;
  uint local_74;
  byte ****local_70;
  byte ****local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_50;
  uint local_4c;

  local_70 = (byte ****)&local_70;
  local_6c = local_70;
  if ((_DAT_00f999e0 & 8) != 0) {
    FUN_00f19ce4("yaffs: yaffs1_scan starts  intstartblk %d intendblk %d...\n",
                 *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  }
  piVar2 = (int *)FUN_00f4a5e4(param_1);
  puVar10 = *(uint **)(param_1 + 0x118);
  iVar11 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xdf0) = 0x1000;
  for (; iVar11 <= *(int *)(param_1 + 0xd4); iVar11 = iVar11 + 1) {
    FUN_00f4629c(param_1,iVar11);
    *puVar10 = *puVar10 & 0xfff003ff;
    *(undefined2 *)puVar10 = 0;
    FUN_00f4fe28(param_1,iVar11,&local_78,&local_74);
    *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | (byte)((local_78 & 0xf) << 4);
    puVar10[1] = local_74;
    if (local_74 == 0xffff0000) {
      local_78 = 9;
      *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | 0x90;
    }
    if ((_DAT_00f999e0 & 0x2000) != 0) {
      FUN_00f19ce4("yaffs: Block scanning block %d state %d seq %d\n",iVar11,local_78);
    }
    if (local_78 == 9) {
      if ((_DAT_00f999e0 & 0x10) != 0) {
        FUN_00f19ce4("yaffs: block %d is bad\n",iVar11);
      }
    }
    else if (local_78 == 3) {
      if ((_DAT_00f999e0 & 0x2000) != 0) {
        FUN_00f19ce4("yaffs: Block empty \n");
      }
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + *(int *)(param_1 + 0xc);
    }
    puVar10 = puVar10 + 2;
  }
  iVar11 = *(int *)(param_1 + 0xd0);
  local_90 = (int *)0x0;
  do {
    if (*(int *)(param_1 + 0xd4) < iVar11) {
      bVar1 = false;
      goto LAB_00f52960;
    }
    iVar7 = *(int *)(param_1 + 0xd0);
    if (iVar11 < iVar7) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar11);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info");
      FUN_00f58db0(&LAB_00f5e6e8_1);
      iVar7 = extraout_r3;
    }
    iVar12 = 0;
    iVar8 = *(int *)(param_1 + 0x118);
    puVar10 = (uint *)(iVar8 + (iVar11 - iVar7) * 8);
    local_78 = (uint)(*(byte *)((int)puVar10 + 2) >> 4);
    do {
      if ((*(int *)(param_1 + 0xc) <= iVar12) || (local_78 != 2)) {
        bVar1 = false;
        goto LAB_00f528e0;
      }
      iVar9 = *(int *)(param_1 + 0xc) * iVar11 + iVar12;
      FUN_00f4fc24(param_1,iVar9,0,&local_68);
      if ((local_58 == 3) || (local_50 != 0)) {
        iVar9 = *(int *)(param_1 + 0xd4c) + 1;
LAB_00f52738:
        *(int *)(param_1 + 0xd4c) = iVar9;
LAB_00f528c4:
        iVar14 = 0;
      }
      else {
        if (local_68 == 0) {
          if (iVar12 == 0) {
            local_78 = 3;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            if ((_DAT_00f999e0 & 8) != 0) {
              FUN_00f19ce4("yaffs:  Allocating from %d %d\n",iVar11,iVar12);
            }
            *(int *)(param_1 + 300) = iVar11;
            local_78 = 4;
            *(int *)(param_1 + 0x130) = iVar12;
            *(int *)(param_1 + 0x134) = iVar11;
          }
          iVar9 = *(int *)(param_1 + 0xd4c) + (*(int *)(param_1 + 0xc) - iVar12);
          goto LAB_00f52738;
        }
        if (local_60 == 0) {
          FUN_00f463cc(param_1,iVar11,iVar12);
          *puVar10 = *puVar10 & 0xfff003ff | (((*puVar10 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
          FUN_00f4fc24(param_1,iVar9,piVar2,0);
          iVar14 = FUN_00f4b028(param_1,local_64);
          if ((iVar14 != 0) && (*(int *)(iVar14 + 100) != *piVar2)) {
            FUN_00f4e774();
          }
          pbVar4 = (byte *)FUN_00f4b40c(param_1,local_64,*piVar2);
          if (pbVar4 == (byte *)0x0) {
            iVar14 = 1;
            goto LAB_00f528c8;
          }
          if ((0 < piVar2[0x7e]) &&
             (piVar13 = (int *)FUN_00f1a4a8(0xc), uVar6 = _DAT_00f999e0, piVar13 != (int *)0x0)) {
            piVar13[2] = (int)local_90;
            iVar14 = piVar2[0x7e];
            *piVar13 = local_64;
            piVar13[1] = iVar14;
            if ((uVar6 & 8) != 0) {
              FUN_00f19ce4("yaffs:  Shadow fixer: %d shadows %d\n");
            }
            local_90 = piVar13;
          }
          if ((char)*pbVar4 < '\0') {
            if ((pbVar4[2] + 1 & 3) == local_4c) {
              FUN_00f4b8e4(param_1,*(undefined4 *)(pbVar4 + 0x28),1,0xf4);
              *pbVar4 = *pbVar4 & 0x7f;
            }
            else {
              FUN_00f4b8e4(param_1,iVar9,1,0xfa);
            }
          }
          if (-1 < (char)*pbVar4) {
            *pbVar4 = *pbVar4 | 0x80;
            *(int *)(pbVar4 + 100) = *piVar2;
            *(int *)(pbVar4 + 0x34) = piVar2[0x43];
            iVar14 = 0;
            if (local_64 - 1U < 2) {
              FUN_00f46158(pbVar4,piVar2);
              *(int *)(pbVar4 + 0x28) = iVar9;
              pbVar4[2] = (byte)local_4c;
            }
            else {
              FUN_00f46158(pbVar4,piVar2);
              *(int *)(pbVar4 + 0x28) = iVar9;
              pbVar4[2] = (byte)local_4c;
              FUN_00f4a96c(pbVar4,piVar2);
              *pbVar4 = *pbVar4 & 0xbf;
              iVar9 = FUN_00f4b40c(param_1,piVar2[1],3);
              if (iVar9 == 0) {
                iVar14 = 1;
LAB_00f52b08:
                if ((_DAT_00f999e0 & 0x40000000) != 0) {
                  FUN_00f19ce4(
                              "yaffs: yaffs tragedy: attempting to use non-directory as a directory in scan. Put in lost+found.\n"
                              );
                }
                iVar9 = *(int *)(param_1 + 0xd84);
              }
              else if (*(int *)(iVar9 + 100) == 0) {
                *(undefined4 *)(iVar9 + 100) = 3;
                *(int *)(iVar9 + 0x68) = iVar9 + 0x68;
                *(int *)(iVar9 + 0x6c) = iVar9 + 0x68;
                iVar14 = 0;
              }
              else if (*(int *)(iVar9 + 100) != 3) goto LAB_00f52b08;
              FUN_00f4aefc(iVar9,pbVar4);
              iVar9 = *(int *)(pbVar4 + 100);
              if (iVar9 == 2) {
                iVar9 = FUN_00f4b440(piVar2 + 0x4b);
                *(int *)(pbVar4 + 0x68) = iVar9;
                if (iVar9 == 0) {
                  iVar14 = 1;
                }
              }
              else if (iVar9 == 4) {
                *(int *)(pbVar4 + 0x6c) = piVar2[0x4a];
                local_70[1] = (byte ***)(pbVar4 + 0x14);
                *(byte *****)(pbVar4 + 0x14) = local_70;
                *(byte ******)(pbVar4 + 0x18) = &local_70;
                local_70 = (byte ****)(pbVar4 + 0x14);
              }
              else if ((iVar9 == 1) && (*(int *)(param_1 + 0x74) != 0)) {
                uVar15 = FUN_00f4f908(piVar2);
                *(undefined8 *)(pbVar4 + 0x68) = uVar15;
              }
            }
            goto LAB_00f528c8;
          }
          goto LAB_00f528c4;
        }
        FUN_00f463cc(param_1,iVar11,iVar12);
        *puVar10 = *puVar10 & 0xfff003ff | (((*puVar10 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
        iVar3 = FUN_00f4b40c(param_1,local_64,1);
        if (iVar3 == 0) {
          iVar14 = 1;
        }
        else {
          uVar6 = FUN_00f4bb04(iVar3,local_60,iVar9,1);
          iVar14 = 1 - uVar6;
          if (1 < uVar6) {
            iVar14 = 0;
          }
        }
        if (((iVar3 != 0) && (*(int *)(iVar3 + 100) == 1)) &&
           (uVar6 = (local_60 + -1) * *(int *)(param_1 + 0xa4) + local_5c,
           *(int *)(iVar3 + 0x74) < (int)(uint)(*(uint *)(iVar3 + 0x70) < uVar6))) {
          *(uint *)(iVar3 + 0x70) = uVar6;
          *(undefined4 *)(iVar3 + 0x74) = 0;
          if (*(int *)(param_1 + 0x74) == 0) {
            *(uint *)(iVar3 + 0x68) = uVar6;
            *(undefined4 *)(iVar3 + 0x6c) = 0;
          }
        }
      }
LAB_00f528c8:
      iVar12 = iVar12 + 1;
    } while (iVar14 == 0);
    bVar1 = true;
LAB_00f528e0:
    if (local_78 == 2) {
      local_78 = 5;
    }
    if (local_78 == 4) {
      local_78 = 5;
      *(undefined4 *)(param_1 + 300) = 0xffffffff;
    }
    *(byte *)((int)puVar10 + 2) = *(byte *)((int)puVar10 + 2) & 0xf | (byte)((local_78 & 0xf) << 4);
    if ((*(uint *)(iVar8 + (iVar11 - iVar7) * 8) & 0x80fffc00) == 0x500000) {
      FUN_00f4b530(param_1,iVar11);
    }
    iVar11 = iVar11 + 1;
  } while (!bVar1);
  bVar1 = true;
LAB_00f52960:
  FUN_00f4c27c(param_1,&local_70);
  while (local_90 != (int *)0x0) {
    piVar13 = (int *)local_90[2];
    iVar11 = FUN_00f4b028(param_1,local_90[1]);
    if (iVar11 != 0) {
      FUN_00f4e774();
    }
    iVar11 = FUN_00f4b028(param_1,*local_90);
    if (iVar11 != 0) {
      FUN_00f4d318(iVar11,0,1,0,0,0);
    }
    FUN_00f1a278(local_90);
    local_90 = piVar13;
  }
  FUN_00f4a674(param_1,piVar2);
  if (bVar1) {
    uVar5 = 0;
  }
  else {
    if ((_DAT_00f999e0 & 8) != 0) {
      FUN_00f19ce4("yaffs: yaffs1_scan ends\n");
    }
    uVar5 = 1;
  }
  return uVar5;
}
