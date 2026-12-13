// 功能：功能未能确认；可见对 printk 的调用。
// 名称：early_abort_handler
// 地址：0xc07e0378
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_abort_handler(void)

{
  printk(&DAT_c074951c);
  return 0;
}
