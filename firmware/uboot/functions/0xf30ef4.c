// 功能：将 *param_1 & 0xf0 | param_2 & 0xf 写入 *param_1。
// 名称：FUN_00f30ef4
// 地址：0xf30ef4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f30ef4(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}
