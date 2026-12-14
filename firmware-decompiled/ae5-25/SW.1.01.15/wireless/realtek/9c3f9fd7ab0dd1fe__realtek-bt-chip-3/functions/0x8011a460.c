// 功能：通过字面量 0x8011a478 指定的 0x8011a431 调用回调。
// 名称：FUN_8011a460
// 地址：0x8011a460
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_8011a460(void)

{
  int iVar1;

  iVar1 = (*pcRam8011a478)();
  return (uint)-iVar1 >> 0x1f;
}
