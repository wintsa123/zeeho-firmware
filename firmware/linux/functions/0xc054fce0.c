// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：clk_fixed_rate_recalc_rate
// 地址：0xc054fce0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_fixed_rate_recalc_rate(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
