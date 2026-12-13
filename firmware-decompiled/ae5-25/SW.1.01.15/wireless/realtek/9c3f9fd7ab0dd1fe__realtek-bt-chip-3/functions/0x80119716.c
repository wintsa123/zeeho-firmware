// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80119716
// 地址：0x80119716
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119716(int param_1)

{
  int in_v0;
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = *(uint *)(in_v0 + 4);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    (*(code *)*DAT_8011979c)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1,uVar2 & 0xffff);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    *(short *)((uVar1 & 0xffff) + DAT_801197a8) = (short)uVar2;
  }
  else {
    (*DAT_80119798)();
  }
  (*DAT_801197a4)(2,0xfe,0x185b,0x2f25,2,PTR_DAT_801197a0,*(undefined1 *)(param_1 + 3),uVar2);
                    /* WARNING: Could not recover jumptable at 0x8011977c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
