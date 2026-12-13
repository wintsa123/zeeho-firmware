// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036e70
// 地址：0x80036e70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036e70(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_1 == 0) {
    func_0x87b8402c(param_2);
                    /* WARNING: Could not recover jumptable at 0x80036ee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80036e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}
