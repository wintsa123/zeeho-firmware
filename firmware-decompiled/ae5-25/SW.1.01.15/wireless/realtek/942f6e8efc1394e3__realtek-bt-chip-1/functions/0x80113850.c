// 功能：功能未能确认。读取 0x8012d7e0 的字节，按 v1 是否为零选择路径，通过 0x80113928 的字面量 0x800097d0 转交处理。
// 名称：FUN_80113850
// 地址：0x80113850
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

byte FUN_80113850(void)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;

  uVar2 = (*pcRam80113928)();
  bVar3 = *(char *)(iRam8011392c + 0x3c) != '\0';
  if ((*(char *)(iRam80113930 + 0x171) != '\0') || (*(char *)(iRam80113930 + 0x16f) != '\0')) {
    bVar3 = 3;
  }
  if (*(int *)(iRam80113930 + 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  bVar1 = *(char *)(iRam8011392c + 0x10) != '\0' || *(short *)(iRam8011392c + 0xe) != 0;
  (*pcRam80113934)(uVar2);
  return bVar3 & 0xfe | bVar1 << 3 | bVar3 & 1 | bVar1 | (*(char *)(iRam80113938 + 3) != '\0') << 4
         | (*(char *)(iRam8011392c + 0xf) != '\0') << 5 |
         (*(char *)(iRam8011392c + 0x10) != '\0') << 6 |
         (*(char *)(iRam8011392c + 0xe) != '\0') << 7;
}
