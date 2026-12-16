// 功能：返回表达式 *(undefined1 *)(*param_1 + 0x1c) 的值。
// 名称：clk_hw_get_num_parents
// 地址：0xc054d244
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 clk_hw_get_num_parents(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0x1c);
}
