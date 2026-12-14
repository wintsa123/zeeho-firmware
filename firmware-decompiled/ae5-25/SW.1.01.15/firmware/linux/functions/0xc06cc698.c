// 功能：退出 IPv4 FIB net 命名空间：fib_proc_exit 删除 fib proc 条目，netlink_kernel_release 释放 net+0x154 的 fib netlink 套接字并清零，ip_fib_net_exit 释放 FIB 表与哈希结构。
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
