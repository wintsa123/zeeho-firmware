// 功能：移除 class_attrs。
// 名称：remove_class_attrs
// 地址：0xc0585f30
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_class_attrs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    iVar3 = 0x10;
    do {
      class_remove_file_ns(param_1,piVar1,0,iVar2,param_4);
      piVar1 = (int *)(*(int *)(param_1 + 8) + iVar3);
      iVar3 = iVar3 + 0x10;
      iVar2 = *piVar1;
    } while (iVar2 != 0);
  }
  return;
}
