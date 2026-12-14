// 功能：优先在 +0x278 的位 2 置位时返回 +0x27a 的 32 位字段，未置位时检查其余来源。
// 名称：FUN_8011c864
// 地址：0x8011c864
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011c864(void)

{
  undefined4 uVar1;

  if ((*(byte *)(iRam8011c8b4 + 0x278) & 4) != 0) {
    return *(undefined4 *)(iRam8011c8b4 + 0x27a);
  }
  uVar1 = 0;
  if ((*(byte *)(iRam8011c8b8 + 1) & 1) != 0) {
    uVar1 = *(undefined4 *)(iRam8011c8b8 + 0x1e);
  }
  return uVar1;
}
