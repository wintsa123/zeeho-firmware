// 功能：关闭块转换块设备：取设备引用，持锁释放 MTD 设备引用与驱动模块引用，调用驱动的 release 回调并归还设备引用。
// 名称：blktrans_release
// 地址：0xc05ac76c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_release(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = (int *)blktrans_dev_get();
  if (piVar2 == (int *)0x0) {
    return;
  }
  mutex_lock(&DAT_c0822c98);
  mutex_lock(piVar2 + 4);
  iVar4 = piVar2[0xb];
  piVar2[0xb] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    piVar3 = piVar2 + 0xc;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      blktrans_dev_release();
    }
    module_put(*(undefined4 *)(*piVar2 + 0x4c));
    iVar4 = piVar2[3];
    if (iVar4 != 0) {
      if (*(code **)(*piVar2 + 0x30) != (code *)0x0) {
        (**(code **)(*piVar2 + 0x30))(piVar2);
        iVar4 = piVar2[3];
      }
      __put_mtd_device(iVar4);
    }
  }
  mutex_unlock(piVar2 + 4);
  mutex_unlock(&DAT_c0822c98);
  blktrans_dev_put(piVar2);
  return;
}
