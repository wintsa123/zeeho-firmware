// 功能：释放 shmem 的 swap 项：从 radix 树删除指定索引的 swap entry，若匹配则 free_swap_and_cache。
// 名称：shmem_free_swap
// 地址：0xc047076c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_free_swap(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = radix_tree_delete_item(param_1 + 4);
  enableIRQinterrupts();
  if (param_3 == uVar1) {
    free_swap_and_cache(param_3 >> 2);
    return 0;
  }
  return 0xfffffffe;
}
