// 功能：功能未能确认。向 0x8012fb02 写入字节，通过 0x8011bcb0 的字面量 0x80084611 转交处理。
// 名称：FUN_8011bc74
// 地址：0x8011bc74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011bc74(int param_1)

{
  *(undefined1 *)(iRam8011bca4 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*pcRam8011bcb0)(1,0xf9,0x293,0x4a3a,1,uRam8011bcac,*(undefined1 *)(iRam8011bca8 + 0x11));
  return 0;
}
