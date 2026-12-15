// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x3f00。
// 名称：FUN_8011be98
// 地址：0x8011be98
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011be98(uint param_1)

{
  ushort uVar1;

  uVar1 = *puRam8011bed0;
  if ((uVar1 >> 8 & 0x3f) == param_1) {
    uVar1 = uVar1 | 0x3f00;
  }
  *puRam8011bed0 = uVar1;
  (*pcRam8011bed4)();
  return;
}
