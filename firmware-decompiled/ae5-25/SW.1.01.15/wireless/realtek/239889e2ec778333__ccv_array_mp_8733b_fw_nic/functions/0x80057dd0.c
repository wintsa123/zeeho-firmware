// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057dd0
// 地址：0x80057dd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057dd0(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  uint auStack_10 [2];

  auStack_10[0] = 1;
  if ((*(char *)(param_1 + 1) == '\0') && (2 < *(ushort *)(param_1 + 2))) {
    auStack_10[0] = (uint)*(ushort *)(param_1 + 2);
    func_0x80057d8c();
  }
  FUN_80057c1c(param_2,auStack_10,4);
                    /* WARNING: Could not recover jumptable at 0x80057e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
