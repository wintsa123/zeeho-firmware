// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800584b0
// 地址：0x800584b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800584b0(void)

{
  byte extraout_v1;
  byte extraout_v1_00;
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206bdc & 0x80) != 0) {
    bVar1 = (DAT_80206bdf & 0xf) + 1 & 0xf;
    DAT_80206bdf = DAT_80206bdf & 0xf0 | bVar1;
    if (DAT_802051ca <= bVar1) {
      if ((DAT_802051cd & 1) != 0) {
        DAT_802051cd = DAT_802051cd & 0xfe;
        DAT_802051c9 = DAT_80206d00;
        DAT_802051ca = DAT_80206d03;
        DAT_80206be6 = DAT_80206d01;
        DAT_80206bf2 = DAT_80206d02;
      }
      if ((DAT_80206bdc & 0x1e) == 2) {
        DAT_80206d78 = DAT_80206d78 + '\x01';
      }
      (*DAT_80200710)(8);
      DAT_80206bdc = extraout_v1 & 0xe1;
      FUN_800582b0(DAT_802051c9 - (DAT_80206be8 >> 4));
      DAT_80206bdf = extraout_v1_00 & 0xf0;
      DAT_80206bdd = DAT_80206bdd & 0x1f;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800585ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
