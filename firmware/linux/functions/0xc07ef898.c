// 功能：将调用转交给 inet_add_offload。
// 名称：udpv4_offload_init
// 地址：0xc07ef898
// 组件：Linux
// 反编译器：Ghidra 12.2

void udpv4_offload_init(void)

{
  inet_add_offload(&DAT_c06f9be4,0x11);
  return;
}
