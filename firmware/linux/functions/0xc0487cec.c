// 功能：释放 swap cache 条目的槽位引用：按 entry 取 swap_info/offset 并调用 swap_entry_free 递减计数，归零时更新 inuse/cluster 统计。
// 名称：swapcache_free
// 地址：0xc0487cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void swapcache_free(undefined4 param_1)

{
  int iVar1;

  iVar1 = swap_info_get();
  if (iVar1 != 0) {
    swap_entry_free(iVar1,param_1,0x40);
  }
  return;
}
