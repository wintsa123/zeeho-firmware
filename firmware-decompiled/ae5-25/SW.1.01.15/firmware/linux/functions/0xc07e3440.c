// 功能：处理 no_console_suspend 启动参数：将 console_suspend_enabled 清零，使系统挂起时不关闭控制台。
// 名称：console_suspend_disable
// 地址：0xc07e3440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 console_suspend_disable(void)

{
  DAT_c080a5a4 = 0;
  return 1;
}
