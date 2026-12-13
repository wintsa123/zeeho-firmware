// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80056908
// 地址：0x80056908
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80056908(byte *param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  DAT_80205204 = DAT_80205204 & 0xfe | *param_1 & 1;
  if ((*param_1 & 1) != 0) {
    *DAT_80201a34 = (byte)*DAT_80201a34 & 0xffffff1b | 0xa4;
    *DAT_8020188c = (uint)(byte)*DAT_8020188c;
    *DAT_80201a38 = 0x1255;
    iVar1 = (*DAT_802006d4)(1);
    **(uint **)(iVar1 + 0x1a04) = **(uint **)(iVar1 + 0x1a04) | 3;
    *DAT_80201a3c = *DAT_80201a3c & 0xfffff5ff;
    *DAT_80201a40 = *DAT_80201a40 & 0x7f;
    *DAT_80201a44 = *DAT_80201a44 & DAT_80201a48;
  }
                    /* WARNING: Could not recover jumptable at 0x800569bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
