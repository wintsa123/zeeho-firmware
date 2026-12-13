// 功能：功能未能确认；可见对 inet6_add_protocol、inet6_register_protosw 的调用。
// 名称：udplitev6_init
// 地址：0xc07f28b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int udplitev6_init(void)

{
  int iVar1;

  iVar1 = inet6_add_protocol(&DAT_c06fbfb8,0x88);
  if ((iVar1 == 0) && (iVar1 = inet6_register_protosw(&DAT_c0832db8), iVar1 != 0)) {
    inet6_del_protocol(&DAT_c06fbfb8,0x88);
  }
  return iVar1;
}
