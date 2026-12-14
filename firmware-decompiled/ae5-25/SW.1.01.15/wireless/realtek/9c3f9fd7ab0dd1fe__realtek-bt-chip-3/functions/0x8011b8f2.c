// 功能：功能未能确认。写入 a0+0x0 指向的字节，通过 0x8011b910 的字面量 0x8011ae99 转交处理。
// 名称：FUN_8011b8f2
// 地址：0x8011b8f2
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011b8f2(undefined1 *param_1)

{
  undefined1 in_v0;

  *param_1 = in_v0;
  (*pcRam8011b910)();
  return;
}
