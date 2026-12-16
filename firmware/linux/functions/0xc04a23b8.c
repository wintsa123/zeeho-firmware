// 功能：将调用转交给 kmem_cache_free。
// 名称：free_inode_nonrcu
// 地址：0xc04a23b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_inode_nonrcu(undefined4 param_1)

{
  kmem_cache_free(DAT_c08009cc,param_1);
  return;
}
