// 功能：释放 fuse_req：若参数与页数组不在对象内嵌区则分别 kfree，随后把请求对象归还 fuse_req 缓存。
// 名称：fuse_request_free
// 地址：0xc04df770
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_request_free(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != param_1 + 0xec) {
    kfree();
    kfree(*(undefined4 *)(param_1 + 0xe4));
  }
  kmem_cache_free(_DAT_c0845d38,param_1);
  return;
}
