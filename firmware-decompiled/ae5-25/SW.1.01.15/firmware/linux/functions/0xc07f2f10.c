// 功能：将调用转交给 xfrm_state_register_afinfo。
// 名称：xfrm6_state_init
// 地址：0xc07f2f10
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_state_init(void)

{
  xfrm_state_register_afinfo(&DAT_c083367c);
  return;
}
