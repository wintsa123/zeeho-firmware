// 功能：功能未能确认；通过 param_1 + 0x54 处的函数指针间接调用。
// 名称：FUN_00f378ec
// 地址：0xf378ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f378ec(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;

  *(undefined4 *)(in_stack_00000000 + 0x10) = 0;
  *(undefined4 *)(in_stack_00000000 + 8) = 0;
  if (*(code **)(param_1 + 0x54) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x54))();
  }
  return uVar1;
}
