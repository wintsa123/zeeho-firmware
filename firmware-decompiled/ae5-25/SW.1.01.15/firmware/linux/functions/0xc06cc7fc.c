// 功能：退出 IPv6 net 命名空间：依次调用 udp6_proc_exit 删除 UDP6 proc，tcp6_proc_exit 删除 TCP6 proc，ac6_proc_exit 删除 /proc/net/anycast6 条目，ipv6_cleanup_mibs 释放 per-cpu IPv6 MIB 统计。
// 名称：inet6_net_exit
// 地址：0xc06cc7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_net_exit(undefined4 param_1)

{
  udp6_proc_exit();
  tcp6_proc_exit(param_1);
  ac6_proc_exit(param_1);
  ipv6_cleanup_mibs(param_1);
  return;
}
