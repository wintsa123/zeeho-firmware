// 功能：功能未能确认。
// 名称：FUN_80113850
// 地址：0x80113850
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

byte FUN_80113850(void)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;

  uVar2 = (*DAT_80113928)();
  bVar3 = *(char *)(DAT_8011392c + 0x3c) != '\0';
  if ((*(char *)(DAT_80113930 + 0x171) != '\0') || (*(char *)(DAT_80113930 + 0x16f) != '\0')) {
    bVar3 = 3;
  }
  if (*(int *)(DAT_80113930 + 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  bVar1 = *(char *)(DAT_8011392c + 0x10) != '\0' || *(short *)(DAT_8011392c + 0xe) != 0;
  (*DAT_80113934)(uVar2);
                    /* WARNING: Treating indirect jump as return */
  return bVar3 & 0xfe | bVar1 << 3 | bVar3 & 1 | bVar1 | (*(char *)(DAT_80113938 + 3) != '\0') << 4
         | (*(char *)(DAT_8011392c + 0xf) != '\0') << 5 |
         (*(char *)(DAT_8011392c + 0x10) != '\0') << 6 |
         (*(char *)(DAT_8011392c + 0xe) != '\0') << 7;
}
