// 功能：功能未能确认。按 s0 是否为零选择路径，通过 0x80118358 的字面量 0x800507b1 转交处理。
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
