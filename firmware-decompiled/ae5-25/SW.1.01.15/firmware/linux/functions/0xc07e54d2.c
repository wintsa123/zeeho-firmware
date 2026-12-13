// 功能：功能未能确认；可见对 swap_setup、kswapd_run 的调用。
// 名称：kswapd_init
// 地址：0xc07e54d2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kswapd_init(void)

{
  swap_setup();
  kswapd_run(0);
  return 0;
}
