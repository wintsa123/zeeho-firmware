// 功能：功能未能确认；可见将 0 写入 DAT_c080a5a4 的操作。
// 名称：console_suspend_disable
// 地址：0xc07e3440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 console_suspend_disable(void)

{
  DAT_c080a5a4 = 0;
  return 1;
}
