// 功能：将调用转交给 xfrm_input_unregister_afinfo。
// 名称：xfrm6_protocol_fini
// 地址：0xc06bbfe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_protocol_fini(void)

{
  xfrm_input_unregister_afinfo(&DAT_c0833ad8);
  return;
}
