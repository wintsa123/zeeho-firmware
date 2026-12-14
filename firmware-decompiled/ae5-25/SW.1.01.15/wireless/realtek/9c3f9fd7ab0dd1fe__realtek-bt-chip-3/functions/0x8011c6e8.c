// 功能：功能未能确认。读取 0x8012fb14 的字，通过 0x8011c708 的字面量 0x8003bdc1 转交处理。
// 名称：FUN_8011c6e8
// 地址：0x8011c6e8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011c6e8(void)

{
  undefined4 uVar1;

  uVar1 = (*(code *)*puRam8011c704)();
  (*pcRam8011c708)(uVar1);
  return;
}
