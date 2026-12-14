// 功能：处理 delayacct 关闭参数：把延迟统计启用标志清零后返回。
// 名称：delayacct_setup_disable
// 地址：0xc07e4ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 delayacct_setup_disable(void)

{
  DAT_c08008dc = 0;
  return 1;
}
