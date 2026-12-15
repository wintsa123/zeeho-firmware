// 功能：添加 to_swap_cache。
// 名称：add_to_swap_cache
// 地址：0xc0486a10
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_to_swap_cache(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = radix_tree_maybe_preload(param_3);
  if (iVar1 == 0) {
    __add_to_swap_cache(param_1,param_2);
    return;
  }
  return;
}
