// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：mutex_lock
// 地址：0xc06cdc88
// 组件：Linux
// 反编译器：Ghidra 12.2

void mutex_lock(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 < 0) {
    __mutex_lock_slowpath();
    return;
  }
  return;
}
