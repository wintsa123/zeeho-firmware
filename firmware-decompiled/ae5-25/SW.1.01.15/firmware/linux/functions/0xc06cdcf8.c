// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ww_mutex_unlock
// 地址：0xc06cdcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ww_mutex_unlock(int *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = param_1[3];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
    }
    param_1[3] = 0;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  if (iVar2 + 1 < 1) {
    __mutex_unlock_slowpath();
    return;
  }
  return;
}
