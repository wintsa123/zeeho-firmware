// 功能：功能未能确认；可见对 register_pernet_subsys、neigh_table_init 的调用。
// 名称：ndisc_init
// 地址：0xc07f2818
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndisc_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c0832c58);
  if (iVar1 == 0) {
    neigh_table_init(1,&DAT_c0832b40);
    iVar1 = neigh_sysctl_register(0,&DAT_c0832b6c,0xc06aaa2d);
    if (iVar1 != 0) {
      unregister_pernet_subsys(&DAT_c0832c58);
    }
  }
  return iVar1;
}
