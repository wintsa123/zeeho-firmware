// 功能：功能未能确认；可见将 0 写入 DAT_00f83bc4 的操作。
// 名称：FUN_00f1122c
// 地址：0xf1122c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1122c(int *param_1)

{
  int iVar1;
  int *piVar2;

  FUN_00f108b4(param_1 + 4);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00f1a278(param_1);
  if (param_1 == _DAT_00f833a8) {
    if (_DAT_00f83bd0 == (int *)&DAT_00f83bd0) {
      _DAT_00f833a8 = (int *)0x0;
    }
    else {
      _DAT_00f833a8 = _DAT_00f83bd0;
      DAT_00f83bc4 = 0;
    }
    FUN_00f11054();
  }
  else {
    FUN_00f10fa0();
  }
  return 0;
}
