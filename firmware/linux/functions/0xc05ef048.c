// 功能：设置 I2CM 模块 0 的散射-聚集 DMA 地址寄存器。
// 名称：hal_i2cm_sg_dma_addr_set
// 地址：0xc05ef048
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_addr_set(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad90 + 0x34) = param_2;
  }
  return;
}
