// 功能：将调用转交给 xfrm_register_mode。
// 名称：xfrm4_mode_tunnel_init
// 地址：0xc07f03be
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_mode_tunnel_init(void)

{
  xfrm_register_mode(&PTR_xfrm4_mode_tunnel_input_1_c0831c34,2);
  return;
}
