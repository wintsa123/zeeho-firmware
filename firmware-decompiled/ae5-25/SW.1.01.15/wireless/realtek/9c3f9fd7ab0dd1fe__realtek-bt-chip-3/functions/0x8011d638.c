// 功能：通过字面量 0x8011d64c 指定的 0x8011d55d 调用回调，传入 0xc，返回结果为 0。
// 名称：FUN_8011d638
// 地址：0x8011d638
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011d638(void)

{
  (*pcRam8011d64c)(0xc);
  return 0;
}
