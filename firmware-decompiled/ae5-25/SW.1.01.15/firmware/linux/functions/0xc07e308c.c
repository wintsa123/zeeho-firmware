// 功能：将调用转交给 sched_init_granularity，不传入参数。
// 名称：sched_init_smp
// 地址：0xc07e308c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_init_smp(void)

{
  sched_init_granularity();
  return;
}
