// 功能：将调用转交给 __release_region。
// 名称：sunplus_uart_ops_release_port
// 地址：0xc0566f54
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_release_port(int param_1)

{
  __release_region(&DAT_c0807838,*(undefined4 *)(param_1 + 0xbc),0x80);
  return;
}
