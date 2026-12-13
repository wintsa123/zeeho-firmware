// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00f01d20
// 地址：0xf01d20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f01d20(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 2;
  }
  if (param_1 == 2) {
    uVar1 = 0x32;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
