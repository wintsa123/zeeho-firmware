// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80057b84
// 地址：0x80057b84
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057b84(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(byte *)(param_1 + 1) < 6) && ((&DAT_80202ce4)[*(byte *)(param_1 + 1)] != 0)) {
    DAT_80202d20 = DAT_80202d20 + 1;
  }
  else {
    func_0x8001778c(1,s_Unregister_class__80202a70,0x13);
    iVar1 = FUN_80057af4();
    *(int *)(iVar1 + 0x2d2c) = *(int *)(iVar1 + 0x2d2c) + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80057bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
