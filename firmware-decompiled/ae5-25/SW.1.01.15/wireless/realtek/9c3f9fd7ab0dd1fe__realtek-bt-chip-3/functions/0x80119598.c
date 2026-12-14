// 功能：功能未能确认。读取 0xb60001a6 的半字，写入 v1+0x13 指向的字节，比较 a1 与 2，通过 0x80119648 的字面量 0x80088119 转交处理。
// 名称：FUN_80119598
// 地址：0x80119598
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_80119598(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;

  iVar8 = iRam8011963c;
  uVar7 = *puRam80119634;
  bVar1 = *(byte *)(iRam80119638 + 0x1d0);
  bVar2 = *(byte *)(iRam8011963c + 0x45);
  bVar3 = *(byte *)(iRam8011963c + 0x41);
  bVar4 = *pbRam80119640;
  bVar5 = *pbRam80119644;
  bVar6 = pbRam80119644[8];
  if (*(char *)(iRam8011963c + 0x13) != '\0') {
    (*pcRam80119648)();
    (*(code *)*puRam80119650)(0x21a,*puRam8011964c | 1);
    *(undefined1 *)(iVar8 + 0x13) = 0;
  }
  return (-(uint)bVar5 >> 0x1f) << 4 |
         (uVar7 >> 5 & 1) << 3 | bVar1 & 1 | (bVar2 & 1) << 5 | (bVar3 & 1) << 2 | (bVar4 & 1) << 6
         | (bVar6 < 2 ^ 1) << 7;
}
