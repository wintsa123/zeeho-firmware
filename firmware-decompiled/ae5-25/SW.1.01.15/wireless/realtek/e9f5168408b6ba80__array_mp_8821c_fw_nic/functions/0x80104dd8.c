// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104dd8
// 地址：0x80104dd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104dd8(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = 10000;
  do {
    if (((uint)*_DAT_8003e450 & 1 << (param_1 & 0x1f)) == 0) goto LAB_80104e26;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_802074dc)(1);
  *_DAT_8003e36c = *_DAT_8003e36c | 0x4000;
LAB_80104e26:
                    /* WARNING: Could not recover jumptable at 0x80104e2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
