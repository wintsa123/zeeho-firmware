// 功能：关闭 sg 文件：持锁自动 PM 释放设备引用，唤醒等待队列并调用 sg_remove_sfp 释放文件私有结构。
// 名称：sg_release
// 地址：0xc05a51a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar3 = *(int *)(param_2 + 0x78);
  if ((iVar3 == 0) || (puVar4 = *(undefined4 **)(iVar3 + 8), puVar4 == (undefined4 *)0x0)) {
    return 0xfffffffa;
  }
  puVar5 = puVar4 + 3;
  mutex_lock(puVar5);
  scsi_autopm_put_device(*puVar4);
  piVar2 = (int *)(iVar3 + 0xe54);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    sg_remove_sfp();
  }
  iVar3 = puVar4[0xc];
  puVar4[0xc] = iVar3 + -1;
  if (*(char *)(puVar4 + 0xb) == '\0') {
    if (iVar3 + -1 == 0) {
      __wake_up(puVar4 + 1,1);
      mutex_unlock(puVar5);
    }
    else {
      mutex_unlock(puVar5);
    }
  }
  else {
    *(undefined1 *)(puVar4 + 0xb) = 0;
    __wake_up(puVar4 + 1,1,0);
    mutex_unlock(puVar5);
  }
  return 0;
}
