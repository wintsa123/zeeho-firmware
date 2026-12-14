// 功能：通过字面量 0x8011653c 指定的 0x801164c5 调用回调，传入 0xc，返回结果为 0。
// 名称：FUN_8011651e
// 地址：0x8011651e
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011651e(void)

{
  (*pcRam8011653c)(0xc);
  return 0;
}
