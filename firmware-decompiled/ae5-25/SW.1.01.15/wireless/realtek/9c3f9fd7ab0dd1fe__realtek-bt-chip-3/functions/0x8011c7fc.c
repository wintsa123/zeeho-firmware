// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c7fc
// 地址：0x8011c7fc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c7fc(uint param_1,undefined4 param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [8];
  int local_18;

  local_18 = DAT_8011c858;
  if ((*(byte *)(DAT_8011c858 + 0x278) & 0x20) != 0) {
    local_20[0] = *(undefined1 *)(DAT_8011c85c + 0xf);
    (*(code *)*DAT_8011c860)(local_20);
    param_3 = (int)*(char *)(local_18 + 0x27f);
    param_1 = *(byte *)(local_18 + 0xdc) & 8;
  }
                    /* WARNING: Could not recover jumptable at 0x8011c852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,local_18,param_3);
  return;
}
