// 功能：初始化 inet_diag 诊断接口：分配诊断对象缓存并注册 inet/ipv4 socket 诊断处理器及兼容处理器，失败时回滚。
// 名称：inet_diag_init
// 地址：0xc07f1774
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int inet_diag_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_c084e140 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0,param_3,0xc0842494,param_4);
  if (_DAT_c084e140 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = sock_diag_register(&DAT_c06facd8);
    if (iVar1 == 0) {
      iVar1 = sock_diag_register(&DAT_c06facc8);
      if (iVar1 == 0) {
        sock_diag_register_inet_compat(0xc06882cd);
        return 0;
      }
      sock_diag_unregister(&DAT_c06facd8);
    }
    kfree(_DAT_c084e140);
  }
  return iVar1;
}
