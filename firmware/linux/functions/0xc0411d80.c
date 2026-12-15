// 功能：DMA 一致性映射：根据 page 与内核 page 数组的偏移计算物理地址，并加上设备 DMA offset
// 名称：arm_coherent_dma_map_page
// 地址：0xc0411d80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int arm_coherent_dma_map_page(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 - _DAT_c08424f8 >> 5;
  if (param_1 != 0) {
    iVar1 = iVar1 - *(int *)(param_1 + 0xd8);
  }
  return param_3 + iVar1 * 0x1000;
}
