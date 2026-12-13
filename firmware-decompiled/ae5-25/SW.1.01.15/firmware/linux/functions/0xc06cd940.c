// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：mutex_lock_interruptible
// 地址：0xc06cd940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mutex_lock_interruptible(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 < 0) {
    uVar2 = __mutex_lock_interruptible_slowpath();
    return uVar2;
  }
  return 0;
}
