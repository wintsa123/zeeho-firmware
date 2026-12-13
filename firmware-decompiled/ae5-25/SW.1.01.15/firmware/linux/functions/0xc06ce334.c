// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：rt_mutex_futex_unlock
// 地址：0xc06ce334
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_futex_unlock(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_8c [128];

  piVar4 = (int *)(param_1 + 8);
  HintPreloadData(piVar4);
  iVar3 = *(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc);
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar2 = false;
    if (iVar5 == iVar3) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar4 = 0;
      }
    }
  } while (bVar2);
  if (*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) == iVar5) {
    return;
  }
  rt_mutex_slowunlock(param_1);
  return;
}
