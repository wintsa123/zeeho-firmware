// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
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
