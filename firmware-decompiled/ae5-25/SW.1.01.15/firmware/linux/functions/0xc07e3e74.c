// 功能：初始化 jiffies_clocksource。
// 名称：init_jiffies_clocksource
// 地址：0xc07e3e74
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_jiffies_clocksource(void)

{
  __clocksource_register_scale(&DAT_c0816970,1,0);
  return;
}
