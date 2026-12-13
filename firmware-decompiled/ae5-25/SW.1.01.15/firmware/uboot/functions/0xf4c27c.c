// 功能：功能未能确认；函数体调用了 FUN_00f4b028。
// 名称：FUN_00f4c27c
// 地址：0xf4c27c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4c27c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)*param_2;
  piVar4 = *(int **)*param_2;
  while (piVar3 != param_2) {
    iVar1 = FUN_00f4b028(param_1,piVar3[0x16]);
    piVar3[0x15] = iVar1;
    if (iVar1 == 0) {
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x14);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      piVar3[1] = iVar1 + 0x14;
      *(int **)(iVar1 + 0x14) = piVar3;
    }
    piVar3 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  return;
}
