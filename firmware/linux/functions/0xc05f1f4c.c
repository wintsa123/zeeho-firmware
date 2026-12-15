// 功能：禁用 cpufreq。
// 名称：disable_cpufreq
// 地址：0xc05f1f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void disable_cpufreq(void)

{
  DAT_c0800d28 = 1;
  return;
}
