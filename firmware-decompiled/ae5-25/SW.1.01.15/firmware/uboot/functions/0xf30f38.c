// 功能：功能未能确认；检查 *param_1 与掩码 0x20 按位与的结果是否为零。
// 名称：FUN_00f30f38
// 地址：0xf30f38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f30f38(byte *param_1)

{
  byte bVar1;

  if ((*param_1 & 0x20) == 0) {
    bVar1 = 0x20;
  }
  else {
    bVar1 = 0;
  }
  *param_1 = bVar1 | *param_1 & 0xdf;
  return;
}
