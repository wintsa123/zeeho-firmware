// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f51678、FUN_00f59074、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs: **>> yaffs: get_block_info block %d is…"，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4fc24
// 地址：0xf4fc24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4fc24(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  undefined1 auStack_60 [76];

  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60;
  }
  *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    uVar1 = FUN_00f51678(param_1,param_2 - *(int *)(param_1 + 0xdc),param_3,param_4);
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x5c))();
  }
  if (1 < *(uint *)(param_4 + 0x10)) {
    iVar2 = FUN_00f59074(param_2,*(undefined4 *)(param_1 + 0xc));
    iVar3 = *(int *)(param_1 + 0xd0);
    if ((iVar2 < iVar3) || (*(int *)(param_1 + 0xd4) < iVar2)) {
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",iVar2);
      }
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info");
      iVar2 = FUN_00f58db0(&LAB_00f5e6e8_1);
      iVar3 = extraout_r3;
    }
    FUN_00f4a700(param_1,*(int *)(param_1 + 0x118) + (iVar2 - iVar3) * 8);
  }
  return uVar1;
}
