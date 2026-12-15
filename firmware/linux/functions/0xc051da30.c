// 功能：设置物理块大小：取参数与逻辑块大小的较大值写入 limits，避免物理块小于逻辑块。
// 名称：blk_queue_physical_block_size
// 地址：0xc051da30
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_physical_block_size(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x314);
  *(uint *)(param_1 + 0x310) = param_2;
  if (param_2 < uVar1) {
    *(uint *)(param_1 + 0x310) = uVar1;
    param_2 = uVar1;
  }
  if (*(uint *)(param_1 + 0x31c) < param_2) {
    *(uint *)(param_1 + 0x31c) = param_2;
  }
  return;
}
