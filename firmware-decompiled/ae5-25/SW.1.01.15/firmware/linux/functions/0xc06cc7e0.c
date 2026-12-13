// 功能：功能未能确认；可见对 unix_sysctl_unregister、remove_proc_entry 的调用。
// 名称：unix_net_exit
// 地址：0xc06cc7e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_net_exit(int param_1)

{
  unix_sysctl_unregister();
  remove_proc_entry("unix",*(undefined4 *)(param_1 + 0x5c));
  return;
}
