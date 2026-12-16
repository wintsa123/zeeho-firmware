// 功能：初始化 IPv6 邻居发现子系统：注册 pernet 子系统、邻居表和邻居 sysctl 参数。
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
