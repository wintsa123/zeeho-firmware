// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114730
// 地址：0x80114730
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114730(undefined2 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_18 [3];
  undefined1 local_15;

  if ((((*(char *)(DAT_801147a4 + 4) == '\0' && *(char *)(DAT_801147a8 + 4) == '\0') &&
       (*(byte *)(DAT_801147ac + 0x28) & 1) == 0) && (*(byte *)(DAT_801147ac + 0x44) & 1) == 0) &&
      (*(byte *)(DAT_801147ac + 0x1a4) & 1) == 0) {
    (*DAT_801147b4)(DAT_801147b0,(int)param_1 + 3,6);
    (*DAT_801147b8)();
    (*DAT_801147bc)(DAT_801147b0);
    local_15 = 0;
  }
  else {
    local_15 = 0xc;
  }
  (*DAT_801147c0)(*param_1,auStack_18);
  (*DAT_801147c4)(0xe,auStack_18,4);
                    /* WARNING: Could not recover jumptable at 0x8011479c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
