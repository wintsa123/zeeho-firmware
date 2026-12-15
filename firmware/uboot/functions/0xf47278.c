// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f1a4a8、FUN_00f57fa0、s、FUN_00f58db0，使用字符串 "yaffs: checkpt blocks_avail = %d "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f47278
// 地址：0xf47278
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f47278(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;

  *(int *)(param_1 + 0xf0) = param_2;
  if ((((*(int *)(param_1 + 0x58) != 0) && (*(int *)(param_1 + 0x5c) != 0)) &&
      (*(int *)(param_1 + 0x4c) != 0)) && (*(int *)(param_1 + 0x60) != 0)) {
    if (param_2 != 0) {
      iVar3 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x1c);
      if ((_DAT_00f999e0 & 0x8000) != 0) {
        FUN_00f19ce4("yaffs: checkpt blocks_avail = %d\n",iVar3,param_3,_DAT_00f999e0,param_4);
      }
      if (iVar3 < 1) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0xec) == 0) {
      uVar2 = FUN_00f1a4a8(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xec) = uVar2;
    }
    if (*(int *)(param_1 + 0xec) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0xd0);
      if (param_2 != 0) {
        FUN_00f57fa0(*(int *)(param_1 + 0xec),0,*(undefined4 *)(param_1 + 0xa4));
        *(undefined4 *)(param_1 + 0xe8) = 0;
        if (*(int *)(param_1 + 0x4c) == 0) {
          return 0;
        }
        if ((_DAT_00f999e0 & 0x8000) != 0) {
          FUN_00f19ce4("yaffs: checking blocks %d to %d\n",*(undefined4 *)(param_1 + 0xd0),
                       *(undefined4 *)(param_1 + 0xd4),_DAT_00f999e0,param_4,unaff_r4,unaff_r5,
                       unaff_r6,unaff_r7);
        }
        for (iVar3 = *(int *)(param_1 + 0xd0); iVar3 <= *(int *)(param_1 + 0xd4); iVar3 = iVar3 + 1)
        {
          iVar4 = *(int *)(param_1 + 0xd0);
          if (iVar3 < iVar4) {
            if ((_DAT_00f999e0 & 0x40000000) != 0) {
              FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar3);
            }
            FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                         "yaffs_get_block_info",param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
            FUN_00f58db0(&LAB_00f5e6e8_1);
          }
          iVar4 = *(int *)(param_1 + 0x118) + (iVar3 - iVar4) * 8;
          if (*(byte *)(iVar4 + 2) >> 4 == 7) {
            if ((_DAT_00f999e0 & 0x8000) != 0) {
              FUN_00f19ce4("yaffs: erasing checkpt block %d\n",iVar3);
            }
            *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
            iVar1 = (**(code **)(param_1 + 0x4c))(param_1,iVar3 - *(int *)(param_1 + 0xd8));
            if (iVar1 == 0) {
              (**(code **)(param_1 + 0x60))(param_1,iVar3);
              *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf | 0x90;
            }
            else {
              iVar1 = *(int *)(param_1 + 0xd4c);
              *(byte *)(iVar4 + 2) = *(byte *)(iVar4 + 2) & 0xf | 0x30;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              *(int *)(param_1 + 0xd4c) = iVar1 + *(int *)(param_1 + 0xc);
            }
          }
        }
        *(undefined4 *)(param_1 + 0xf4) = 0;
        return 1;
      }
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa4);
      iVar3 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xf;
      }
      iVar3 = (iVar3 >> 4) + 2;
      *(int *)(param_1 + 0x108) = iVar3;
      iVar4 = FUN_00f1a4a8(iVar3 * 4);
      *(int *)(param_1 + 0x104) = iVar4;
      iVar3 = 0;
      if (iVar4 != 0) {
        for (; iVar3 < *(int *)(param_1 + 0x108); iVar3 = iVar3 + 1) {
          *(undefined4 *)(iVar4 + iVar3 * 4) = 0xffffffff;
        }
        return 1;
      }
    }
  }
  return 0;
}
