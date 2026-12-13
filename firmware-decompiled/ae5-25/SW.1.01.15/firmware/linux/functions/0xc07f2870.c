// 功能：功能未能确认；可见对 inet6_add_protocol、inet6_register_protosw 的调用。
// 名称：udpv6_init
// 地址：0xc07f2870
// 组件：Linux
// 反编译器：Ghidra 12.2

int udpv6_init(void)

{
  int iVar1;

  iVar1 = inet6_add_protocol(&DAT_c06fbf30,0x11);
  if ((iVar1 == 0) && (iVar1 = inet6_register_protosw(&DAT_c0832cb8), iVar1 != 0)) {
    inet6_del_protocol(&DAT_c06fbf30,0x11);
  }
  return iVar1;
}
