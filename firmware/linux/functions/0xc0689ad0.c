// 功能：引用并摘除xfrm策略：从策略walker链表解除并递减引用计数，返回策略指针。
// 名称：__xfrm_policy_unlink
// 地址：0xc0689ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __xfrm_policy_unlink(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = param_1 + 0x38;
  if (piVar3 == (int *)param_1[0x38]) {
    param_1 = (int *)0x0;
  }
  else {
    piVar2 = (int *)param_1[1];
    if (piVar2 != (int *)0x0) {
      iVar1 = *param_1;
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar2;
      }
      iVar1 = param_1[2];
      piVar2 = (int *)param_1[3];
      param_1[1] = 0x200;
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar2;
      }
      param_1[2] = 0x100;
      param_1[3] = 0x200;
    }
    piVar2 = (int *)param_1[0x39];
    iVar1 = param_1[0x38];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_1[0x38] = (int)piVar3;
    param_1[0x39] = (int)piVar3;
    (&DAT_c082e2cc)[param_2 + 0x1cc] = (&DAT_c082e2cc)[param_2 + 0x1cc] + -1;
  }
  return param_1;
}
