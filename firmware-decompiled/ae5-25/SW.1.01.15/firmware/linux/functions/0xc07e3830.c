// 功能：处理 threadirqs 启动参数：把强制中断线程化标志置 1 后返回，使所有中断进入线程处理。
// 名称：setup_forced_irqthreads
// 地址：0xc07e3830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 setup_forced_irqthreads(void)

{
  DAT_c080088c = 1;
  return 0;
}
