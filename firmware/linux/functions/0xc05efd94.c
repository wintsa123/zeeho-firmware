// 功能：注销 watchdog 字符设备：删除 cdev/misc 设备、取消延迟喂狗工作、关中断清标志并释放 device 结构。
// 名称：watchdog_cdev_unregister
// 地址：0xc05efd94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchdog_cdev_unregister(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)param_1[0x14];
  cdev_del(piVar3 + 1);
  if (*param_1 == 0) {
    misc_deregister(&DAT_c082c084);
    _DAT_c084adbc = 0;
  }
  mutex_lock(piVar3 + 0x11);
  piVar3[0x10] = 0;
  param_1[0x14] = 0;
  mutex_unlock(piVar3 + 0x11);
  cancel_delayed_work_sync(piVar3 + 0x16);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    kfree(piVar3);
    return;
  }
  return;
}
