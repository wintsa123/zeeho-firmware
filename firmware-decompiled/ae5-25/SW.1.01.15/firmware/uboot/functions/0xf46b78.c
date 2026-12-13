// 功能：功能未能确认；函数体调用了 FUN_00f49bac、FUN_00f4668c。
// 名称：FUN_00f46b78
// 地址：0xf46b78
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f46b78(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00f49bac();
  uVar1 = _DAT_00f999e4;
  if (iVar2 == -1) {
    uVar3 = FUN_00f4668c();
    FUN_00f19ce4("Error umounting %s, return value: %d, %s\n",param_1,uVar1,uVar3);
    return;
  }
  return;
}
