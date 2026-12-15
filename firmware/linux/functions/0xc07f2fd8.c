// 功能：将调用转交给 xfrm_register_mode。
// 名称：xfrm6_transport_init
// 地址：0xc07f2fd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_transport_init(void)

{
  xfrm_register_mode(&DAT_c0833b00,10);
  return;
}
