// 功能：更新 autosuspend。
// 名称：update_autosuspend
// 地址：0xc058b204
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_autosuspend(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0xa8) >> 0x1f & (uint)(*(byte *)(param_1 + 0x99) >> 3)) == 0) {
    if ((param_3 & param_2 >> 0x1f) != 0) {
      piVar2 = (int *)(param_1 + 0x90);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + -1;
    }
    rpm_idle(param_1,8);
    return;
  }
  uVar3 = (param_3 ^ 1) & 1;
  if (-1 < (int)param_2) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + 0x90);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  rpm_resume(param_1,0);
  return;
}
