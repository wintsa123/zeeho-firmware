// 功能：功能未能确认；可见对 synchronize_net、netlink_kernel_release 的调用。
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
