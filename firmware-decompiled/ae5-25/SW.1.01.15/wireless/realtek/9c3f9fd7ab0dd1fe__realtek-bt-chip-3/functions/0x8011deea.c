// 功能：功能未能确认。通过字面量 0x8011df20 指定的 0x8000ee5d 调用回调。
// 名称：FUN_8011deea
// 地址：0x8011deea
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011deea(void)

{
  int in_v0;

  (*pcRam8011df20)(uRam8011df1c,*(int *)(iRam8011df18 + (in_v0 + 0x80) * 4) + 0x4a,5);
  return;
}
