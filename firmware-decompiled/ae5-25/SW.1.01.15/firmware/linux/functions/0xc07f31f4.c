// 功能：功能未能确认；可见对 inet6_add_offload、inet6_del_offload 的调用。
// 名称：ipv6_exthdrs_offload_init
// 地址：0xc07f31f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_exthdrs_offload_init(void)

{
  int iVar1;

  iVar1 = inet6_add_offload(&DAT_c06fd158,0x2b);
  if ((iVar1 == 0) && (iVar1 = inet6_add_offload(&DAT_c06fd168,0x3c), iVar1 != 0)) {
    inet6_del_offload(&DAT_c06fd158,0x2b);
  }
  return iVar1;
}
