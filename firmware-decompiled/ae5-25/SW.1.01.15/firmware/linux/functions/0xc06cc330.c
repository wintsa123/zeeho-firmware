// 功能：退出 rtnetlink net 命名空间：释放 net+0x98 的内核 netlink 套接字(netlink_kernel_release)并把该指针清零。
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
