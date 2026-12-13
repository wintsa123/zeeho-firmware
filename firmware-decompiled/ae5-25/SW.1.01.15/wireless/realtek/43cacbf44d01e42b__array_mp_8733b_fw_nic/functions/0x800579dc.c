// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800579dc
// 地址：0x800579dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800579dc(byte *param_1)

{
  short extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (*param_1 >> 1 == DAT_80202d43) {
    (*DAT_80200178)(&DAT_80207e40 + DAT_80202d40,param_1 + 2,param_1[1]);
    DAT_80202d40 = extraout_v1 + DAT_80202d40;
    DAT_80202d43 = DAT_80202d43 + 1;
  }
  else {
    DAT_80202d38 = DAT_80202d38 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
