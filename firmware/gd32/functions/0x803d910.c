// 功能：从双向链表移除节点，必要时调整游标，清除所属链表并返回剩余节点数。
// 名称：FUN_0803d910
// 地址：0x803d910
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803d910(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  if (piVar2[1] == param_1) {
    piVar2[1] = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *piVar2 = *piVar2 + -1;
  return *piVar2;
}
