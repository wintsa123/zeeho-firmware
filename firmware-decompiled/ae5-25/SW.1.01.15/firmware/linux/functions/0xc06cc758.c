// 功能：退出 IPv4 xfrm sysctl：若 net+0x130 的 sysctl 头非空则 unregister_net_sysctl_table 注销；为空时直接返回。
// 名称：xfrm4_net_sysctl_exit
// 地址：0xc06cc758
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_net_sysctl_exit(int param_1)

{
  if (*(int *)(param_1 + 0x130) == 0) {
    return;
  }
  unregister_net_sysctl_table();
  return;
}
