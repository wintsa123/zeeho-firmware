// 功能：功能未能确认；可见对 proto_register、register_pernet_subsys 的调用。
// 名称：ipsec_pfkey_init
// 地址：0xc07f3310
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipsec_pfkey_init(void)

{
  int iVar1;

  iVar1 = proto_register(&DAT_c0833cfc,0);
  if (iVar1 == 0) {
    iVar1 = register_pernet_subsys(&DAT_c0833ce0);
    if (iVar1 == 0) {
      iVar1 = sock_register(&DAT_c06fd3f4);
      if (iVar1 == 0) {
        iVar1 = xfrm_register_km(&DAT_c0833cb4);
        if (iVar1 == 0) {
          return 0;
        }
        sock_unregister(0xf);
      }
      unregister_pernet_subsys(&DAT_c0833ce0);
    }
    proto_unregister(&DAT_c0833cfc);
  }
  return iVar1;
}
