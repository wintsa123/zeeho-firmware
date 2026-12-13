// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80109988
// 地址：0x80109988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80109988(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  if (((DAT_8020453c & 0x7f) != 0) &&
     (uVar1 = FUN_8003a224(DAT_8020453f >> 5),
     ((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1 & 0xff) == 0)) {
    DAT_80204541 = DAT_80204541 & 0xfb;
    FUN_800331e8(DAT_8020453f >> 5);
  }
                    /* WARNING: Could not recover jumptable at 0x801099e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
