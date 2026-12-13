// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800468e0
// 地址：0x800468e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800468e0(void)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((DAT_802046b3 & 4) == 0) && ((DAT_802046b3 & 2) == 0)) {
    bVar1 = FUN_800463f0();
    DAT_802046b3 = DAT_802046b3 & 0xfe | bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      FUN_80046778(1,2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004693a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
