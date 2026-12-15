// 功能：注册 IPv6 UDP-Lite 协议：登记 IP 协议号 0x88 及 protosw 表，失败时撤销已注册协议。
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
