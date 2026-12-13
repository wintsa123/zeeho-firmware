// 功能：功能未能确认。
// 名称：FUN_00f41544
// 地址：0xf41544
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f41544(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;

  puVar1 = param_1 + param_3;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = param_2;
  }
  return;
}
