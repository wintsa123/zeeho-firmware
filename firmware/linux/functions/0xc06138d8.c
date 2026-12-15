// 功能：GPIO 时钟驱动 probe：打印 enable-gpios 资源信息后直接返回 -ENODEV，不做实际初始化。
// 名称：gpio_clk_driver_probe
// 地址：0xc06138d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gpio_clk_driver_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  printk(&DAT_c0763e84,**(undefined4 **)(param_1 + 0x108),"gpio_clk_driver_probe","enable-gpios",
         param_4);
  return 0xffffffda;
}
