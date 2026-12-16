// 功能：将调用转交给 neigh_ifdown。
// 名称：arp_ifdown
// 地址：0xc0676b34
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_ifdown(undefined4 param_1)

{
  neigh_ifdown(&DAT_c083054c,param_1);
  return;
}
