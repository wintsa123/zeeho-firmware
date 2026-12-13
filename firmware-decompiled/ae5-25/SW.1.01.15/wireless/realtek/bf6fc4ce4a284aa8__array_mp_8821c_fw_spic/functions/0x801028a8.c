// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801028a8
// 地址：0x801028a8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801028a8(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = 10000;
  do {
    if ((*_DAT_80037284 & 0x3f) == 0) goto LAB_801028ec;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_802074dc)(5);
  *_DAT_80037268 = *_DAT_80037268 | 0x4000;
LAB_801028ec:
                    /* WARNING: Could not recover jumptable at 0x801028f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
