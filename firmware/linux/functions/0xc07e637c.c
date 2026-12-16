// 功能：将调用转交给 memblock_free。
// 名称：free_bootmem_node
// 地址：0xc07e637c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_bootmem_node(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  memblock_free(param_2,param_3);
  return;
}
