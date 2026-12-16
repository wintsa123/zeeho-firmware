// 功能：将调用转交给 __cpufreq_driver_target。
// 名称：cpufreq_gov_performance_limits
// 地址：0xc05f2d5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_gov_performance_limits(int param_1)

{
  __cpufreq_driver_target(param_1,*(undefined4 *)(param_1 + 0x28),1);
  return;
}
