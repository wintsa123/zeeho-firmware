// 功能：初始化 peercred。
// 名称：init_peercred
// 地址：0xc0695208
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_peercred(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  put_pid(*(undefined4 *)(param_1 + 0x144));
  piVar2 = *(int **)(param_1 + 0x148);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_cred();
    }
  }
  piVar2 = *(int **)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x208) +
                    0x224);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int **)(param_1 + 0x144) = piVar2;
  piVar2 = *(int **)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  HintPreloadData(piVar2);
  piVar2[0x1c] = 0;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(int **)(param_1 + 0x148) = piVar2;
  return;
}
