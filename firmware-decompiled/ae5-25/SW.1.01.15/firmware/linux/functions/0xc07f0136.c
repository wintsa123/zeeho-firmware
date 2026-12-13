// 功能：功能未能确认；可见对 inet_add_offload、inet6_add_offload 的调用。
// 名称：gre_offload_init
// 地址：0xc07f0136
// 组件：Linux
// 反编译器：Ghidra 12.2

int gre_offload_init(void)

{
  int iVar1;

  iVar1 = inet_add_offload(&DAT_c06fa3d8,0x2f);
  if ((iVar1 == 0) && (iVar1 = inet6_add_offload(&DAT_c06fa3d8,0x2f), iVar1 != 0)) {
    inet_del_offload(&DAT_c06fa3d8,0x2f);
  }
  return iVar1;
}
