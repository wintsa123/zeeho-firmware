// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003a470
// 地址：0x8003a470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003a470(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80031618();
  iVar1 = FUN_80109e60();
  if (iVar1 == 0) {
    FUN_80109a3c();
    FUN_8003a578();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8003a586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
