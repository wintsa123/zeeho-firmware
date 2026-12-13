// 功能：将调用转交给 remove_proc_entry。
// 名称：if6_proc_net_exit
// 地址：0xc06cc844
// 组件：Linux
// 反编译器：Ghidra 12.2

void if6_proc_net_exit(int param_1)

{
  remove_proc_entry("if_inet6",*(undefined4 *)(param_1 + 0x5c));
  return;
}
