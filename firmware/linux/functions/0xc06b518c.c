// 功能：注销IPv6分片模块：注销sysctl表、pernet子系统、INET6 PROTO_FRAGMENT协议并收尾inet_frags。
// 名称：ipv6_frag_exit
// 地址：0xc06b518c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipv6_frag_exit(void)

{
  unregister_net_sysctl_table(_DAT_c084f07c);
  unregister_pernet_subsys(&DAT_c0833118);
  inet6_del_protocol(&DAT_c06fc28c,0x2c);
  inet_frags_fini(&DAT_c084f030);
  return;
}
