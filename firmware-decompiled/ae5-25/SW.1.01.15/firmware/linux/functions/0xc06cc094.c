// 功能：功能未能确认；可见对 remove_proc_entry、kfree 的调用。
// 名称：proc_net_ns_exit
// 地址：0xc06cc094
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_net_ns_exit(int param_1)

{
  remove_proc_entry("stat",*(undefined4 *)(param_1 + 0x5c));
  kfree(*(undefined4 *)(param_1 + 0x5c));
  return;
}
