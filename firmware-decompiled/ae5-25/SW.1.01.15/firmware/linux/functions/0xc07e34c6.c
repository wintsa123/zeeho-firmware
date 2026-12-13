// 功能：功能未能确认；可见对 printk 的调用。
// 名称：ignore_loglevel_setup
// 地址：0xc07e34c6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ignore_loglevel_setup(void)

{
  DAT_c0800878 = 1;
  printk(&DAT_c074eec8);
  return 0;
}
