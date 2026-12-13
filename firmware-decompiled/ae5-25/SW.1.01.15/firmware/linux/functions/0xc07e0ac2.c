// 功能：功能未能确认；可见对 printk、early_cachepolicy 的调用。
// 名称：early_nowrite
// 地址：0xc07e0ac2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_nowrite(void)

{
  printk(&DAT_c0749ce0,"uncached");
  early_cachepolicy("uncached");
  return 0;
}
