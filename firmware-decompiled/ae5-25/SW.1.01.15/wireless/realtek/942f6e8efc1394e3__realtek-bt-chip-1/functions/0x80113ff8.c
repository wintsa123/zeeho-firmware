// 功能：功能未能确认。
// 名称：FUN_80113ff8
// 地址：0x80113ff8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

undefined4 FUN_80113ff8(int param_1)

{
  *(undefined1 *)(DAT_80114028 + 0xe) = *(undefined1 *)(param_1 + 3);
  (*DAT_80114034)(1,0xf9,0x16c,0x4a3a,1,PTR_DAT_8011402c,*(undefined1 *)(DAT_80114030 + 0x11));
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
