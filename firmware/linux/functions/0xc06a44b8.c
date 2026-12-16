// 功能：将调用转交给 ip6_pkt_drop。
// 名称：ip6_pkt_prohibit
// 地址：0xc06a44b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_pkt_prohibit(undefined4 param_1)

{
  ip6_pkt_drop(param_1,1,9);
  return;
}
