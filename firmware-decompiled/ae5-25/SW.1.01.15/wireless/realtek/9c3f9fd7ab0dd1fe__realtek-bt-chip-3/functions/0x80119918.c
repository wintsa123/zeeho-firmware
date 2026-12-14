// 功能：功能未能确认。读取 0x8012fafe 的字节，写入 a0+0x10 指向的字节，比较 a0 与 1，通过 0x80119990 的字面量 0x8011be69 转交处理。
// 名称：FUN_80119918
// 地址：0x80119918
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

byte FUN_80119918(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;

  uVar2 = 0;
  bVar3 = *(char *)(iRam80119984 + 10) << 7 |
          (*(byte *)(*(int *)(iRam80119988 + 0x48) + 0x1f) & 1) << 6;
  while (((iVar1 = iRam8011998c + uVar2 * 700, *(char *)(iVar1 + 0xcf) != '\x01' ||
          (*(char *)(iVar1 + 0x206) == '\0')) ||
         (iVar1 = (*pcRam80119990)(*(undefined2 *)(iVar1 + 0x254)), iVar1 != 0))) {
    uVar2 = uVar2 + 1 & 0xff;
    if (9 < uVar2) {
      return bVar3;
    }
  }
  return bVar3 | 0x20;
}
