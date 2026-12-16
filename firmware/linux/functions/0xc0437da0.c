// 功能：初始化 CFS 调度粒度全局参数：sysctl_sched_latency=6ms（6000000ns）、sysctl_sched_min_granularity_ns=0.75ms（750000ns）、sysctl_sched_wakeup_granularity_ns=1ms（1000000ns）。
// 名称：sched_init_granularity
// 地址：0xc0437da0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_init_granularity(void)

{
  DAT_c0809da8 = 750000;
  DAT_c0809dac = 6000000;
  DAT_c0809da4 = 1000000;
  return;
}
