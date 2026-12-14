// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00f3a1d8
// 地址：0xf3a1d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3a1d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0xa4) + 0x1c);
  (*pcVar1)(param_1,0xffffffff,param_3,pcVar1,param_4);
  return;
}
