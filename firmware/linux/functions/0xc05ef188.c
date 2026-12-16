// 功能：设置 I2CM 模块 0 的 SG DMA 传输长度。
// 名称：hal_i2cm_sg_dma_length_set
// 地址：0xc05ef188
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_length_set(int param_1,ushort param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x30) = (uint)param_2;
  }
  return;
}
