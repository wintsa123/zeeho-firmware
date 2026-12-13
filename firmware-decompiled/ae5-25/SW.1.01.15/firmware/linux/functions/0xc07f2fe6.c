// 功能：将调用转交给 xfrm_register_mode。
// 名称：xfrm6_mode_tunnel_init
// 地址：0xc07f2fe6
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_mode_tunnel_init(void)

{
  xfrm_register_mode(&PTR_xfrm6_mode_tunnel_input_1_c0833b20,10);
  return;
}
