// 功能：功能未能确认。读取 0x8012f814 的字节，写入 s0+0x13 指向的字节，比较 a1 与 2，通过 0x80113614 的字面量 0x8008aa11 转交处理。
// 名称：FUN_80113560
// 地址：0x80113560
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_80113560(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;

  iVar7 = iRam80113610;
  bVar1 = *pbRam80113604;
  bVar2 = *pbRam80113608;
  bVar3 = pbRam80113608[8];
  uVar6 = *puRam8011360c;
  bVar4 = *(byte *)(iRam80113610 + 0x45);
  bVar5 = *(byte *)(iRam80113610 + 0x41);
  if (*(char *)(iRam80113610 + 0x13) != '\0') {
    (*pcRam80113614)();
    (*(code *)*puRam8011361c)(0x21a,*puRam80113618 | 1);
    *(undefined1 *)(iVar7 + 0x13) = 0;
  }
  return (uVar6 >> 5 & 1) << 3 | (bVar4 & 1) << 5 | (bVar5 & 1) << 2 | (bVar1 & 1) << 6 |
         (-(uint)bVar2 >> 0x1f) << 4 | (bVar3 < 2 ^ 1) << 7;
}
