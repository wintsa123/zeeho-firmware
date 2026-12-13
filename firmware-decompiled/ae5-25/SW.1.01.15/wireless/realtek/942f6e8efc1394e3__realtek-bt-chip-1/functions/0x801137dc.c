// 功能：功能未能确认。
// 名称：FUN_801137dc
// 地址：0x801137dc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

ushort FUN_801137dc(void)

{
  undefined4 uVar1;
  ushort uVar2;

  uVar1 = (*DAT_8011383c)();
  uVar2 = 0xf;
  if (*(ushort *)(DAT_80113840 + 6) < 0xf) {
    uVar2 = *(ushort *)(DAT_80113840 + 6) & 0xf;
  }
  uVar2 = (*(byte *)(DAT_80113840 + 0x3f) & 1) << 5 | uVar2;
  if ((*(int *)(DAT_80113844 + 0x10) == 2) && (*(byte *)(DAT_80113840 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xff80;
  }
  (*DAT_80113848)(uVar1);
                    /* WARNING: Treating indirect jump as return */
  return (ushort)(*DAT_8011384c != 0) << 4 | uVar2 & 0xff;
}
