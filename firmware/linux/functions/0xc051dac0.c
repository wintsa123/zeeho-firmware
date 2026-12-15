// 功能：启用 DMA drain：要求队列最大段数大于 1，记录 drain 缓冲的起始地址与长度，并把可用最大段数减一留给隔离段。
// 名称：blk_queue_dma_drain
// 地址：0xc051dac0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_dma_drain(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(ushort *)(param_1 + 0x338) < 2) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 100) = param_2;
    *(undefined4 *)(param_1 + 0x278) = param_4;
    *(undefined4 *)(param_1 + 0x27c) = param_3;
    *(ushort *)(param_1 + 0x338) = *(ushort *)(param_1 + 0x338) - 1;
    uVar1 = 0;
  }
  return uVar1;
}
