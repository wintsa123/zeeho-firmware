// 功能：功能未能确认。读取 0x80123a64 的字，写入 s0+0x80 指向的字，按 a1 是否为零选择路径，通过 0x8011d8f0 的字面量 0x8000a015 转交处理。
// 名称：FUN_8011d8c0
// 地址：0x8011d8c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011d8c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    (*pcRam8011d8f0)(*puRam8011d8ec);
    iVar1 = *(int *)(param_1 + 0x80);
  }
  return;
}
