// 功能：功能未能确认。向 0x801204b0 写入字节，按 v0 是否为零选择路径，在 0x8011c25a 经 v0 转交处理。
// 名称：FUN_8011c240
// 地址：0x8011c240
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c240(void)

{
  if ((*pbRam8011c264 & 0x20) != 0) {
    *(byte *)(iRam8011c268 + 0x408) = pbRam8011c264[0x17];
  }
  (*(code *)*puRam8011c26c)();
  return;
}
