// 功能：通过 0x8011ccf0 字面量指向的回调槽转发，以 0x8011ccf4 处的值和 0x18 作为两个实参。
// 名称：FUN_8011ccdc
// 地址：0x8011ccdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ccdc(void)

{
  (*(code *)*puRam8011ccf0)(uRam8011ccf4,0x18);
  return;
}
