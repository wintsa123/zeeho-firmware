// 功能：返回表达式 param_3 + (param_2 - _DAT_c08424f8 >> 5) * 0x1000 的值。
// 名称：dma_noop_map_page
// 地址：0xc06c8d30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dma_noop_map_page(undefined4 param_1,int param_2,int param_3)

{
  return param_3 + (param_2 - _DAT_c08424f8 >> 5) * 0x1000;
}
