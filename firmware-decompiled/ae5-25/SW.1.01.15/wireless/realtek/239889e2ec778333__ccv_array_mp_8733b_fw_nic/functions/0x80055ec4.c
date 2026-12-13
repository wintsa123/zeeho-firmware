// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80055ec4
// 地址：0x80055ec4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80055ec4(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 != 0) && (iVar1 = FUN_80055b64(), iVar1 != 0)) {
    FUN_8005558c(param_1,param_2);
    FUN_800551b4(param_1,param_3,param_4);
  }
                    /* WARNING: Could not recover jumptable at 0x80055f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
