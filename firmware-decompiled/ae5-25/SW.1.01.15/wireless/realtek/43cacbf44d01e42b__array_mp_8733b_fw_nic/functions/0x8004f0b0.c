// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f0b0
// 地址：0x8004f0b0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f0b0(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 != -1) {
    (*DAT_80200490)(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x8004f0ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
