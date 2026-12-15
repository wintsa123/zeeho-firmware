// 功能：将调用转交给 inet6_del_offload。
// 名称：udpv6_offload_exit
// 地址：0xc06badb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv6_offload_exit(void)

{
  inet6_del_offload(&DAT_c06fc480,0x11);
  return;
}
