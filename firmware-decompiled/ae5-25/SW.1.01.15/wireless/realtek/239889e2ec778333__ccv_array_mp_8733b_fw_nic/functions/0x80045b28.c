// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80045b28
// 地址：0x80045b28
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80045b28(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = 10000;
  do {
    if ((*DAT_80201888 & 0x3f) == 0) goto LAB_80045b7e;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_80200744)(5);
  *DAT_80201840 = *DAT_80201840 | 0x4000;
  _DAT_80206ba4 = _DAT_80206ba4 | 0x4000;
LAB_80045b7e:
                    /* WARNING: Could not recover jumptable at 0x80045b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
