// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057fbc
// 地址：0x80057fbc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057fbc(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((param_2 != '\0') && (param_2 == '\x01')) {
    FUN_80057e04(param_4,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80057fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
