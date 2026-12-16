// 功能：将调用转交给 clk_unregister。
// 名称：devm_clk_release
// 地址：0xc054ebdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_clk_release(undefined4 param_1,undefined4 *param_2)

{
  clk_unregister(*param_2);
  return;
}
