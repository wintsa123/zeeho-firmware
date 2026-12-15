// 功能：将调用转交给 __vmalloc_node_range。
// 名称：module_alloc
// 地址：0xc0410994
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void module_alloc(undefined4 param_1)

{
  __vmalloc_node_range(param_1,1,0xbf800000,0xc0000000,0x24000c0,_DAT_c0836218,0,0xffffffff);
  return;
}
