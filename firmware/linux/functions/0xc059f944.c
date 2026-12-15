// 功能：释放 scsi_disk：归还磁盘号 ida，冻结/解冻请求队列以同步，断开主机的 scsi_disk 指针，释放磁盘、设备与结构体内存。
// 名称：scsi_disk_release
// 地址：0xc059f944
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_disk_release(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x138);
  uVar2 = *(undefined4 *)(iVar1 + 0x20c);
  ida_remove(0xc0849a6c,*(undefined4 *)(param_1 + 0x160));
  blk_mq_freeze_queue(uVar2);
  blk_mq_unfreeze_queue(uVar2);
  *(undefined4 *)(iVar1 + 0x210) = 0;
  put_disk(iVar1);
  put_device(*(int *)(param_1 + -4) + 0xe8);
  kfree(param_1 + -8);
  return;
}
