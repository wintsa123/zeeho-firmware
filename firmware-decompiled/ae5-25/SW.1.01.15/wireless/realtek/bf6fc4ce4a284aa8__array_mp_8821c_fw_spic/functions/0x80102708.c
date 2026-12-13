// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102708
// 地址：0x80102708
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102708(uint param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = 10000;
  do {
    if (((uint)*_DAT_80037284 & 1 << (param_1 & 0x1f)) == 0) goto LAB_80102756;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (*DAT_802074dc)(1);
  *_DAT_80037268 = *_DAT_80037268 | 0x4000;
LAB_80102756:
                    /* WARNING: Could not recover jumptable at 0x8010275e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
