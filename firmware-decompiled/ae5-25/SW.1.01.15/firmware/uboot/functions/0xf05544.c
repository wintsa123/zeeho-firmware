// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：FUN_00f05544
// 地址：0xf05544
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f05544(uint param_1)

{
  if (param_1 < 0x20) {
    *(undefined4 *)(param_1 * 4 + -0x63fffa80) = 0;
  }
  return;
}
