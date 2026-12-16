// 功能：将调用转交给 xfrm_state_register_afinfo。
// 名称：xfrm4_state_init
// 地址：0xc07f18b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_state_init(void)

{
  xfrm_state_register_afinfo(&DAT_c0831d58);
  return;
}
