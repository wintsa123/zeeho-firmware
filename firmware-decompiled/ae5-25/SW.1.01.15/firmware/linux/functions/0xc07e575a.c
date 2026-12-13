// 功能：将调用转交给 __memblock_free_early。
// 名称：pcpu_free_alloc_info
// 地址：0xc07e575a
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_free_alloc_info(int param_1)

{
  __memblock_free_early(param_1 + -0x7f000000,*(undefined4 *)(param_1 + 0x18));
  return;
}
