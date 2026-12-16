// 功能：将调用转交给 kobject_put。
// 名称：cpufreq_cpu_put
// 地址：0xc05f088c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_cpu_put(int param_1)

{
  kobject_put(param_1 + 0x80);
  return;
}
