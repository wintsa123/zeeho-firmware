// 功能：调整 sdev 的队列深度：限制在 can_queue 与默认深度内并更新 device queue_depth。
// 名称：scsi_change_queue_depth
// 地址：0xc059513c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 scsi_change_queue_depth(int param_1,int param_2)

{
  if (0 < param_2) {
    *(short *)(param_1 + 0x30) = (short)param_2;
    DataSynchronizationBarrier(0xe);
  }
  return *(undefined2 *)(param_1 + 0x30);
}
