// 功能：功能未能确认。通过 0x8011aac8 的字面量 0x8011aa05 转交处理，返回路径可见 0。
// 名称：FUN_8011aa96
// 地址：0x8011aa96
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011aa96(void)

{
  (*pcRam8011aac8)(2);
  (*pcRam8011aacc)(0x200);
  return 0;
}
