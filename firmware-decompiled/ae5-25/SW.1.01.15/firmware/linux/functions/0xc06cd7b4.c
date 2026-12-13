// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：mutex_trylock
// 地址：0xc06cd7b4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mutex_trylock(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (*param_1 != 1) {
    return false;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar2 = false;
    if (iVar3 == 1) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *param_1 = 0;
      }
    }
  } while (bVar2);
  return iVar3 == 1;
}
