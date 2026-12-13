// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80109f50
// 地址：0x80109f50
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109f50(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = &DAT_80039f51;
  uVar2 = 0;
  while( true ) {
    if ((((*_DAT_8003e844 == '\0') && (*_DAT_8003e848 == '\0')) && (*_DAT_8003e84c == '\0')) &&
       (*_DAT_8003e850 == '\0')) goto LAB_80109fcc;
    if (uVar2 == 0x3e9) break;
    uVar1 = (*DAT_802074dc)(0x32);
    uVar2 = uVar2 + 1 & uVar1;
  }
  *_DAT_8003e36c = *_DAT_8003e36c | 0x20;
LAB_80109fcc:
                    /* WARNING: Could not recover jumptable at 0x80109fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
