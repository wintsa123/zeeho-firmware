// 功能：将字面量 0x8011d300 的指针指向的单元清零。
// 名称：FUN_8011d2f8
// 地址：0x8011d2f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d2f8(void)

{
  *puRam8011d300 = 0;
  return;
}
