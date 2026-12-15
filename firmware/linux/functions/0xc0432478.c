// 功能：设置 groups。
// 名称：set_groups
// 地址：0xc0432478
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_groups(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x6c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    kvfree(*(undefined4 *)(param_1 + 0x6c));
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + 1;
  *(int **)(param_1 + 0x6c) = param_2;
  return;
}
