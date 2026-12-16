// 功能：将调用转交给 kmem_cache_alloc。
// 名称：fasync_alloc
// 地址：0xc049d548
// 组件：Linux
// 反编译器：Ghidra 12.2

void fasync_alloc(void)

{
  kmem_cache_alloc(DAT_c08009a4,0x24000c0);
  return;
}
