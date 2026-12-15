// 功能：将调用转交给 gpiod_set_value。
// 名称：clk_gpio_gate_disable
// 地址：0xc0550ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_gpio_gate_disable(int param_1)

{
  gpiod_set_value(*(undefined4 *)(param_1 + 0xc),0);
  return;
}
