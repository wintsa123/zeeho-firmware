// 功能：启动 I2CM 模块 0 的散射-聚集 DMA 传输。
// 名称：hal_i2cm_sg_dma_go_set
// 地址：0xc05ef140
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_go_set(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x3c) = *(uint *)(_DAT_c084ad90 + 0x3c) | 1;
  }
  return;
}
