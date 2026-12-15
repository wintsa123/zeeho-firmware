// 功能：将调用转交给 ip6_pkt_drop。
// 名称：ip6_pkt_discard
// 地址：0xc06a449c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_pkt_discard(undefined4 param_1)

{
  ip6_pkt_drop(param_1,0,9);
  return;
}
