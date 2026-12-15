// 功能：设置丢弃操作的最大扇区数：同时写入用户可见 max_discard_sectors 与内部 max_discard_sectors 限制并启用 discard 能力标志。
// 名称：blk_queue_max_discard_sectors
// 地址：0xc051da00
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_max_discard_sectors(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x324) = param_2;
  *(undefined4 *)(param_1 + 0x328) = param_2;
  return;
}
