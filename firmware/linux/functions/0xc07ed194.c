// 功能：初始化 cpufreq_transition_notifier_list。
// 名称：init_cpufreq_transition_notifier_list
// 地址：0xc07ed194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 init_cpufreq_transition_notifier_list(void)

{
  srcu_init_notifier_head(0xc084af38);
  DAT_c084afa4 = 1;
  return 0;
}
