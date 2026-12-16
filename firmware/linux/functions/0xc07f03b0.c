// 功能：将调用转交给 xfrm_register_mode。
// 名称：xfrm4_transport_init
// 地址：0xc07f03b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_transport_init(void)

{
  xfrm_register_mode(&DAT_c0831c14,2);
  return;
}
