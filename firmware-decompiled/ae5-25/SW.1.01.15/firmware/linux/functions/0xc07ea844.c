// 功能：功能未能确认；可见对 printk 的调用。
// 名称：sysrq_always_enabled_setup
// 地址：0xc07ea844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysrq_always_enabled_setup(void)

{
  DAT_c0800d14 = 1;
  printk(&DAT_c0764838);
  return 1;
}
