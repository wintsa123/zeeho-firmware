// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057f94
// 地址：0x80057f94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057f94(char *param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  cVar1 = *param_1;
  if (((cVar1 != '\x01') && (cVar1 != '\0')) && (cVar1 == '\x02')) {
    func_0x80057e80();
  }
                    /* WARNING: Could not recover jumptable at 0x80057fba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
