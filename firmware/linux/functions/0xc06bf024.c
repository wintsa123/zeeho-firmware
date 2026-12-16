// 功能：完成IPv4-in-IPv6 GRO：取内层IP头后调用inet_gro_complete。
// 名称：ip4ip6_gro_complete
// 地址：0xc06bf024
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4ip6_gro_complete(int param_1)

{
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x400;
  inet_gro_complete();
  return;
}
