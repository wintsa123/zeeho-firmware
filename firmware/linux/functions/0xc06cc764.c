// 功能：退出 IPv4 xfrm net 命名空间：与 xfrm4_net_sysctl_exit 同逻辑，net+0x130 非空时注销 IPv4 xfrm 的 sysctl 表，否则直接返回。
// 名称：xfrm4_net_exit
// 地址：0xc06cc764
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_net_exit(int param_1)

{
  if (*(int *)(param_1 + 0x130) == 0) {
    return;
  }
  unregister_net_sysctl_table();
  return;
}
