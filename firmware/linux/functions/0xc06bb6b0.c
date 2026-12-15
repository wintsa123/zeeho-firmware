// 功能：将调用转交给 xfrm_state_unregister_afinfo。
// 名称：xfrm6_state_fini
// 地址：0xc06bb6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_state_fini(void)

{
  xfrm_state_unregister_afinfo(&DAT_c083367c);
  return;
}
