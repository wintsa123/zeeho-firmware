// 功能：将调用转交给 complete。
// 名称：cpufreq_sysfs_release
// 地址：0xc05f0e24
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_sysfs_release(int param_1)

{
  complete(param_1 + 0x24);
  return;
}
