// 功能：功能未能确认。向 0xb000a013 写入字节，比较 s1 与 49，通过 0x8011ce84 的字面量 0x8000bfdd 转交处理。
// 名称：FUN_8011ce30
// 地址：0x8011ce30
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ce30(void)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_18 [12];

  sVar2 = 0x1cf;
  uVar3 = 0;
  do {
    *puRam8011ce80 = 0x40;
    (*pcRam8011ce84)(sVar2,auStack_18);
    puVar1 = puRam8011ce88;
    uVar4 = uVar3 + 1;
    *(undefined1 *)((int)puRam8011ce88 + uVar3 + 2) = auStack_18[0];
    sVar2 = sVar2 + 1;
    uVar3 = uVar4;
  } while (uVar4 < 0x31);
  *puVar1 = ~*(ushort *)((int)puVar1 + 0xb);
  (*pcRam8011ce8c)();
  return;
}
