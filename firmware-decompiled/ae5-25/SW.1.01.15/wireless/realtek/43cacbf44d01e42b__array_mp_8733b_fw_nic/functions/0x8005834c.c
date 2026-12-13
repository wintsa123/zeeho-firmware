// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8005834c
// 地址：0x8005834c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8005834c(void)

{
  byte extraout_v1;
  byte extraout_v1_00;
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206bc4 & 0x80) != 0) {
    bVar1 = (DAT_80206bc7 & 0xf) + 1 & 0xf;
    DAT_80206bc7 = DAT_80206bc7 & 0xf0 | bVar1;
    if (DAT_802051b2 <= bVar1) {
      if ((DAT_802051b5 & 1) != 0) {
        DAT_802051b5 = DAT_802051b5 & 0xfe;
        DAT_802051b1 = DAT_80206ce8;
        DAT_802051b2 = DAT_80206ceb;
        DAT_80206bce = DAT_80206ce9;
        DAT_80206bda = DAT_80206cea;
      }
      if ((DAT_80206bc4 & 0x1e) == 2) {
        DAT_80206d60 = DAT_80206d60 + '\x01';
      }
      (*DAT_80200710)(8);
      DAT_80206bc4 = extraout_v1 & 0xe1;
      FUN_8005814c(DAT_802051b1 - (DAT_80206bd0 >> 4));
      DAT_80206bc7 = extraout_v1_00 & 0xf0;
      DAT_80206bc5 = DAT_80206bc5 & 0x1f;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8005844a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
