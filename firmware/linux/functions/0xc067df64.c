// 功能：按分配方式释放fib_info哈希表：小块kfree，大块（页分配）free_pages。
// 名称：fib_info_hash_free
// 地址：0xc067df64
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_info_hash_free(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0x1001) {
    kfree();
    return;
  }
  free_pages(param_1,0x20 - LZCOUNT(param_2 - 1 >> 0xc));
  return;
}
