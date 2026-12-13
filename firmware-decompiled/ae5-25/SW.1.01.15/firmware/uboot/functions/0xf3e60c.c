// 功能：功能未能确认；通过 iVar1 + 0x18 处的函数指针间接调用。
// 名称：FUN_00f3e60c
// 地址：0xf3e60c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3e60c(void)

{
  int iVar1;

  iVar1 = FUN_00f3e3f0();
  (**(code **)(iVar1 + 0x18))();
  return;
}
