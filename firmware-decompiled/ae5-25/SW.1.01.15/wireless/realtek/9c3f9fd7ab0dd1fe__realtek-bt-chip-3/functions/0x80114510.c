// 功能：功能未能确认。写入 v0+0x0 指向的字节，通过 0x8011454c 的字面量 0x80043ad9 转交处理。
// 名称：FUN_80114510
// 地址：0x80114510
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114510(ushort *param_1)

{
  int iVar1;

  iVar1 = iRam80114548 + (uint)*param_1 * 700;
  iVar1 = (*pcRam8011454c)(*(undefined1 *)(iVar1 + 0xd7),*(undefined1 *)(iVar1 + 0xcc));
  *(byte *)(iRam80114550 + iVar1) = *(byte *)(iRam80114550 + iVar1) & 0xbf;
  return 0;
}
