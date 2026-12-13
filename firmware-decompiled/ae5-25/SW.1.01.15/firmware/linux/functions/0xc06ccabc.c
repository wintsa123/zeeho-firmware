// 功能：功能未能确认；可见对 unregister_net_sysctl_table 的调用。
// 名称：xfrm6_net_sysctl_exit
// 地址：0xc06ccabc
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_net_sysctl_exit(int param_1)

{
  if (*(int *)(param_1 + 0x2d8) == 0) {
    return;
  }
  unregister_net_sysctl_table();
  return;
}
