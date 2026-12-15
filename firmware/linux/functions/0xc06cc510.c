// 功能：注销 IPv4 分片 netns sysctl：取 net+0x124(sysctl 头)对应的 ctl_table_arg，unregister_net_sysctl_table 注销后 kfree 释放该表参数。
// 名称：ip4_frags_ns_ctl_unregister
// 地址：0xc06cc510
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_frags_ns_ctl_unregister(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x124) + 0x14);
  unregister_net_sysctl_table();
  kfree(uVar1);
  return;
}
