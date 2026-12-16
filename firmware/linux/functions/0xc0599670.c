// 功能：从请求队列的 queuedata 取出所属 scsi_device 并取得设备引用。
// 名称：scsi_device_from_queue
// 地址：0xc0599670
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_device_from_queue(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(undefined **)(param_1 + 0x6c) == (undefined *)0x0) {
    if (*(int *)(param_1 + 0x4c) != -0x3fa65817) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x200);
  }
  else {
    if (*(undefined **)(param_1 + 0x6c) != &DAT_c08223e0) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x200);
  }
  if ((iVar2 == 0) || (iVar1 = get_device(iVar2 + 0xe8), iVar1 == 0)) {
    return 0;
  }
  return iVar2;
}
