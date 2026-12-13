// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80049a70
// 地址：0x80049a70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80049a70(void)

{
  byte bVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802070e8 & 1) != 0) {
    *DAT_80201b48 = 0;
    bVar1 = DAT_802070e8 & 0xfd;
    DAT_802070e8 = bVar1;
    FUN_8004988c();
    FUN_80049910(bVar1);
    DAT_802070e8 = extraout_v1 | 2;
    (*DAT_80200248)(0x16c,1,_DAT_802070f0);
  }
                    /* WARNING: Could not recover jumptable at 0x80049ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
