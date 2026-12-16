// 功能：将调用转交给 xfrm_register_mode。
// 名称：xfrm4_beet_init
// 地址：0xc07f0360
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_beet_init(void)

{
  xfrm_register_mode(&PTR_xfrm4_beet_input_1_c0831be8,2);
  return;
}
