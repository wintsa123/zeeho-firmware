// 功能：释放 slab 缓存对象：调用 __kmem_cache_release、释放名称并归还 kmem_cache 自身内存。
// 名称：slab_kmem_cache_release
// 地址：0xc0476c74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void slab_kmem_cache_release(int param_1)

{
  __kmem_cache_release();
  kfree_const(*(undefined4 *)(param_1 + 0x40));
  kmem_cache_free(_DAT_c084248c,param_1);
  return;
}
