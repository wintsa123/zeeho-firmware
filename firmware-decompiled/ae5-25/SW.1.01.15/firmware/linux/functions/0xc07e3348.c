// 功能：功能未能确认；可见将 0 写入 DAT_c0800870 的操作。
// 名称：cpu_idle_nopoll_setup
// 地址：0xc07e3348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpu_idle_nopoll_setup(void)

{
  DAT_c0800870 = 0;
  return 1;
}
