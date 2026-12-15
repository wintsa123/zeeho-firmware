// 功能：设置硬件最大传输扇区数：最小保证 4096 字节并打印告警，写入 max_hw_sectors，同时把 max_sectors 限制在硬件上限及 2560 扇区以内。
// 名称：blk_queue_max_hw_sectors
// 地址：0xc051dbdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_max_hw_sectors(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 << 9 < 0x1000) {
    printk(&DAT_c076089c,"blk_queue_max_hw_sectors",8);
    param_2 = 8;
    *(undefined4 *)(param_1 + 0x2fc) = 8;
    uVar1 = *(uint *)(param_1 + 0x300);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x300);
    *(uint *)(param_1 + 0x2fc) = param_2;
    if (param_2 == 0) goto LAB_c051dbfa;
  }
  if (uVar1 == 0) {
    if (0x9ff < param_2) {
      param_2 = 0xa00;
    }
    *(uint *)(param_1 + 0x308) = param_2;
    return;
  }
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
LAB_c051dbfa:
  if (0x9ff < uVar1) {
    uVar1 = 0xa00;
  }
  *(uint *)(param_1 + 0x308) = uVar1;
  return;
}
