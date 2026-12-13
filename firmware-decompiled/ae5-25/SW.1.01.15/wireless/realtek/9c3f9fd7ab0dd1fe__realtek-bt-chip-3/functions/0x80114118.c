// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114118
// 地址：0x80114118
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114118(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = DAT_80114164;
  iVar1 = DAT_80114160;
  if (*(short *)(DAT_80114160 + 0x1a) == -1) {
    *(undefined1 *)(DAT_80114160 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*DAT_80114168)(0x27,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x8011413c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
