// 功能：功能未能确认；可见对 inet6_add_protocol、inet6_register_protosw 的调用。
// 名称：tcpv6_init
// 地址：0xc07f2c76
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcpv6_init(void)

{
  int iVar1;

  iVar1 = inet6_add_protocol(&DAT_c06fc318,6);
  if (iVar1 == 0) {
    iVar1 = inet6_register_protosw(&DAT_c0833150);
    if (iVar1 == 0) {
      iVar1 = register_pernet_subsys(&DAT_c0833168);
      if (iVar1 == 0) {
        return 0;
      }
      inet6_unregister_protosw(&DAT_c0833150);
    }
    inet6_del_protocol(&DAT_c06fc318,6);
  }
  return iVar1;
}
