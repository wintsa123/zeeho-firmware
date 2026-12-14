// 功能：退出 IPv6 分片 net 命名空间：先调用 ip6_frags_ns_sysctl_unregister 注销 IPv6 分片 sysctl，再 inet_frags_exit_net(net+0x330) 释放 fragments 队列并同步。
// 名称：ipv6_frags_exit_net
// 地址：0xc06cc998
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_frags_exit_net(int param_1)

{
  ip6_frags_ns_sysctl_unregister();
  inet_frags_exit_net(param_1 + 0x330);
  return;
}
