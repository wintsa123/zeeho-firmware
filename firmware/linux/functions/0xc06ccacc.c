// 功能：删除 IPv6 协议 proc 条目：在 /proc/net 下删除 "sockstat6"、名称指针 DAT_c078b248 对应的条目(if_inet6)以及 "snmp6"。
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
