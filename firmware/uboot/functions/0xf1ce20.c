// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2212c、FUN_00f3515c，反编译提示：通过 iVar1 + 0x590 处的函数指针间接调用。
// 名称：FUN_00f1ce20
// 地址：0xf1ce20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1ce20(void)

{
  int iVar1;

  iVar1 = FUN_00f2212c();
  (**(code **)(iVar1 + 0x590))(0,1,0);
  FUN_00f3515c(0,0);
  return;
}
