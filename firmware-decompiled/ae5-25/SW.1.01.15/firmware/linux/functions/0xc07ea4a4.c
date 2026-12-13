// 功能：将调用转交给 __platform_driver_register。
// 名称：gpio_clk_driver_init
// 地址：0xc07ea4a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_clk_driver_init(void)

{
  __platform_driver_register(&DAT_c081d610,0);
  return;
}
