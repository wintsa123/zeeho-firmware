// 功能：功能未能确认。通过 0x8011d188 的字面量 0x8003ca89 转交处理，运算见 0x8011d130 or a2,v0。
// 名称：FUN_8011d118
// 地址：0x8011d118
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d118(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  ushort uVar3;
  uint uVar4;

  pcVar1 = pcRam8011d188;
  uVar3 = (*pcRam8011d188)(0xe,0);
  pcVar2 = pcRam8011d18c;
  (*pcRam8011d18c)(0xe,0,uVar3 | 0x4000);
  uVar4 = (*pcVar1)(0x36,0);
  (*pcVar2)(0x36,0,(param_1 & 0x3f) << 7 | uVar4 & 0xe07f);
  uVar4 = (*pcVar1)(0xe,0);
  (*pcVar2)(0xe,0,uVar4 & 0xbfff);
  return;
}
