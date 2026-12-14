// 功能：退出 IPv4 sysctl net 命名空间：先 kfree net+0x2ac 的 per-net 表数组，再取 net+0x128 sysctl 头的表参数，unregister_net_sysctl_table 注销并 kfree。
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
