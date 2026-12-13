// 功能：功能未能确认。
// 名称：FUN_80117bdc
// 地址：0x80117bdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80117bdc(int param_1)

{
  undefined4 uVar1;

  if (((param_1 - 0x10U < 0xb) || (uVar1 = 5, (*(byte *)(DAT_80117c00 + 0x13b) & 2) == 0)) &&
     (uVar1 = 0, *(char *)(DAT_80117c00 + 0x130) < '\0')) {
    uVar1 = 4;
  }
  return uVar1;
}
