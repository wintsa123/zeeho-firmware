// 功能：退出 IPv6 地址自动配置 net 命名空间：对 net+0x328 与 net+0x324 两个 sysctl 表分别调用 __addrconf_sysctl_unregister 注销，随后 kfree 释放这两个表参数结构。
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
