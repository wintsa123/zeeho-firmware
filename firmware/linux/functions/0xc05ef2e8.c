// 功能：使能 I2CM 模块 1 的 DMA 模式。
// 名称：hal_i2cm_dma_mode_enable
// 地址：0xc05ef2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_dma_mode_enable(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad94 + 0x24) = *(uint *)(_DAT_c084ad94 + 0x24) | 4;
  }
  return;
}
