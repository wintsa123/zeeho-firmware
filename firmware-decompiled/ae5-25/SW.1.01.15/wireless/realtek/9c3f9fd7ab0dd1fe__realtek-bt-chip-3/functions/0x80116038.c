// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80116038
// 地址：0x80116038
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116038(int param_1,int param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == 0x7f) {
    uVar1 = (uint)*DAT_8011608c;
  }
  else {
    uVar1 = (*(code *)*DAT_80116094)(*DAT_80116090,0);
    if (param_2 < (int)uVar1) {
      *(char *)(param_1 + 0x3d) = (char)param_2;
      goto LAB_80116066;
    }
  }
  *(char *)(param_1 + 0x3d) = (char)uVar1;
LAB_80116066:
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    (*DAT_80116098)(param_1);
    *(uint *)(param_1 + 8) = DAT_8011609c & *(uint *)(param_1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x80116086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
