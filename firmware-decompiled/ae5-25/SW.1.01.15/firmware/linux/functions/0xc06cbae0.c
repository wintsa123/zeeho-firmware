// 功能：功能未能确认。
// 名称：minmax_subwin_update
// 地址：0xc06cbae0
// 组件：Linux
// 反编译器：Ghidra 12.2

int minmax_subwin_update(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  uVar1 = *param_3 - *param_1;
  if (param_2 < uVar1) {
    piVar5 = param_1 + 2;
    piVar4 = param_1 + 4;
    *param_1 = *piVar5;
    param_1[1] = param_1[3];
    *piVar5 = *piVar4;
    param_1[3] = param_1[5];
    iVar3 = param_3[1];
    *piVar4 = *param_3;
    param_1[5] = iVar3;
    if (param_2 < (uint)(*param_3 - *param_1)) {
      *param_1 = *piVar5;
      param_1[1] = param_1[3];
      *piVar5 = *piVar4;
      param_1[3] = param_1[5];
      iVar3 = param_3[1];
      *piVar4 = *param_3;
      param_1[5] = iVar3;
    }
  }
  else if ((*param_1 == param_1[2]) && (param_2 >> 2 < uVar1)) {
    iVar3 = *param_3;
    iVar2 = param_3[1];
    param_1[2] = iVar3;
    param_1[3] = iVar2;
    param_1[4] = iVar3;
    param_1[5] = iVar2;
  }
  else if ((param_1[2] == param_1[4]) && (param_2 >> 1 < uVar1)) {
    iVar3 = param_3[1];
    param_1[4] = *param_3;
    param_1[5] = iVar3;
  }
  return param_1[1];
}
