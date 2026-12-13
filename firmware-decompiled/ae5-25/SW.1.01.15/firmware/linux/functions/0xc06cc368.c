// 功能：功能未能确认；可见对 wext_proc_exit、remove_proc_entry 的调用。
// 名称：dev_proc_net_exit
// 地址：0xc06cc368
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_proc_net_exit(int param_1)

{
  wext_proc_exit();
  remove_proc_entry("ptype",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("softnet_stat",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry(&DAT_c077bc4c,*(undefined4 *)(param_1 + 0x5c));
  return;
}
