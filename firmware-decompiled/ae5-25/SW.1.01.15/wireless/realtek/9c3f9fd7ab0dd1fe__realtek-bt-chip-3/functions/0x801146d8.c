// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801146d8
// 地址：0x801146d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801146d8(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [3];
  undefined1 local_d;

  if ((*(char *)((int)param_1 + 3) == '\0') || (*(char *)(DAT_80114720 + 4) == '\0')) {
    (*DAT_8011472c)();
  }
  else {
    *(byte *)(DAT_80114720 + 5) = *(byte *)(DAT_80114720 + 5) & 0xfc | *(byte *)(param_1 + 2) & 3;
    (*DAT_80114724)(*param_1,auStack_10);
    local_d = 0;
    (*DAT_80114728)(0xe,auStack_10,4);
  }
                    /* WARNING: Could not recover jumptable at 0x80114714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
