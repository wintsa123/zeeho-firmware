// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f052a8、FUN_00f05294、FUN_00f052c8、FUN_00f19ce4，使用字符串 "sp_cbdma: memset timeout "，根据条件分支处理，返回处理结果。
// 名称：FUN_00f05324
// 地址：0xf05324
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f05324(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;

  if (0xffffff < param_3) {
    param_3 = 0x1000000;
  }
  FUN_00f052a8();
  _DAT_9c000d0c = 0;
  _DAT_9c000d1c = extraout_r1;
  _DAT_9c000d10 = FUN_00f05294();
  _DAT_9c000d04 = 0x30100;
  _DAT_9c000d08 = param_3;
  iVar1 = FUN_00f052c8();
  if (iVar1 != 0) {
    FUN_00f19ce4("sp_cbdma: memset timeout\n");
    param_3 = iVar1;
  }
  return param_3;
}
