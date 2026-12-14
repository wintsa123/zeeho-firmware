// 功能：功能未能确认。读取 0x8012facc 的半字，按 v0 是否为零选择路径，通过 0x8011a570 的字面量 0x8011a259 转交处理。
// 名称：FUN_8011a54c
// 地址：0x8011a54c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a54c(uint *param_1)

{
  undefined2 uVar1;

  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(iRam8011a56c + 0x10);
  }
  (*pcRam8011a570)(uVar1);
  return;
}
