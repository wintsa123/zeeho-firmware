// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80056928
// 地址：0x80056928
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80056928(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  DAT_8020521c = DAT_8020521c & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *DAT_80201a3c = (byte)*DAT_80201a3c & 0xffffff1b | 0xa4;
    *DAT_80201894 = (uint)(byte)*DAT_80201894;
    *DAT_80201a40 = 0x1255;
    iVar1 = (*DAT_802006d4)(1);
    **(uint **)(iVar1 + 0x1a0c) = **(uint **)(iVar1 + 0x1a0c) | 3;
    *DAT_80201a44 = *DAT_80201a44 & 0xfffff5ff;
    *DAT_80201a48 = *DAT_80201a48 & 0x7f;
    *DAT_80201a4c = *DAT_80201a4c & DAT_80201a50;
  }
                    /* WARNING: Could not recover jumptable at 0x800569dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
