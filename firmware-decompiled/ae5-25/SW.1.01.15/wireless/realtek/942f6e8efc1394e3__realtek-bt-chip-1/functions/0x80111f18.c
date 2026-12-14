// 功能：功能未能确认。按 v0 是否为零选择路径，通过 0x80111f34 的字面量 0x8011342d 转交处理。
// 名称：FUN_80111f18
// 地址：0x80111f18
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111f18(int param_1)

{
  if ((*(byte *)(param_1 + 3) & 9) != 0) {
    (*pcRam80111f34)();
  }
  return 0;
}
