// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "yaffs: **>> yaffs chunk %d is not valid "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f5109c
// 地址：0xf5109c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5109c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) <= param_2) {
    uVar1 = (**(code **)(param_1 + 0x44))();
    return uVar1;
  }
  if ((_DAT_00f999e0 & 0x40000000) == 0) {
    return 0;
  }
  FUN_00f19ce4("yaffs: **>> yaffs chunk %d is not valid\n");
  return 0;
}
