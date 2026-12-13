// 功能：功能未能确认。
// 名称：FUN_00f30f20
// 地址：0xf30f20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f30f20(byte *param_1)

{
  *param_1 = (byte)((*param_1 & 0xf) >> 2) | (byte)((*param_1 & 3) << 2);
  return;
}
