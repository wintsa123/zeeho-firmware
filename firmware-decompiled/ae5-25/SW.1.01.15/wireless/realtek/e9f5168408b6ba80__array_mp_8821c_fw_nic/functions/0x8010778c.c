// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010778c
// 地址：0x8010778c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010778c(undefined2 param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_802074e4 == 0) {
    (*(code *)0x0)(param_1);
    DAT_80207eec = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x801077b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
