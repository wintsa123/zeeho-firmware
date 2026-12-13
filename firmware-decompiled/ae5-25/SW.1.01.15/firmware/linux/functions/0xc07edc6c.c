// 功能：功能未能确认；可见对 proc_alloc_inum 的调用。
// 名称：net_ns_net_init
// 地址：0xc07edc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_ns_net_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = 0;
  proc_alloc_inum(param_1 + 0x58);
  return;
}
