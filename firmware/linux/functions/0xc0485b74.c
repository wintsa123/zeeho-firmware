// 功能：将调用转交给 memblock_add_range。
// 名称：memblock_add_node
// 地址：0xc0485b74
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_add_node(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  memblock_add_range(&DAT_c0818e58,param_1,param_2,param_3,0);
  return;
}
