// 功能：功能未能确认；可见对 synchronize_net、netlink_kernel_release 的调用。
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
