// 功能：DMA 单页映射：非 DMA_ATTR_SKIP_CPU_SYNC 时先做 cache 维护，再返回设备可用的 DMA 地址
// 名称：arm_dma_map_page
// 地址：0xc0411e50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int arm_dma_map_page(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                    int param_6)

{
  int iVar1;

  if (-1 < param_6 << 0x1a) {
    dma_cache_maint_page(param_2,param_3,param_4,param_5,0xc0414a35);
  }
  iVar1 = param_2 - _DAT_c08424f8 >> 5;
  if (param_1 != 0) {
    iVar1 = iVar1 - *(int *)(param_1 + 0xd8);
  }
  return param_3 + iVar1 * 0x1000;
}
