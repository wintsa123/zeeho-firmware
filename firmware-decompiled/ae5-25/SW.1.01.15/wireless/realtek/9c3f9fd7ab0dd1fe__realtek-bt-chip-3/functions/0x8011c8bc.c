// 功能：优先在 +0x278 的位 1 置位时返回 +0x279 的有符号字节，未置位时检查其余来源。
// 名称：FUN_8011c8bc
// 地址：0x8011c8bc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

int FUN_8011c8bc(void)

{
  int iVar1;

  if ((*(byte *)(iRam8011c8e8 + 0x278) & 2) != 0) {
    return (int)*(char *)(iRam8011c8e8 + 0x279);
  }
  iVar1 = 0;
  if ((*pbRam8011c8ec & 0x40) != 0) {
    iVar1 = (int)(char)pbRam8011c8ec[0x19];
  }
  return iVar1;
}
