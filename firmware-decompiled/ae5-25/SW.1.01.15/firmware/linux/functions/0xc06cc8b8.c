// 功能：延迟退出 IPv6 路由 net 命名空间：删除 /proc/net/ipv6_route 和 /proc/net/rt6_stats 两个 proc 条目。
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
