// 功能：批量释放 nfnetlink 的 netns 套接字：先把每个 net 的 nfnetlink 套接字字段(net+0x684)置0，synchronize_net() 等待既有读者退出，再对之前保存的套接字指针(net+0x688 仍在)调用 netlink_kernel_release 真正释放，避免释放期间并发访问。
// 名称：nfnetlink_net_exit_batch
// 地址：0xc06cc430
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_net_exit_batch(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while (param_1 != piVar1) {
    piVar1[0x1a1] = 0;
    piVar1 = (int *)*piVar1;
  }
  synchronize_net();
  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    netlink_kernel_release(piVar1[0x1a2]);
  }
  return;
}
