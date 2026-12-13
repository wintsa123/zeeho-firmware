// 功能：功能未能确认；可见对 unregister_net_sysctl_table、kfree 的调用。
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
