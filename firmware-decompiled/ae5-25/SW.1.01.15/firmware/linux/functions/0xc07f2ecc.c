// 功能：功能未能确认；可见对 xfrm_policy_register_afinfo、xfrm6_state_init 的调用。
// 名称：xfrm6_init
// 地址：0xc07f2ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm6_init(void)

{
  int iVar1;

  iVar1 = xfrm_policy_register_afinfo(&DAT_c08335a8);
  if (iVar1 == 0) {
    iVar1 = xfrm6_state_init();
    if (iVar1 == 0) {
      iVar1 = xfrm6_protocol_init();
      if (iVar1 == 0) {
        register_pernet_subsys(&DAT_c0833660);
        return 0;
      }
      xfrm6_state_fini();
    }
    xfrm_policy_unregister_afinfo(&DAT_c08335a8);
  }
  return iVar1;
}
