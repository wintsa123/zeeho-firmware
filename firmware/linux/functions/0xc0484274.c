// 功能：将调用转交给 __vmalloc_node_constprop_0。
// 名称：vmalloc
// 地址：0xc0484274
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vmalloc(undefined4 param_1)

{
  __vmalloc_node_constprop_0(param_1,0x24000c2,_DAT_c0836218 | 0x200,0xffffffff);
  return;
}
