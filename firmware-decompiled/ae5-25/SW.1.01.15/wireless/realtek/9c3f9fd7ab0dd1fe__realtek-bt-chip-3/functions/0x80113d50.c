// 功能：通过字面量 0x80113d68 指定的 0x8011a41d 调用回调，返回结果为 0。
// 名称：FUN_80113d50
// 地址：0x80113d50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113d50(void)

{
  (*pcRam80113d68)();
  return 0;
}
