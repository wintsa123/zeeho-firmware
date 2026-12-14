// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1，返回处理结果。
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
