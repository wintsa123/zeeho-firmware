// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x17 处的操作。
// 名称：FUN_80114554
// 地址：0x80114554
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80114554(byte *param_1)

{
  int iVar1;

  iVar1 = (*DAT_801145a0)(*(undefined1 *)
                           (DAT_8011459c +
                            (*(byte *)(DAT_8011459c + (uint)*param_1 * 0x84) & 1) * 0x40 +
                            (uint)*param_1 * 0x84 + 0x34));
  iVar1 = DAT_801145a8 + (uint)*(byte *)(DAT_801145a4 + iVar1 * 8 + 3) * 0x1c;
  if (*(char *)(iVar1 + 0x16) != '\0') {
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
