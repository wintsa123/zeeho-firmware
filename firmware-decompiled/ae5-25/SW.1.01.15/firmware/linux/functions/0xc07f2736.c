// 功能：功能未能确认；可见对 kmem_cache_create、register_pernet_subsys 的调用。
// 名称：fib6_init
// 地址：0xc07f2736
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fib6_init(void)

{
  int iVar1;

  DAT_c0803168 = kmem_cache_create("fib6_nodes",0x24,0,0x2000,0);
  if (DAT_c0803168 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = register_pernet_subsys(&DAT_c0832b24);
    if (iVar1 == 0) {
      iVar1 = __rtnl_register(10,0x1a,0,0xc06a76d5,0);
      if (iVar1 == 0) {
        _DAT_c084f494 = 0xc06a7699;
        return 0;
      }
      unregister_pernet_subsys(&DAT_c0832b24);
    }
    kmem_cache_destroy(DAT_c0803168);
  }
  return iVar1;
}
