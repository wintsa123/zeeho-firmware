// 功能：批量退出 xfrm_user net 命名空间：先把各 net 的 xfrm_user netlink 套接字字段(net+0x74c)置0，synchronize_net 等待读者退出，再对 net+0x750 中的套接字调用 netlink_kernel_release 释放。
// 名称：xfrm_user_net_exit
// 地址：0xc06cc7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_user_net_exit(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while (param_1 != piVar1) {
    piVar1[0x1d3] = 0;
    piVar1 = (int *)*piVar1;
  }
  synchronize_net();
  for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    netlink_kernel_release(piVar1[0x1d4]);
  }
  return;
}
