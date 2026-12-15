// 功能：退出 inet 诊断(diag)net 命名空间：释放 net+0x8a0 的 netlink 内核套接字并清零，配套 SOCK_DIAG 套接字销毁。
// 名称：diag_net_exit
// 地址：0xc06cc344
// 组件：Linux
// 反编译器：Ghidra 12.2

void diag_net_exit(int param_1)

{
  netlink_kernel_release(*(undefined4 *)(param_1 + 0x8a0));
  *(undefined4 *)(param_1 + 0x8a0) = 0;
  return;
}
