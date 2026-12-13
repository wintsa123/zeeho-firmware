// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801066a4
// 地址：0x801066a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801066a4(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [8];

  uVar1 = _DAT_8003e310;
  *_DAT_8003e420 = *_DAT_8003e420 | _DAT_8003e310;
  if (DAT_802074b4 == 0) {
    (*(code *)0x0)(0x41d,0x10,0,5000,auStack_10);
    *_DAT_8003e36c = *_DAT_8003e36c | uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x801066f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
