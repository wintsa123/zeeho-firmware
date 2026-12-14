// 功能：功能未能确认。读取 0x8012fb18 的字节，按 v0 是否为零选择路径，通过 0x8011c5a8 的字面量 0x8003a00d 转交处理。
// 名称：FUN_8011c578
// 地址：0x8011c578
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c578(void)

{
  uint uVar1;

  if ((*pbRam8011c5a0 & 0x10) == 0) {
    uVar1 = (*pcRam8011c5a8)(0);
  }
  else {
    uVar1 = (uint)pbRam8011c5a0[0x16];
  }
  (*pcRam8011c5a4)(uVar1);
  return;
}
