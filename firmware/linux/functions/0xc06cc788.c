// 功能：注销 xfrm sysctl 表：取 net+0x78c sysctl 头的表参数，unregister_net_sysctl_table 注销后 kfree 释放。
// 名称：xfrm_sysctl_fini
// 地址：0xc06cc788
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_sysctl_fini(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x78c) + 0x14);
  unregister_net_sysctl_table();
  kfree(uVar1);
  return;
}
