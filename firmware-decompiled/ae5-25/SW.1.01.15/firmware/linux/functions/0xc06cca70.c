// 功能：功能未能确认；可见对 ip6_fl_purge_constprop_0、ip6_flowlabel_proc_fini 的调用。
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
