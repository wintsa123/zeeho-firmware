// 功能：将调用转交给 proc_free_inum。
// 名称：net_ns_net_exit
// 地址：0xc06cc140
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_ns_net_exit(int param_1)

{
  proc_free_inum(*(undefined4 *)(param_1 + 0x58));
  return;
}
