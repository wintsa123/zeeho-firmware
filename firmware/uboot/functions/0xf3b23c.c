// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff，反编译提示：通过 iVar1 + 0x34 处的函数指针间接调用。
// 名称：FUN_00f3b23c
// 地址：0xf3b23c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3b23c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa4);
  (**(code **)(iVar1 + 0x34))(param_1,0x60,0xffffffff,param_2,param_4);
  (**(code **)(iVar1 + 0x34))(param_1,0xd0,0xffffffff,0xffffffff);
  return;
}
