// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8011a08c
// 地址：0x8011a08c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a08c(uint param_1)

{
  undefined4 uVar1;

  uVar1 = uRam8011a0ac;
  if (*pbRam8011a0a8 != param_1) {
    *pbRam8011a0a8 = (byte)param_1;
    (*pcRam8011a0b0)(0x27,uVar1);
  }
  return;
}
