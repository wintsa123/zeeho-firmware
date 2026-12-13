// 功能：功能未能确认。
// 名称：FUN_00f45634
// 地址：0xf45634
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f45634(uint param_1)

{
  if (0x80 < param_1) {
    param_1 = 0x3f;
  }
  return param_1;
}
