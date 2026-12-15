// 功能：销毁每 CPU 目的缓存：缓存未分配时直接返回，否则释放缓存条目的 dst 引用并调用 free_percpu 回收每 CPU 内存。
// 名称：dst_cache_destroy
// 地址：0xc063cefc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_cache_destroy(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  dst_release(*(undefined4 *)(*param_1 + 4));
  free_percpu(*param_1);
  return;
}
