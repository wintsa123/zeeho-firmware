// 功能：将调用转交给 inet_add_offload。
// 名称：tcpv4_offload_init
// 地址：0xc07ef6b2
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpv4_offload_init(void)

{
  inet_add_offload(&DAT_c06f9a2c,6);
  return;
}
