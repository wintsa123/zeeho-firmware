// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs: checkpoint invalidate of %d blocks "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f47818
// 地址：0xf47818
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f47818(int param_1)

{
  int iVar1;
  uint extraout_r3;
  uint uVar2;
  undefined4 unaff_r4;
  int iVar3;
  int iVar4;

  uVar2 = _DAT_00f999e0;
  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: checkpoint invalidate of %d blocks\n",*(undefined4 *)(param_1 + 0xf4));
    uVar2 = extraout_r3;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0;
  }
  if ((_DAT_00f999e0 & 0x8000) != 0) {
    FUN_00f19ce4("yaffs: checking blocks %d to %d\n",*(undefined4 *)(param_1 + 0xd0),
                 *(undefined4 *)(param_1 + 0xd4),_DAT_00f999e0,uVar2,unaff_r4);
  }
  for (iVar3 = *(int *)(param_1 + 0xd0); iVar3 <= *(int *)(param_1 + 0xd4); iVar3 = iVar3 + 1) {
    iVar4 = *(int *)(param_1 + 0xd0);
    if (iVar3 < iVar4) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar3);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info",uVar2,unaff_r4);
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
