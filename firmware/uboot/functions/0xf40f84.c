// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f40f64。
// 名称：FUN_00f40f84
// 地址：0xf40f84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f40f84(void)

{
  int iVar1;

  iVar1 = FUN_00f40f64(_DAT_00f98794);
  (**(code **)(iVar1 + 0x1c))();
  _DAT_00f98794 = 0;
  return;
}
