// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104d50
// 地址：0x80104d50
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104d50(void)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_800371f8 = 0x80034d51;
  uVar2 = 0;
  while( true ) {
    if ((((*_DAT_80037478 == '\0') && (*_DAT_8003747c == '\0')) && (*_DAT_80037480 == '\0')) &&
       (*_DAT_80037484 == '\0')) goto LAB_80104dcc;
    if (uVar2 == 0x3e9) break;
    uVar1 = (*DAT_802074dc)(0x32);
    uVar2 = uVar2 + 1 & uVar1;
  }
  *_DAT_80037268 = *_DAT_80037268 | 0x20;
LAB_80104dcc:
                    /* WARNING: Could not recover jumptable at 0x80104dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
