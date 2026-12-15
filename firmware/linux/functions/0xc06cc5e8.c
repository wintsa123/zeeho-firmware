// 功能：退出 IPv4 地址配置 net 命名空间：注销 net+0x120 的 devinet sysctl 表并释放表参数，__devinet_sysctl_unregister 注销 net->devconf_all 与 devconf_default(偏移 +0x138/+0x134)，最后 kfree 两个 per-net devconf 结构。
// 名称：devinet_exit_net
// 地址：0xc06cc5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void devinet_exit_net(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x120) + 0x14);
  unregister_net_sysctl_table();
  __devinet_sysctl_unregister(*(undefined4 *)(param_1 + 0x138));
  __devinet_sysctl_unregister(*(undefined4 *)(param_1 + 0x134));
  kfree(uVar1);
  kfree(*(undefined4 *)(param_1 + 0x138));
  kfree(*(undefined4 *)(param_1 + 0x134),extraout_r1,extraout_r2,param_4);
  return;
}
