// 功能：CPU 热插拔上线回调：调用 cpufreq_online 初始化该 CPU 的 policy 并返回 0。
// 名称：cpuhp_cpufreq_online
// 地址：0xc05f28a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuhp_cpufreq_online(void)

{
  cpufreq_online();
  return 0;
}
