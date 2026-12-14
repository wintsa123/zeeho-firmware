// 功能：功能未能确认。向 0x8012d564 写入字，向 0x8012f804 写入字，通过 0x801172a8 的字面量 0x80119c69 转交处理。
// 名称：FUN_80117198
// 地址：0x80117198
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80117198(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;

  puVar1 = puRam80117264;
  puRam80117264[0x12] = uRam80117268;
  puVar1[0xc] = uRam8011726c;
  puVar1[0x18] = uRam80117270;
  *puVar1 = uRam80117274;
  puVar1[0xf] = uRam80117278;
  *puRam80117280 = uRam8011727c;
  *puRam80117284 = uRam80117288;
  *(undefined4 *)(iRam8011728c + 4) = uRam80117290;
  *puRam80117294 = uRam80117298;
  *puRam801172a0 = uRam8011729c;
  puVar1[6] = uRam801172a4;
  (*pcRam801172a8)();
  (*pcRam801172ac)();
  pcVar2 = pcRam801172b4;
  *puRam801172b0 = 0x4040;
  (*pcVar2)(0x40,1,2);
  pcVar3 = pcRam801172b8;
  uVar4 = (*pcRam801172b8)(0x6b,1);
  (*pcVar2)(0x6b,1,uVar4 & 0x1fff | 0xa000);
  uVar4 = (*pcVar3)(0x6c,1);
  (*pcVar2)(0x6c,1,uVar4 & 0xfff8 | 5);
  (*pcVar2)(0x40,1,0);
  (*pcRam801172bc)(6);
  (*pcRam801172c0)();
  *puRam801172c8 = *puRam801172c4;
  *puRam801172d0 = *puRam801172cc;
  return;
}
