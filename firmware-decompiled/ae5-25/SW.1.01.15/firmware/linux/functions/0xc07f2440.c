// 功能：在网络命名空间的 /proc/net 下创建 ipv6_route 和 rt6_stats 两个 IPv6 路由统计文件。
// 名称：ip6_route_net_init_late
// 地址：0xc07f2440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_route_net_init_late(int param_1)

{
  proc_create_data("ipv6_route",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fbdcc,0);
  proc_create_data("rt6_stats",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fbe44,0);
  return 0;
}
