// 功能：功能未能确认；可见将 1 写入 DAT_c080088c 的操作。
// 名称：setup_forced_irqthreads
// 地址：0xc07e3830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 setup_forced_irqthreads(void)

{
  DAT_c080088c = 1;
  return 0;
}
