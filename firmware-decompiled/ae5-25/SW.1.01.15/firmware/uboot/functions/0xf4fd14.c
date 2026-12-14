// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f5155c、FUN_00f50c80，使用字符串 "yaffs: Writing with no tags "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f4fd14
// 地址：0xf4fd14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4fd14(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + 1;
  if (param_4 == (undefined4 *)0x0) {
    if ((_DAT_00f999e0 & 0x40000000) != 0) {
      FUN_00f19ce4("yaffs: Writing with no tags\n");
    }
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_nand.c",0x44,
                 "yaffs_wr_chunk_tags_nand");
    FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  else {
    uVar1 = _DAT_00f999e0 & 0x80;
    param_4[8] = *(undefined4 *)(param_1 + 0xdf0);
    *param_4 = 1;
    if (uVar1 != 0) {
      FUN_00f19ce4("yaffs: Writing chunk %d tags %d %d\n",param_2,param_4[1],param_4[2]);
    }
  }
  if (*(code **)(param_1 + 0x58) == (code *)0x0) {
    uVar2 = FUN_00f5155c(param_1,param_2 - iVar3,param_3,param_4);
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x58))();
  }
  FUN_00f50c80(param_1,param_4,param_2);
  return uVar2;
}
