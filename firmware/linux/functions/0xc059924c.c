// 功能：减少（禁止）SCSI 磁盘事件的启用计数，防止事件处理期间重复通知。
// 名称：sdev_disable_disk_events
// 地址：0xc059924c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_disable_disk_events(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
