// 功能：释放 aiocb/kiocb：若 kiocb 持有文件（偏移 0 非空）则 fput 关闭引用；若 eventfd 上下文（param_1[0x10]）非空则 eventfd_ctx_put 释放；最后 kmem_cache_free(DAT_c0844990) 归还缓存
// 名称：kiocb_free
// 地址：0xc04bd0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kiocb_free(int *param_1)

{
  if (*param_1 != 0) {
    fput();
  }
  if (param_1[0x10] != 0) {
    eventfd_ctx_put();
  }
  kmem_cache_free(_DAT_c0844990,param_1);
  return;
}
