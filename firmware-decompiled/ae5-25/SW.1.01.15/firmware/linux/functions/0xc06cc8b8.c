// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：ip6_route_net_exit_late
// 地址：0xc06cc8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_net_exit_late(int param_1)

{
  remove_proc_entry("ipv6_route",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("rt6_stats",*(undefined4 *)(param_1 + 0x5c));
  return;
}
