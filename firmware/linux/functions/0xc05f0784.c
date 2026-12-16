// 功能：返回表达式 *(undefined1 *)(_DAT_c084af30 + 0x5c) 的值。
// 名称：cpufreq_boost_enabled
// 地址：0xc05f0784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 cpufreq_boost_enabled(void)

{
  return *(undefined1 *)(_DAT_c084af30 + 0x5c);
}
