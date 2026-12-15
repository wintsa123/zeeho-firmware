// 功能：将调用转交给 __swap_duplicate。
// 名称：swap_shmem_alloc
// 地址：0xc0489814
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_shmem_alloc(undefined4 param_1)

{
  __swap_duplicate(param_1,0xbf);
  return;
}
