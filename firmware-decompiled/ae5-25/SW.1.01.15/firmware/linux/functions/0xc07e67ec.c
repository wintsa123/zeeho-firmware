// 功能：将调用转交给 memblock_alloc_base。
// 名称：memblock_alloc
// 地址：0xc07e67ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_alloc(undefined4 param_1,undefined4 param_2)

{
  memblock_alloc_base(param_1,param_2,0);
  return;
}
