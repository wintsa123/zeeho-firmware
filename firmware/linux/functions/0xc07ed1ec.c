// 功能：将调用转交给 cpufreq_register_governor。
// 名称：cpufreq_gov_performance_init
// 地址：0xc07ed1ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_gov_performance_init(void)

{
  cpufreq_register_governor("performance");
  return;
}
