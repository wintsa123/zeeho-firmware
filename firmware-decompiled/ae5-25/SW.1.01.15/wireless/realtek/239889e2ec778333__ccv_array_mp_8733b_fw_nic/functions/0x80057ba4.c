// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057ba4
// 地址：0x80057ba4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057ba4(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(byte *)(param_1 + 1) < 6) && ((&DAT_80202d00)[*(byte *)(param_1 + 1)] != 0)) {
    DAT_80202d3c = DAT_80202d3c + 1;
  }
  else {
    func_0x80017730(1,s_Unregister_class__80202a8c,0x13);
    iVar1 = FUN_80057b14();
    *(int *)(iVar1 + 0x2d48) = *(int *)(iVar1 + 0x2d48) + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
