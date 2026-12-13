// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：rt_mutex_lock_interruptible
// 地址：0xc06ce288
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_lock_interruptible(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined1 auStack_84 [128];

  piVar4 = (int *)(param_1 + 8);
  HintPreloadData(piVar4);
  iVar3 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar5 = false;
    if (iVar2 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      bVar5 = true;
      if (bVar1) {
        bVar5 = false;
        *piVar4 = iVar3;
      }
    }
  } while (bVar5);
  if (iVar2 == 0) {
    return;
  }
  rt_mutex_slowlock(param_1,1,0);
  return;
}
