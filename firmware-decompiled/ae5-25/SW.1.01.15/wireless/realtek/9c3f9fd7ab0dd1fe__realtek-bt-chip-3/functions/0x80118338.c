// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80118338
// 地址：0x80118338
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118338(int param_1)

{
  (*pcRam80118358)();
  if (param_1 == 0) {
    (*pcRam8011835c)(1,2,2);
  }
  return;
}
