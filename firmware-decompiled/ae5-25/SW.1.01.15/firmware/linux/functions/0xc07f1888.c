// 功能：功能未能确认；可见对 xfrm4_state_init、xfrm_policy_register_afinfo 的调用。
// 名称：xfrm4_init
// 地址：0xc07f1888
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_init(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  xfrm4_state_init();
  xfrm_policy_register_afinfo(&DAT_c0831ca0);
  xfrm4_protocol_init();
  register_pernet_subsys(&DAT_c07fc77c,extraout_r1,extraout_r2,in_r3);
  return;
}
