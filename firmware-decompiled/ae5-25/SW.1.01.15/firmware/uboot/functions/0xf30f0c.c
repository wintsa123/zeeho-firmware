// 功能：将 *param_1 & 0x7f | param_2 << 7 写入 *param_1。
// 名称：FUN_00f30f0c
// 地址：0xf30f0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f30f0c(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x7f | param_2 << 7;
  return;
}
