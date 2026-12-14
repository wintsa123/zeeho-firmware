// 功能：通过字面量 0x8011790c 指定的 0x80116129 调用回调。
// 名称：FUN_801178f0
// 地址：0x801178f0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801178f0(void)

{
  (*pcRam8011790c)();
  return;
}
