// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 DAT_00f999e0，根据条件分支处理。
// 名称：FUN_00f510e8
// 地址：0xf510e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f510e8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *extraout_r2;
  uint uVar4;
  int extraout_r3;
  undefined8 uVar5;

  iVar1 = FUN_00f59074(param_2,*(undefined4 *)(param_1 + 0xc));
  puVar3 = (uint *)&DAT_00f999e0;
  iVar2 = iVar1 + *(int *)(param_1 + 0xd8);
  uVar5 = CONCAT44(iVar2,*(int *)(param_1 + 0xd0));
  if ((iVar2 < *(int *)(param_1 + 0xd0)) || (*(int *)(param_1 + 0xd4) < iVar2)) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                 "yaffs_get_block_info");
    uVar5 = FUN_00f58db0(&LAB_00f5e6e8_1);
    puVar3 = extraout_r2;
    iVar1 = extraout_r3;
  }
  uVar4 = *puVar3;
  iVar2 = *(int *)(param_1 + 0x118) + ((int)((ulonglong)uVar5 >> 0x20) - (int)uVar5) * 8;
  *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) | 1;
  if ((uVar4 & 0x40000010) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: **>>Block %d marked for retirement\n",iVar1);
  return;
}
