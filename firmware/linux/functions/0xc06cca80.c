// 功能：退出 IPv6 sysctl net 命名空间：取 net+0x2c8、+0x2cc、+0x2d0 三个 sysctl 头的表参数，分别 unregister_net_sysctl_table 注销，随后 kfree 释放三个表参数。
// 名称：ipv6_sysctl_net_exit
// 地址：0xc06cca80
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_sysctl_net_exit(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0x14);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2cc) + 0x14);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x2d0) + 0x14);
  unregister_net_sysctl_table();
  unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x2cc));
  unregister_net_sysctl_table(*(undefined4 *)(param_1 + 0x2c8));
  kfree(uVar3);
  kfree(uVar2);
  kfree(uVar1);
  return;
}
