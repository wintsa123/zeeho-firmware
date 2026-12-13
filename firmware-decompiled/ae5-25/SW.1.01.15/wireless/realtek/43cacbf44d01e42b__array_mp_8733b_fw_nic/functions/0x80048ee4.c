// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80048ee4
// 地址：0x80048ee4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80048ee4(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  if (((DAT_802051b7 & 0x7f) != 0) &&
     (uVar1 = FUN_8004b270(DAT_802051ba >> 5),
     ((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1 & 0xff) == 0)) {
    DAT_80206d94 = DAT_80206d94 & 0xfb;
    FUN_80044064(DAT_802051ba >> 5);
  }
                    /* WARNING: Could not recover jumptable at 0x80048f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
