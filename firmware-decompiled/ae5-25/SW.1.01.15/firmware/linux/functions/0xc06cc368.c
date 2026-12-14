// 功能：退出设备 proc 统计：先调用 wext_proc_exit 移除无线扩展 proc 条目，再删除 /proc/net 下 "ptype"、"softnet_stat" 以及全局名称指针 DAT_c077bc4c 对应条目(dev)。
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
