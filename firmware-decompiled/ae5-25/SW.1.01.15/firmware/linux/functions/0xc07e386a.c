// 功能：功能未能确认；可见对 printk 的调用。
// 名称：irqpoll_setup
// 地址：0xc07e386a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irqpoll_setup(void)

{
  DAT_c0800894 = 2;
  printk(&DAT_c074f910);
  printk(&DAT_c074f944);
  return 1;
}
