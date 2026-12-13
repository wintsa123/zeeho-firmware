// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00f0b7dc
// 地址：0xf0b7dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b7dc(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[2];
  if (iVar1 <= param_1[1]) {
    iVar2 = *param_1;
    param_1[2] = iVar1 + 100;
    iVar1 = FUN_00f1ab70(iVar2,iVar1 + 0x65);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00f1a278(iVar2);
    }
  }
  if (*param_1 != 0) {
    *(undefined1 *)(*param_1 + param_1[1]) = param_2;
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    *(undefined1 *)(*param_1 + iVar1 + 1) = 0;
  }
  return;
}
