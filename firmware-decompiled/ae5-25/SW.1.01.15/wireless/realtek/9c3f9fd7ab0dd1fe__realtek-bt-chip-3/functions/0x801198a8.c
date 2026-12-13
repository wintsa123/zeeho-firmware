// 功能：功能未能确认。
// 名称：FUN_801198a8
// 地址：0x801198a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_801198a8(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*DAT_80119904)();
  uVar2 = (uint)*(ushort *)(DAT_80119908 + 6);
  if (0xf < uVar2) {
    uVar2 = 0xf;
  }
  uVar2 = uVar2 & 0xf | (*(byte *)(DAT_80119908 + 0x3f) & 1) << 5;
  if ((*(int *)(DAT_8011990c + 0x10) == 2) && (*(byte *)(DAT_80119908 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xffffff80;
  }
  (*DAT_80119910)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return (-(uint)*DAT_80119914 >> 0x1f) << 4 | uVar2 & 0xff;
}
