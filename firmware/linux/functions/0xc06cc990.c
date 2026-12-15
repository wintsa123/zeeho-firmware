// 功能：将调用转交给 unregister_net_sysctl_table。
// 名称：ip6_frags_ns_sysctl_unregister
// 地址：0xc06cc990
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_frags_ns_sysctl_unregister(int param_1)

{
  unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x2d4));
  return;
}
