// 功能：释放 scsi_cd 引用：持锁清除独占访问标志，kref 归零时调用 sr_kref_release 并归还 scsi_device 引用。
// 名称：scsi_cd_put
// 地址：0xc05a38b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_cd_put(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 8);
  mutex_lock(&DAT_c0822bd8);
  piVar2 = (int *)(param_1 + 0x7c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    sr_kref_release();
  }
  scsi_device_put(uVar4);
  mutex_unlock(&DAT_c0822bd8);
  return;
}
