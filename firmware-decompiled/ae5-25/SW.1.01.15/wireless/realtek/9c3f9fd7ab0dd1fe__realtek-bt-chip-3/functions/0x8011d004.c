// 功能：功能未能确认。读取 0x80120704 的字，在 0x8011d010 经 v0 转交处理。
// 名称：FUN_8011d004
// 地址：0x8011d004
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d004(uint param_1)

{
  uint uVar1;

  uVar1 = (*(code *)*puRam8011d038)(0x29);
  (*(code *)*puRam8011d03c)(0x29,uVar1 & 0xfff | (param_1 & 0xf) << 0xc);
  return;
}
