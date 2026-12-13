// 功能：功能未能确认；可见对 register_pernet_subsys、xfrm_input_init 的调用。
// 名称：xfrm_init
// 地址：0xc07f1a40
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_init(void)

{
  register_pernet_subsys(&DAT_c07fc798);
  DAT_c0802fb8 = 0;
  xfrm_input_init();
  return;
}
