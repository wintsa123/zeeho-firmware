// 功能：查找 match。
// 名称：find_match
// 地址：0xc06a3ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_match(int param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
              undefined1 *param_6)

{
  int iVar1;
  undefined1 uVar2;

  if ((((*(int *)(param_1 + 0xc) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x30) << 0x1d))
      || (*(int *)(*(int *)(param_1 + 200) + 0x104) == 0)) || (param_3 << 0x19 < 0)) {
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x90) << 9 < 0) {
        if (*(int *)(iVar1 + 0x18) + 30000 < 0) {
          return param_5;
        }
        break;
      }
      iVar1 = *(int *)(iVar1 + 0x20);
    } while (iVar1 != 0);
    iVar1 = rt6_score_route(param_1);
    if (iVar1 == -1) {
      iVar1 = 0;
      uVar2 = 1;
      if (*param_4 < 0) goto LAB_c06a3b20;
    }
    else if ((iVar1 != -3) && (uVar2 = 0, *param_4 < iVar1)) {
LAB_c06a3b20:
      *param_6 = uVar2;
      *param_4 = iVar1;
      return param_1;
    }
  }
  return param_5;
}
