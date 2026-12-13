// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80043cc0
// 地址：0x80043cc0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80043cc0(char param_1,undefined1 param_2)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v0 == 0) {
    if (param_1 == '\x01') {
      FUN_80043ac0(0,1,param_2);
    }
    else {
      FUN_800429e0(param_2);
    }
  }
  else {
    FUN_800426d4();
  }
                    /* WARNING: Could not recover jumptable at 0x80043d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
