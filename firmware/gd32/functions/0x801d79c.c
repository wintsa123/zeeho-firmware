// 功能：在分派表中按八字节步长匹配偏移 1 的编号，未找到时返回 0xffff。
// 名称：FUN_0801d79c
// 地址：0x801d79c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0801d79c(uint param_1)

{
  uint uVar1;

  if (_DAT_2000155c <= _DAT_20001690) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001690 + 1 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_2000155c - 1) - _DAT_20001690 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}
