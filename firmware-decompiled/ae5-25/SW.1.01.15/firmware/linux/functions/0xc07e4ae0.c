// 功能：功能未能确认；可见将 0 写入 DAT_c08008dc 的操作。
// 名称：delayacct_setup_disable
// 地址：0xc07e4ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 delayacct_setup_disable(void)

{
  DAT_c08008dc = 0;
  return 1;
}
