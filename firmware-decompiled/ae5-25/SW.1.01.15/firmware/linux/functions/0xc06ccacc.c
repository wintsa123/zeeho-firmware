// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：ipv6_proc_exit_net
// 地址：0xc06ccacc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_proc_exit_net(int param_1)

{
  remove_proc_entry("sockstat6",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry(&DAT_c078b248,*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("snmp6",*(undefined4 *)(param_1 + 0x5c));
  return;
}
