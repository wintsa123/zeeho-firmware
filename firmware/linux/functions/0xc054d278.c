// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x34) 的值。
// 名称：clk_hw_get_flags
// 地址：0xc054d278
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_get_flags(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x34);
}
