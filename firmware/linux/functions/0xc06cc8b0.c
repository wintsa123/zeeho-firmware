// 功能：将调用转交给 kfree。
// 名称：ip6_route_net_exit
// 地址：0xc06cc8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_net_exit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x3bc));
  return;
}
