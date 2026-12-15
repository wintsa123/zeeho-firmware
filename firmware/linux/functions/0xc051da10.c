// 功能：设置逻辑块大小：写入 limits logical_block_size，并把物理块大小、最小 I/O 与对齐约束至少提升到逻辑块大小，保持限制一致。
// 名称：blk_queue_logical_block_size
// 地址：0xc051da10
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_logical_block_size(int param_1,uint param_2)

{
  uint uVar1;

  *(uint *)(param_1 + 0x314) = param_2;
  uVar1 = *(uint *)(param_1 + 0x310);
  if (*(uint *)(param_1 + 0x310) < param_2) {
    *(uint *)(param_1 + 0x310) = param_2;
    uVar1 = param_2;
  }
  if (*(uint *)(param_1 + 0x31c) < uVar1) {
    *(uint *)(param_1 + 0x31c) = uVar1;
  }
  return;
}
