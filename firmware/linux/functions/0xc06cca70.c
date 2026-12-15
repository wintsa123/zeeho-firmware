// 功能：退出 IPv6 流标签 net 命名空间：调用 ip6_fl_purge_constprop_0 清空全部流标签节点，再 ip6_flowlabel_proc_fini(net) 删除 /proc/net/ip6_flowlabel 条目。
// 名称：ip6_flowlabel_net_exit
// 地址：0xc06cca70
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_flowlabel_net_exit(undefined4 param_1)

{
  ip6_fl_purge_constprop_0();
  ip6_flowlabel_proc_fini(param_1);
  return;
}
