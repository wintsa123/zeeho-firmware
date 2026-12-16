// 功能：设置 DMA 对齐掩码：对大于 4095 的值返回失败并触发告警，合法时与当前 dma_alignment 比较取较大值写入队列。
// 名称：blk_queue_update_dma_alignment
// 地址：0xc051e0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_update_dma_alignment(int param_1,uint param_2)

{
  code *pcVar1;

  if (0x1000 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e0dc);
    (*pcVar1)();
  }
  if (*(uint *)(param_1 + 0x284) < param_2) {
    *(uint *)(param_1 + 0x284) = param_2;
  }
  return;
}
