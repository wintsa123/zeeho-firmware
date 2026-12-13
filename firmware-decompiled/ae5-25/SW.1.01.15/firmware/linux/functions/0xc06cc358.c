// 功能：将调用转交给 remove_proc_entry。
// 名称：dev_mc_net_exit
// 地址：0xc06cc358
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_mc_net_exit(int param_1)

{
  remove_proc_entry("dev_mcast",*(undefined4 *)(param_1 + 0x5c));
  return;
}
