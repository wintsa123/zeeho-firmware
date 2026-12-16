// 功能：注销 gate clk_hw：调用 clk_hw_unregister 后 kfree
// 名称：clk_hw_unregister_gate
// 地址：0xc054ff80
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_gate(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
