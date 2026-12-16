// 功能：打开光盘块设备：持锁取得设备引用，自动 PM 取得设备并调用 check_disk_change 检查介质更换，再由 cdrom_open 处理打开逻辑，失败时回滚 PM 与引用。
// 名称：sr_block_open
// 地址：0xc05a3c50
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_block_open(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(param_1 + 0x48);
  mutex_lock(&DAT_c0822bd8);
  iVar3 = *(int *)(iVar3 + 0x210);
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 0x7c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347fa == '\0')) {
      DAT_c08347fa = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
    iVar2 = scsi_device_get(*(undefined4 *)(iVar3 + 8));
    if (iVar2 == 0) {
      mutex_unlock(&DAT_c0822bd8);
      uVar5 = *(undefined4 *)(iVar3 + 8);
      scsi_autopm_get_device(uVar5);
      check_disk_change(param_1);
      mutex_lock(&DAT_c0822be4);
      iVar2 = cdrom_open(iVar3 + 0x20,param_1,param_2);
      mutex_unlock(&DAT_c0822be4);
      scsi_autopm_put_device(uVar5);
      if (iVar2 == 0) {
        return 0;
      }
      scsi_cd_put(iVar3);
      return iVar2;
    }
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      sr_kref_release(piVar4);
      mutex_unlock(&DAT_c0822bd8);
      return -6;
    }
  }
  mutex_unlock(&DAT_c0822bd8);
  return -6;
}
