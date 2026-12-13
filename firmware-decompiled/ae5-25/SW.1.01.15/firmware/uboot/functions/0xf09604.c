// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00f09604
// 地址：0xf09604
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f09604(undefined1 param_1,int param_2,uint *param_3,uint *param_4,int param_5,int param_6
                 )

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_4;
  if ((param_2 != 0) || (*param_3 == uVar2)) {
    if (param_6 - 1U < uVar2) {
      FUN_00f19c68(7,param_2,param_6 - 1U,param_4);
      return;
    }
    *param_4 = uVar2 + 1;
    if (param_2 != 0) {
      uVar1 = *param_3;
      uVar2 = (uVar2 + 1) - uVar1;
      if (1 < uVar2) {
        FUN_00f58000(param_5 + uVar1 + 1,param_5 + uVar1,uVar2 - 1);
      }
      *(undefined1 *)(param_5 + *param_3) = param_1;
      FUN_00f19ce4(&DAT_00f619aa,uVar2,param_5 + *param_3);
      *param_3 = *param_3 + 1;
      while (uVar2 = uVar2 - 1, uVar2 != 0) {
        FUN_00f19c68(8);
      }
      return;
    }
  }
  *(undefined1 *)(param_5 + *param_3) = param_1;
  FUN_00f19ce4(&DAT_00f619aa,1,param_5 + *param_3);
  *param_3 = *param_3 + 1;
  return;
}
