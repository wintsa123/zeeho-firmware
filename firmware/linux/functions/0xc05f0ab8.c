// 功能：显示 related_cpus。
// 名称：show_related_cpus
// 地址：0xc05f0ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_related_cpus(int param_1)

{
  cpufreq_show_cpus(param_1 + 4);
  return;
}
