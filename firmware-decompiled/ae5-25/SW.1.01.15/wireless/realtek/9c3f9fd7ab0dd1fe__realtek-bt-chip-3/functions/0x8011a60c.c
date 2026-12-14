// 功能：功能未能确认。向 0x8012fa98 写入字节，通过 0x8011a648 的字面量 0x80084611 转交处理。
// 名称：FUN_8011a60c
// 地址：0x8011a60c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a60c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1 >> 0xc & 1;
  *puRam8011a640 = (char)uVar1;
  (*pcRam8011a648)(4,0xfe,0x12ea,0x4684,1,uRam8011a644,uVar1);
  return;
}
