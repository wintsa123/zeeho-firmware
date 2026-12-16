// 功能：把 zspage 按 fullness 组插入 zsmalloc 对应链表：根据当前组链表头对象数决定头插或尾插，并增加组计数
// 名称：insert_zspage
// 地址：0xc048d7a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void insert_zspage(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = param_1 + param_3 * 4;
  piVar3 = (int *)(param_1 + param_3 * 8);
  *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
  piVar1 = *(int **)(param_1 + param_3 * 8);
  if (((piVar3 == piVar1) || (piVar1 == (int *)&DAT_00000010)) ||
     (piVar1[-3] <= *(int *)(param_2 + 4))) {
    iVar2 = *(int *)(param_1 + param_3 * 8);
    *(int *)(iVar2 + 4) = param_2 + 0x10;
    *(int *)(param_2 + 0x10) = iVar2;
    *(int **)(param_2 + 0x14) = piVar3;
    *(int *)(param_1 + param_3 * 8) = param_2 + 0x10;
    return;
  }
  iVar2 = *piVar1;
  *(int *)(iVar2 + 4) = param_2 + 0x10;
  *(int *)(param_2 + 0x10) = iVar2;
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  return;
}
