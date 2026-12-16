// 功能：从 zsmalloc 链表摘取一个 zspage（隔离）：按传入的 fullness 组与页类型遍历桶，排除迁移中页并摘链，返回 zspage 指针或 NULL
// 名称：isolate_zspage
// 地址：0xc048d7f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int isolate_zspage(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_2 != 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = 0x10;
  }
  if (param_2 != 0) {
    iVar1 = 2;
    iVar4 = 1;
  }
  else {
    iVar1 = 1;
    iVar4 = 2;
  }
  if ((param_1 + iVar3 == *(int *)(param_1 + iVar3)) ||
     (iVar3 = *(int *)(param_1 + iVar3) + -0x10, iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + iVar1 * 8);
    if (param_1 + iVar1 * 8 == iVar3) {
      return 0;
    }
    iVar3 = iVar3 + -0x10;
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = iVar1;
  }
  piVar2 = *(int **)(iVar3 + 0x14);
  param_1 = param_1 + iVar4 * 4;
  iVar1 = *(int *)(iVar3 + 0x10);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(iVar3 + 0x10) = iVar3 + 0x10;
  *(int *)(iVar3 + 0x14) = iVar3 + 0x10;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  return iVar3;
}
