// 功能：将调用转交给 clk_hw_register_fixed_rate_with_accuracy，不传入参数。
// 名称：clk_hw_register_fixed_rate
// 地址：0xc054fd68
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_register_fixed_rate(void)

{
  clk_hw_register_fixed_rate_with_accuracy();
  return;
}
