// 功能：初始化 timers。
// 名称：init_timers
// 地址：0xc07e38b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_timers(void)

{
  DAT_c08154cc = 0;
  DAT_c08154c4 = 0xffff8ad0;
  DAT_c0815d44 = 0xffff8ad0;
  DAT_c0815d4c = 0;
  open_softirq(1,0xc044471d);
  return;
}
