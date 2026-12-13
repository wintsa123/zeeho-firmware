// 功能：功能未能确认。
// 名称：FUN_8011bc74
// 地址：0x8011bc74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011bc74(int param_1)

{
  *(undefined1 *)(DAT_8011bca4 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*DAT_8011bcb0)(1,0xf9,0x293,0x4a3a,1,PTR_DAT_8011bcac,*(undefined1 *)(DAT_8011bca8 + 0x11));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
