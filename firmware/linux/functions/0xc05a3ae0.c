// 功能：光盘块设备事件检查：持锁取得设备引用后调用 cdrom_check_events 查询介质变更事件，释放引用并返回事件结果。
// 名称：sr_block_check_events
// 地址：0xc05a3ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sr_block_check_events(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  mutex_lock(&DAT_c0822bd8);
  iVar4 = *(int *)(param_1 + 0x210);
  if (iVar4 != 0) {
    piVar5 = (int *)(iVar4 + 0x7c);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + 1;
    if ((iVar3 + 1 < 2) && (DAT_c08347fa == '\0')) {
      DAT_c08347fa = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e,1,&DAT_c08347fa,param_4);
    }
    iVar3 = scsi_device_get(*(undefined4 *)(iVar4 + 8));
    if (iVar3 == 0) {
      mutex_unlock(&DAT_c0822bd8);
      uVar2 = 0;
      if (*(int *)(*(int *)(iVar4 + 8) + 0xb0) == 0) {
        uVar2 = cdrom_check_events(iVar4 + 0x20,param_2);
      }
      scsi_cd_put(iVar4);
      return uVar2;
    }
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      sr_kref_release(piVar5);
      mutex_unlock(&DAT_c0822bd8);
      return 0;
    }
  }
  mutex_unlock(&DAT_c0822bd8);
  return 0;
}
