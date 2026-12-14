// 功能：功能未能确认。读取 0x8012f83e 的半字，按 v0 是否为零选择路径，通过 0x8011308c 的字面量 0x80112fe5 转交处理。
// 名称：FUN_80113068
// 地址：0x80113068
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113068(uint *param_1)

{
  undefined2 uVar1;

  uVar1 = 7;
  if ((*param_1 & 0x10) != 0) {
    uVar1 = *(undefined2 *)(iRam80113088 + 0x22);
  }
  (*pcRam8011308c)(uVar1);
  return;
}
