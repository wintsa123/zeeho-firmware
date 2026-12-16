// 功能：将双精度位模式折算为无符号整数，负值返回零，按指数决定移位量。
// 名称：FUN_080108bc
// 地址：0x80108bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080108bc(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & 0x80000000) != 0) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}
