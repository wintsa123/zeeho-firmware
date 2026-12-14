// 功能：功能未能确认。向 0x8012de3e 写入字节，向 0x8012de44 写入字节，通过 0x8011a8f0 的字面量 0x800883c9 转交处理。
// 名称：FUN_8011a8cc
// 地址：0x8011a8cc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a8cc(undefined1 *param_1)

{
  int iVar1;

  (*pcRam8011a8f0)();
  iVar1 = iRam8011a8f4;
  *(undefined1 *)(iRam8011a8f4 + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
  return;
}
