// 功能：销毁 inodecache。
// 名称：destroy_inodecache
// 地址：0xc04fac62
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void destroy_inodecache(void)

{
  undefined4 uStack_20;
  undefined1 auStack_1c [20];

  uStack_20 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_20,auStack_1c);
  kmem_cache_destroy(_DAT_c0845c14);
  return;
}
