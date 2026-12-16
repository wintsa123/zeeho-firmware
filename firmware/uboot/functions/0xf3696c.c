// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00f3696c
// 地址：0xf3696c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3696c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 0;
}
