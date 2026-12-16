// 功能：标记 I2CM 模块 0 的 SG DMA 描述符为链表末尾。
// 名称：hal_i2cm_sg_dma_last_lli_set
// 地址：0xc05ef1a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_last_lli_set(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x2c) = *(uint *)(_DAT_c084ad90 + 0x2c) | 4;
  }
  return;
}
