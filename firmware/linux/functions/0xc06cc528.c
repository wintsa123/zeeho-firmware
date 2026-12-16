// 功能：退出 IPv4 分片重组 net 命名空间：先调用 ip4_frags_ns_ctl_unregister 注销分片 sysctl，再 inet_frags_exit_net(net+0x168) 释放分片哈希队列并同步 RCU。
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
