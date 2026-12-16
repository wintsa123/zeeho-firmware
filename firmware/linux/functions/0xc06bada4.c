// 功能：将调用转交给 inet6_add_offload。
// 名称：udpv6_offload_init
// 地址：0xc06bada4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_offload_init(void)

{
  inet6_add_offload(&DAT_c06fc480,0x11);
  return;
}
