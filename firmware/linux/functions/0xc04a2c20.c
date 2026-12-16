// 功能：设置 nlink。
// 名称：set_nlink
// 地址：0xc04a2c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_nlink(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x28) != 0) {
      *(int *)(param_1 + 0x28) = param_2;
      return;
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 0x2a4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
    *(int *)(param_1 + 0x28) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 0x2a4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
