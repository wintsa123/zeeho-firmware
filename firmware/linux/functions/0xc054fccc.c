// 功能：注销 fixed factor clk_hw：调用 clk_hw_unregister 后 kfree
// 名称：clk_hw_unregister_fixed_factor
// 地址：0xc054fccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_fixed_factor(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
