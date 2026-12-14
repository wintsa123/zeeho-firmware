// 功能：功能未能确认。读取 0x8012faf6 的字节，写入 v1+0x0 指向的字节，按 v0 是否为零选择路径，在 0x8011adea 经 v0 转交处理。
// 名称：FUN_8011add8
// 地址：0x8011add8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011add8(void)

{
  code *pcVar1;

  pcVar1 = pcRam8011adfc;
  if (*pcRam8011adf8 != *(char *)(iRam8011adf4 + 2)) {
    *pcRam8011adf8 = *(char *)(iRam8011adf4 + 2);
    (*pcVar1)();
  }
  return;
}
