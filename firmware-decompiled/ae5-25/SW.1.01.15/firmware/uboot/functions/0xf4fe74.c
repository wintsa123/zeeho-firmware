// 功能：功能未能确认；通过 param_1 + 0x50 处的函数指针间接调用。
// 名称：FUN_00f4fe74
// 地址：0xf4fe74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4fe74(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(param_1 + 0x50))();
  return uVar1;
}
