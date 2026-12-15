// 功能：注销 fractional divider clk_hw：clk_hw_unregister 后 kfree
// 名称：clk_hw_unregister_fractional_divider
// 地址：0xc0550aac
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_fractional_divider(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
