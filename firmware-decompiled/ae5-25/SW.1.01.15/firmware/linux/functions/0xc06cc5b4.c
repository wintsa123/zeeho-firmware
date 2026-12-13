// 功能：将调用转交给 remove_proc_entry。
// 名称：arp_net_exit
// 地址：0xc06cc5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_net_exit(int param_1)

{
  remove_proc_entry("arp",*(undefined4 *)(param_1 + 0x5c));
  return;
}
