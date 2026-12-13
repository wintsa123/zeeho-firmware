// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800575b0
// 地址：0x800575b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x800575e4) */
/* WARNING: Removing unreachable block (ram,0x8005766a) */

void FUN_800575b0(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1[5] & 1) == 0) {
    iVar1 = (*DAT_80200178)(&DAT_802051c8,param_1,7);
    *(char *)(iVar1 + 0x51c9) = (char)(((uint)*(byte *)(iVar1 + 0x51c9) << 10) / 1000);
    if ((*(char *)(iVar1 + 0x51ca) == 'd') || (*(char *)(iVar1 + 0x51ca) != -0x6a)) {
      *(undefined1 *)(iVar1 + 0x51ca) = 1;
    }
    else {
      *(undefined1 *)(iVar1 + 0x51ca) = 3;
    }
    DAT_80206bdf = DAT_80206bdf & 0xf0 | DAT_802051ca & 0xf;
  }
  else {
    DAT_802051cd = DAT_802051cd | 1;
    DAT_80206d00 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    DAT_80206d01 = param_1[5] >> 1;
    DAT_80206d02 = param_1[2] - (param_1[5] >> 1);
    DAT_802051c8 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      DAT_80206d03 = 1;
    }
    else {
      DAT_80206d03 = 3;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x800576b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
