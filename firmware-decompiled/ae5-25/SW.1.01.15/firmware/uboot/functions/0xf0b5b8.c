// 功能：功能未能确认；可见返回表达式 uVar1 == 0x3d。
// 名称：FUN_00f0b5b8
// 地址：0xf0b5b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f0b5b8(byte *param_1)

{
  uint uVar1;

  if (param_1 == (byte *)0x0) {
    return false;
  }
  if (((&DAT_00f5df90)[*param_1] & 3) == 0) {
    return (bool)((&DAT_00f5df90)[*param_1] & 3);
  }
  do {
    do {
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
    } while (((&DAT_00f5df90)[uVar1] & 7) != 0);
  } while (uVar1 == 0x5f);
  return uVar1 == 0x3d;
}
