// 功能：将调用转交给 xfrm_input_register_afinfo。
// 名称：xfrm6_protocol_init
// 地址：0xc07f2f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_protocol_init(void)

{
  xfrm_input_register_afinfo(&DAT_c0833ad8);
  return;
}
