// 功能：内部设备阻塞：把 sdev 置 SDEV_BLOCK 状态并停止其请求队列。
// 名称：scsi_internal_device_block
// 地址：0xc059971c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_internal_device_block(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 900);
  if (iVar1 != 8) {
    if ((iVar1 == 2) || (iVar1 == 9)) {
      *(undefined4 *)(param_1 + 900) = 8;
    }
    else {
      if (iVar1 != 1) {
        return 0xffffffea;
      }
      *(undefined4 *)(param_1 + 900) = 9;
    }
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x6c) == 0) {
    disableIRQinterrupts();
    blk_stop_queue();
    return 0;
  }
  blk_mq_stop_hw_queues();
  return 0;
}
