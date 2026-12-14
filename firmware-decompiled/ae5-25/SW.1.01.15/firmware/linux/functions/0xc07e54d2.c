// 功能：初始化内存回收守护线程：调用 swap_setup 设置交换参数，并对节点 0 调用 kswapd_run 启动 kswapd 内核线程。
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
