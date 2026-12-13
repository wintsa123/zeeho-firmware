// 功能：功能未能确认；可见对 fib_proc_exit、netlink_kernel_release 的调用。
// 名称：fib_net_exit
// 地址：0xc06cc698
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_net_exit(int param_1)

{
  fib_proc_exit();
  netlink_kernel_release(*(undefined4 *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x154) = 0;
  ip_fib_net_exit(param_1);
  return;
}
