// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80103320
// 地址：0x80103320
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103320(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_10 [8];

  uVar1 = _DAT_8003727c;
  *_DAT_80037394 = *_DAT_80037394 | _DAT_8003727c;
  if (DAT_802074b4 == 0) {
    (*(code *)0x0)(0x41d,0x10,0,5000,auStack_10);
    *_DAT_80037268 = *_DAT_80037268 | uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x8010336c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
