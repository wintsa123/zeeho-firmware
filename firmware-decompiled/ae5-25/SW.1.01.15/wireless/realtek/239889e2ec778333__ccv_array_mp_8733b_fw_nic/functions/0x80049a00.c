// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80049a00
// 地址：0x80049a00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049a00(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802070e8 & 3) == 0) {
    *DAT_80201b48 = DAT_802070e8 & 3;
    _DAT_802070ec = (*DAT_80200174)(&DAT_802070e8,0,0x104);
    DAT_802070e9 = 0xff;
    DAT_802070e8 = DAT_802070e8 & 0x83 | 1;
    _DAT_802070f0 = 1;
    _DAT_802070f4 = _DAT_802070ec;
  }
                    /* WARNING: Could not recover jumptable at 0x80049a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
