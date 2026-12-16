// 功能：DMA 单页解除映射：非 SKIP_CPU_SYNC 时对相应页做设备到 CPU 的 cache 维护
// 名称：arm_dma_unmap_page
// 地址：0xc04124f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_dma_unmap_page(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;

  if (param_5 << 0x1a < 0) {
    return;
  }
  uVar1 = param_2 >> 0xc;
  if (param_1 != 0) {
    uVar1 = uVar1 + *(int *)(param_1 + 0xd8);
  }
  __dma_page_dev_to_cpu(_DAT_c08424f8 + uVar1 * 0x20,param_2 & 0xfff);
  return;
}
