// 功能：功能未能确认；可见对 netlink_kernel_release 的调用。
// 名称：genl_pernet_exit
// 地址：0xc06cc3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_pernet_exit(int param_1)

{
  netlink_kernel_release(*(undefined4 *)(param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}
