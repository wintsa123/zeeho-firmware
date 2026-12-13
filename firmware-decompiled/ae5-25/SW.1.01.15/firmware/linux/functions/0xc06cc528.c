// 功能：功能未能确认；可见对 ip4_frags_ns_ctl_unregister、inet_frags_exit_net 的调用。
// 名称：ipv4_frags_exit_net
// 地址：0xc06cc528
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_frags_exit_net(int param_1)

{
  ip4_frags_ns_ctl_unregister();
  inet_frags_exit_net(param_1 + 0x168);
  return;
}
