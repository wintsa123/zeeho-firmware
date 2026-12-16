// 功能：注销 fixed rate clk_hw：clk_hw_unregister 后 kfree
// 名称：clk_hw_unregister_fixed_rate
// 地址：0xc054fdd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_fixed_rate(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
