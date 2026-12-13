// 功能：功能未能确认。
// 名称：FUN_80114510
// 地址：0x80114510
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80114510(ushort *param_1)

{
  int iVar1;

  iVar1 = DAT_80114548 + (uint)*param_1 * 700;
  iVar1 = (*DAT_8011454c)(*(undefined1 *)(iVar1 + 0xd7),*(undefined1 *)(iVar1 + 0xcc));
  *(byte *)(DAT_80114550 + iVar1) = *(byte *)(DAT_80114550 + iVar1) & 0xbf;
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
