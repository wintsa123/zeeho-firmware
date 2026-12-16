// 功能：停止 kswapd 线程：若线程存在则清除全局指针并调用 kthread_stop。
// 名称：kswapd_stop
// 地址：0xc046e144
// 组件：Linux
// 反编译器：Ghidra 12.2

void kswapd_stop(void)

{
  if (DAT_c08344b8 != 0) {
    kthread_stop();
    DAT_c08344b8 = 0;
  }
  return;
}
