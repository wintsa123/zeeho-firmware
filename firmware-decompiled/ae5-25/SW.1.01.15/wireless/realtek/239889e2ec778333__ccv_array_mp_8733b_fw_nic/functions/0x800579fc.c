// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800579fc
// 地址：0x800579fc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800579fc(byte *param_1)

{
  short extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (*param_1 >> 1 == DAT_80202d5f) {
    (*DAT_80200178)(&DAT_80207e58 + DAT_80202d5c,param_1 + 2,param_1[1]);
    DAT_80202d5c = extraout_v1 + DAT_80202d5c;
    DAT_80202d5f = DAT_80202d5f + 1;
  }
  else {
    DAT_80202d54 = DAT_80202d54 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
