// 功能：功能未能确认；可见将 1 写入 DAT_c07fb610 的操作。
// 名称：early_ioremap_debug_setup
// 地址：0xc07e6fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_ioremap_debug_setup(void)

{
  DAT_c07fb610 = 1;
  return 0;
}
