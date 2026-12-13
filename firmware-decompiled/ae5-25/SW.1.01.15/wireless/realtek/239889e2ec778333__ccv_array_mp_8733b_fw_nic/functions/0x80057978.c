// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057978
// 地址：0x80057978
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057978(undefined1 *param_1,undefined4 param_2,byte param_3)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 != (undefined1 *)0x0) && (param_3 < 0xe3)) {
    *param_1 = 0xff;
    param_1[2] = 0x1f;
    param_1[3] = param_3 + 8;
    param_1[4] = 0;
    param_1[5] = param_3 + 6;
    (*DAT_80200178)(param_1 + 6,param_2,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x800579b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
