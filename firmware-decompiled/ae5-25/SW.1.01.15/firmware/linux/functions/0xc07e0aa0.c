// 功能：功能未能确认；可见对 printk、early_cachepolicy 的调用。
// 名称：early_nocache
// 地址：0xc07e0aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_nocache(void)

{
  printk(&DAT_c0749ca4,"buffered");
  early_cachepolicy("buffered");
  return 0;
}
