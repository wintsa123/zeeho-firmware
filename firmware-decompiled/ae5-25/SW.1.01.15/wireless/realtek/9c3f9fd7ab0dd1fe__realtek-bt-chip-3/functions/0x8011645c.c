// 功能：功能未能确认。
// 名称：FUN_8011645c
// 地址：0x8011645c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011645c(void)

{
  undefined4 uVar1;

  uVar1 = (*DAT_801164ac)();
  (*DAT_801164bc)(1,0xfa,0x2456,0x4a39,5,PTR_DAT_801164b8,*(undefined1 *)(DAT_801164b0 + 3),
                  *(undefined1 *)(DAT_801164b4 + 0xf),*(undefined1 *)(DAT_801164b4 + 0x10),
                  *(undefined1 *)(DAT_801164b4 + 0xe),*(undefined1 *)(DAT_801164b0 + 2));
  (*DAT_801164c0)();
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
