// 功能：功能未能确认。写入 v0+0x17 指向的字节，按 v1 是否为零选择路径，通过 0x801145a0 的字面量 0x80043ad9 转交处理。
// 名称：FUN_80114554
// 地址：0x80114554
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114554(byte *param_1)

{
  int iVar1;

  iVar1 = (*pcRam801145a0)(*(undefined1 *)
                            (iRam8011459c +
                             (*(byte *)(iRam8011459c + (uint)*param_1 * 0x84) & 1) * 0x40 +
                             (uint)*param_1 * 0x84 + 0x34));
  iVar1 = iRam801145a8 + (uint)*(byte *)(iRam801145a4 + iVar1 * 8 + 3) * 0x1c;
  if (*(char *)(iVar1 + 0x16) != '\0') {
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
  return 0;
}
