// 功能：功能未能确认；可见对 printk 的调用。
// 名称：irqfixup_setup
// 地址：0xc07e3840
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irqfixup_setup(void)

{
  DAT_c0800894 = 1;
  printk(&DAT_c074f8c0);
  printk(&DAT_c074f8e8);
  return 1;
}
