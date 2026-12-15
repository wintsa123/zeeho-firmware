// 功能：处理 early_ioremap_debug 启动参数：把早期 ioremap 调试标志置 1 并返回 0。
// 名称：early_ioremap_debug_setup
// 地址：0xc07e6fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_ioremap_debug_setup(void)

{
  DAT_c07fb610 = 1;
  return 0;
}
