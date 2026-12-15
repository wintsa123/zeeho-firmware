// 功能：完成一次 DMA 写入 kfifo 的操作：按实际传输长度推进 in 索引，并把结果掩码到 size-1 范围内。
// 名称：__kfifo_dma_in_finish_r
// 地址：0xc053b8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfifo_dma_in_finish_r(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[2];
  uVar1 = (1 << ((param_3 & 0x1f) << 3)) - 1;
  uVar2 = param_1[4];
  if (uVar1 <= param_2) {
    param_2 = uVar1;
  }
  *(char *)(uVar2 + (*param_1 & uVar3)) = (char)param_2;
  if (1 < param_3) {
    *(char *)(uVar2 + (*param_1 + 1 & uVar3)) = (char)(param_2 >> 8);
  }
  *param_1 = param_2 + param_3 + *param_1;
  return;
}
