// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057998
// 地址：0x80057998
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057998(byte *param_1,byte param_2,byte param_3,undefined4 param_4,byte param_5)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_5 < 0xdb) {
    param_1[2] = param_2;
    *param_1 = *param_1 & 0xfe;
    param_1[3] = param_3;
    param_1[4] = 0;
    param_1[5] = param_5;
    (*DAT_80200178)(param_1 + 6,param_4,param_5);
  }
                    /* WARNING: Could not recover jumptable at 0x800579d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
