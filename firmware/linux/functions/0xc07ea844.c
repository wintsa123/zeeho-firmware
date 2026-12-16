// 功能：处理 sysrq_always_enabled 启动参数：把始终启用 SysRq 的标志置 1 并打印启用提示，返回 1。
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
