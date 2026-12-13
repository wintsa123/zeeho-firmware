// 功能：功能未能确认；可见对 printk、register_pernet_subsys 的调用。
// 名称：xfrm_user_init
// 地址：0xc07f1bde
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_user_init(void)

{
  int iVar1;

  printk(&DAT_c0789cc8);
  iVar1 = register_pernet_subsys(&DAT_c0832618);
  if ((-1 < iVar1) && (iVar1 = xfrm_register_km(&DAT_c08325ec), iVar1 < 0)) {
    unregister_pernet_subsys(&DAT_c0832618);
  }
  return iVar1;
}
