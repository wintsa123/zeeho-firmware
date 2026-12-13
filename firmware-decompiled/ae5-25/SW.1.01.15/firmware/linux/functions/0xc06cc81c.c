// 功能：功能未能确认；可见对 __addrconf_sysctl_unregister、kfree 的调用。
// 名称：addrconf_exit_net
// 地址：0xc06cc81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_exit_net(int param_1)

{
  __addrconf_sysctl_unregister(*(undefined4 *)(param_1 + 0x328));
  __addrconf_sysctl_unregister(*(undefined4 *)(param_1 + 0x324));
  kfree(*(undefined4 *)(param_1 + 0x328));
  kfree(*(undefined4 *)(param_1 + 0x324));
  return;
}
