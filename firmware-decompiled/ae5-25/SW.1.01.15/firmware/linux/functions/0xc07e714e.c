// 功能：功能未能确认；可见对 early_ioremap_shutdown 的调用。
// 名称：early_ioremap_reset
// 地址：0xc07e714e
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_ioremap_reset(void)

{
  early_ioremap_shutdown();
  DAT_c07fb630 = 1;
  return;
}
