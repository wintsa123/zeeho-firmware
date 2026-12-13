// 功能：功能未能确认。
// 名称：FUN_80117bc4
// 地址：0x80117bc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80117bc4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x11;
  if (*(byte *)(param_1 + 3) - 1 < 0x10) {
    *(byte *)(DAT_80117bd8 + 3) = *(byte *)(param_1 + 3);
    uVar1 = 0;
  }
  return uVar1;
}
