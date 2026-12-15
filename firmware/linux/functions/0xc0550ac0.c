// 功能：将调用转交给 gpiod_get_value。
// 名称：clk_gpio_gate_is_enabled
// 地址：0xc0550ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_gpio_gate_is_enabled(int param_1)

{
  gpiod_get_value(*(undefined4 *)(param_1 + 0xc));
  return;
}
