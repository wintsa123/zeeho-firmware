// 功能：退出 IPv6 xfrm net 命名空间：与 xfrm6_net_sysctl_exit 同逻辑，net+0x2d8 非空时注销 IPv6 xfrm sysctl 表后返回。
// 名称：xfrm6_net_exit
// 地址：0xc06ccac8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x2d8) == 0) {
    return;
  }
  unregister_net_sysctl_table();
  return;
}
