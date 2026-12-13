// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112328
// 地址：0x80112328
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112328(short *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*param_1 == -999) {
    uVar1 = (*DAT_801123b8)();
    (*DAT_801123c8)(1,0xfa,0x629,0x4a39,5,PTR_DAT_801123c0,*(undefined1 *)(DAT_801123bc + 3),
                    *(undefined1 *)(DAT_801123c4 + 0xf),*(undefined1 *)(DAT_801123c4 + 0x10),
                    *(undefined1 *)(DAT_801123c4 + 0xe),*(undefined1 *)(DAT_801123bc + 2));
    (*DAT_801123cc)();
    (*DAT_801123d4)(0x27,DAT_801123d0);
  }
  else {
    if (*param_1 != -0x3af) {
      *param_2 = 1;
      *param_3 = 0;
      goto LAB_8011239e;
    }
    uVar1 = (*DAT_801123d8)();
  }
  (*DAT_801123dc)(*param_1,uVar1,0);
LAB_8011239e:
                    /* WARNING: Could not recover jumptable at 0x801123a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
