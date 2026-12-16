// 功能：将调用转交给 kmem_cache_free。
// 名称：inotify_free_mark
// 地址：0xc04b9938
// 组件：Linux
// 反编译器：Ghidra 12.2

void inotify_free_mark(undefined4 param_1)

{
  kmem_cache_free(DAT_c0800a04,param_1);
  return;
}
