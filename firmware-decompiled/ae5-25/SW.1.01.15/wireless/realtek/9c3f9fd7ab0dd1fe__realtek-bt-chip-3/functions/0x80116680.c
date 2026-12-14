// 功能：功能未能确认。向 0x8012fa7c 写入字节，向 0x8012fa78 写入字，按 v1 是否为零选择路径。
// 名称：FUN_80116680
// 地址：0x80116680
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116680(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != -1) {
    *puRam8011669c = 1;
    *piRam801166a0 = iVar1;
    *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  }
  return;
}
