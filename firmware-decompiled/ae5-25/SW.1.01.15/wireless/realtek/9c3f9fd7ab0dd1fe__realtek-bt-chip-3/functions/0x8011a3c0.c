// 功能：功能未能确认。比较 a1 与 1，通过 0x8011a3e8 的字面量 0x800701c9 转交处理。
// 名称：FUN_8011a3c0
// 地址：0x8011a3c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_8011a3c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  ushort auStack_10 [4];

  iVar1 = (*pcRam8011a3e8)(param_1,auStack_10);
  return iVar1 == 0 && auStack_10[0] == param_2;
}
