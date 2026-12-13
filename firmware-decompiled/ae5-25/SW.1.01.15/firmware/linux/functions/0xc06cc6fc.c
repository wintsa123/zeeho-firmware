// 功能：功能未能确认；可见对 kfree、unregister_net_sysctl_table 的调用。
// 名称：ipv4_sysctl_exit_net
// 地址：0xc06cc6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_sysctl_exit_net(int param_1)

{
  undefined4 uVar1;

  kfree(*(undefined4 *)(param_1 + 0x2ac));
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14);
  unregister_net_sysctl_table();
  kfree(uVar1);
  return;
}
