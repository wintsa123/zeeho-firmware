// 功能：功能未能确认；可见对 netlink_kernel_release 的调用。
// 名称：rtnetlink_net_exit
// 地址：0xc06cc330
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnetlink_net_exit(int param_1)

{
  netlink_kernel_release(*(undefined4 *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}
