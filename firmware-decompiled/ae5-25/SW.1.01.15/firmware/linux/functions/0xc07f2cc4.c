// 功能：功能未能确认；可见对 register_pernet_subsys、inet6_register_protosw 的调用。
// 名称：pingv6_init
// 地址：0xc07f2cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pingv6_init(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = register_pernet_subsys(&DAT_c083327c);
  if (iVar1 == 0) {
    _DAT_c084dfc0 = 0xc06b932d;
    _DAT_c084dfc4 = 0xc06b8f59;
    _DAT_c084dfc8 = 0xc06b8fd5;
    _DAT_c084dfcc = 0xc06afd8d;
    _DAT_c084dfd0 = 0xc06b8bb5;
    _DAT_c084dfd4 = 0xc069cec5;
    inet6_register_protosw(&DAT_c0833298,0xc06b8bb5,0xc069cec5,in_r3);
    return;
  }
  return;
}
