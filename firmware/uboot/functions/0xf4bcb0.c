// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f530fc、FUN_00f19ce4、FUN_00f4a830、s、FUN_00f58db0，使用字符串 "yaffs: yaffs tragedy: no more erased blocks "，并访问全局量 LAB_00f4bcd8，根据条件分支处理。
// 名称：FUN_00f4bcb0
// 地址：0xf4bcb0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f4bcb0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_78;
  int local_74;
  undefined1 auStack_68 [4];
  int local_64;
  int local_60;
  int local_5c;

  uVar7 = 0;
  FUN_00f530fc();
  local_78 = 0;
LAB_00f4bcd8:
  if (*(int *)(param_1 + 300) < 0) {
    iVar5 = *(int *)(param_1 + 0x128);
    if (iVar5 < 1) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: yaffs tragedy: no more erased blocks\n");
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0xd4);
      iVar3 = *(int *)(param_1 + 0xd0);
      for (iVar4 = iVar3; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
        iVar2 = *(int *)(param_1 + 0x134) + 1;
        if ((iVar2 < iVar3) || (iVar1 < iVar2)) {
          *(int *)(param_1 + 0x134) = iVar3;
        }
        else {
          *(int *)(param_1 + 0x134) = iVar2;
        }
        iVar2 = *(int *)(param_1 + 0x134);
        if ((iVar2 < iVar3) || (iVar1 < iVar2)) goto LAB_00f4be50;
        iVar2 = *(int *)(param_1 + 0x118) + (iVar2 - iVar3) * 8;
        if (*(byte *)(iVar2 + 2) >> 4 == 3) {
          iVar4 = *(int *)(param_1 + 0xdf0);
          uVar9 = _DAT_00f999e0 & 4;
          *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) & 0xf | 0x40;
          iVar4 = iVar4 + 1;
          *(int *)(param_1 + 0xdf0) = iVar4;
          *(int *)(iVar2 + 4) = iVar4;
          *(int *)(param_1 + 0x128) = iVar5 + -1;
          if (uVar9 != 0) {
            FUN_00f19ce4("yaffs: Allocated block %d, seq  %d, %d left\n");
          }
          uVar6 = *(undefined4 *)(param_1 + 0x134);
          goto LAB_00f4bdd4;
        }
      }
      if ((_DAT_00f999e0 & 0xf0000000) != 0) {
        FUN_00f19ce4("yaffs: yaffs tragedy: no more erased blocks, but there should have been %d\n",
                     iVar5);
      }
    }
    uVar6 = 0xffffffff;
LAB_00f4bdd4:
    *(undefined4 *)(param_1 + 300) = uVar6;
    *(undefined4 *)(param_1 + 0x130) = 0;
  }
  if ((param_4 != 0) || (iVar5 = FUN_00f4a830(param_1,1), iVar5 != 0)) {
    if ((*(int *)(param_1 + 0x128) < *(int *)(param_1 + 0x1c)) &&
       ((*(int *)(param_1 + 0x130) == 0 && ((_DAT_00f999e0 & 4) != 0)))) {
      FUN_00f19ce4("yaffs: Allocating reserve\n");
    }
    iVar2 = *(int *)(param_1 + 300);
    if (-1 < iVar2) {
      uVar10 = CONCAT44(iVar2,*(int *)(param_1 + 0xd0));
      if (*(int *)(param_1 + 0xd0) <= iVar2) goto LAB_00f4be84;
LAB_00f4be50:
      if ((_DAT_00f999e0 & 0x40000000) == 0) goto LAB_00f4be68;
      do {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar2);
LAB_00f4be68:
        do {
          FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                       "yaffs_get_block_info");
          uVar10 = FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f4be84:
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          if (*(int *)(param_1 + 0xd4) < iVar2) goto LAB_00f4be50;
          iVar5 = iVar2 - (int)uVar10;
          iVar1 = *(int *)(param_1 + 0x118);
          iVar4 = *(int *)(param_1 + 0x130);
          uVar9 = *(uint *)(iVar1 + iVar5 * 8);
          iVar3 = *(int *)(param_1 + 0xc);
          iVar8 = iVar1 + iVar5 * 8;
          *(uint *)(iVar1 + iVar5 * 8) =
               uVar9 & 0xfff003ff | (((uVar9 & 0xfffff) >> 10) + 1 & 0x3ff) << 10;
          iVar4 = iVar3 * iVar2 + iVar4;
          FUN_00f463cc(param_1);
          *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + -1;
          uVar9 = *(int *)(param_1 + 0x130) + 1;
          *(uint *)(param_1 + 0x130) = uVar9;
          if (*(uint *)(param_1 + 0xc) <= uVar9) {
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xf | 0x50;
            *(undefined4 *)(param_1 + 300) = 0xffffffff;
          }
          if (iVar4 < 0) goto LAB_00f4c148;
          local_78 = local_78 + 1;
          if (*(int *)(param_1 + 0x88) != 0) {
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) & 0xfd;
          }
          if ((*(byte *)(iVar8 + 3) & 2) == 0) {
            local_74 = FUN_00f4a790(param_1,iVar4);
            if (local_74 == 1) goto LAB_00f4bfb4;
            if ((_DAT_00f999e0 & 0x40000000) != 0) {
              FUN_00f19ce4("yaffs: **>> yaffs chunk %d was not erased\n",iVar4);
            }
            FUN_00f4b8e4(param_1,iVar4,1,0x237);
            FUN_00f4a864(param_1);
            if (uVar7 == 1) goto LAB_00f4c150;
LAB_00f4c12c:
            if ((_DAT_00f999e8 == 0) || (local_78 <= _DAT_00f999e8)) goto LAB_00f4bcd8;
            goto LAB_00f4c148;
          }
          local_74 = 0;
LAB_00f4bfb4:
          uVar7 = FUN_00f4fd14(param_1,iVar4,param_2,param_3);
          if (-1 < (int)((uint)*(byte *)(iVar8 + 3) << 0x1e)) {
            uVar6 = FUN_00f4a5e4(param_1);
            FUN_00f4fc24(param_1,iVar4,uVar6,auStack_68);
            iVar5 = FUN_00f58054(uVar6,param_2,*(undefined4 *)(param_1 + 0xa4));
            if (iVar5 == 0) {
              if ((local_64 == *(int *)(param_3 + 4)) && (local_60 == *(int *)(param_3 + 8))) {
                uVar7 = (uint)(local_5c == *(int *)(param_3 + 0xc));
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              uVar7 = 0;
            }
            FUN_00f4a674(param_1,uVar6);
          }
          if (uVar7 == 1) {
            *(byte *)(iVar8 + 3) = *(byte *)(iVar8 + 3) | 2;
            goto LAB_00f4c150;
          }
          iVar2 = FUN_00f59074(iVar4,*(undefined4 *)(param_1 + 0xc));
          if ((*(int *)(param_1 + 0xd0) <= iVar2) && (iVar2 <= *(int *)(param_1 + 0xd4))) {
            iVar5 = *(int *)(param_1 + 0x118) + (iVar2 - *(int *)(param_1 + 0xd0)) * 8;
            FUN_00f4a700(param_1,iVar5);
            if ((local_74 != 0) &&
               (*(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) | 1, (_DAT_00f999e0 & 0x40000010) != 0))
            {
              FUN_00f19ce4("yaffs: **>> Block %d needs retiring\n",iVar2);
            }
            FUN_00f4b8e4(param_1,iVar4,1,0x10e);
            FUN_00f4a864(param_1);
            goto LAB_00f4c12c;
          }
        } while ((_DAT_00f999e0 & 0x40000000) == 0);
      } while( true );
    }
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: !!!!!!!!! Allocator out !!!!!!!!!!!!!!!!!\n");
    }
  }
  iVar4 = -1;
LAB_00f4c148:
  if (uVar7 == 0) {
    iVar4 = -1;
  }
LAB_00f4c150:
  if (1 < (int)local_78) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: **>> yaffs write required %d attempts\n",local_78);
    }
    *(uint *)(param_1 + 0xe38) = *(int *)(param_1 + 0xe38) + -1 + local_78;
  }
  return iVar4;
}
