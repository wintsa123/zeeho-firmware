// 功能：获取 scsi_disk 引用：持全局锁从 sdev 取出关联磁盘，检查磁盘存在并取得 sdev 引用后增加磁盘设备引用。
// 名称：scsi_disk_get
// 地址：0xc05a0788
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_disk_get(int param_1)

{
  int iVar1;
  int iVar2;

  mutex_lock(&DAT_c08229fc);
  iVar2 = *(int *)(param_1 + 0x210);
  if ((iVar2 == 0) || (iVar1 = scsi_device_get(*(undefined4 *)(iVar2 + 4)), iVar1 != 0)) {
    mutex_unlock(&DAT_c08229fc);
    return 0;
  }
  get_device(iVar2 + 8);
  mutex_unlock(&DAT_c08229fc);
  return iVar2;
}
