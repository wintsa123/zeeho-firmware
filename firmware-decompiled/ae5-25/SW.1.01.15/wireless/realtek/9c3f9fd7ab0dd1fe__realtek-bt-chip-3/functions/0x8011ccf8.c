// 功能：功能未能确认。读取 0x80120650 的字，在 0x8011cd06 经 v1 转交处理。
// 名称：FUN_8011ccf8
// 地址：0x8011ccf8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011ccf8(void)

{
  (*(code *)*puRam8011cd14)
            (*(undefined4 *)(iRam8011cd10 + 0x40),*(undefined2 *)(iRam8011cd10 + 0x44));
  return;
}
