// 功能：将调用转交给 gpio_free。
// 名称：devm_gpio_release
// 地址：0xc05459dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpio_release(undefined4 param_1,undefined4 *param_2)

{
  gpio_free(*param_2);
  return;
}
