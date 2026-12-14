// 功能：注册 IPv6 扩展头协议处理：登记 Routing(0x2b)、Destination Options(0x3c) 与 No Next Header(0x3b) 的处理函数，失败时回滚已注册项。
// 名称：ipv6_exthdrs_init
// 地址：0xc07f2d28
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_exthdrs_init(void)

{
  int iVar1;

  iVar1 = inet6_add_protocol(&DAT_c06fc3a8,0x2b);
  if (iVar1 == 0) {
    iVar1 = inet6_add_protocol(&DAT_c06fc3b8,0x3c);
    if (iVar1 == 0) {
      iVar1 = inet6_add_protocol(&DAT_c06fc3c8,0x3b);
      if (iVar1 == 0) {
        return 0;
      }
      inet6_del_protocol(&DAT_c06fc3b8,0x3c);
    }
    inet6_del_protocol(&DAT_c06fc3a8,0x2b);
  }
  return iVar1;
}
