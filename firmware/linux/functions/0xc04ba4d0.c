// 功能：将调用转交给 ep_scan_ready_list_constprop_0。
// 名称：ep_poll_readyevents_proc
// 地址：0xc04ba4d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_poll_readyevents_proc(undefined4 *param_1)

{
  ep_scan_ready_list_constprop_0(*param_1,0xc04ba059,0,*(undefined1 *)(param_1 + 1));
  return;
}
