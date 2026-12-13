// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800444b0
// 地址：0x800444b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800444b0(undefined1 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802051cf & 0x7f) == 1) {
    if ((DAT_802051d0 & 0xf0) == 0) {
      if (DAT_80206daf == '\0') {
        FUN_80043ac0(4,1,param_1);
      }
    }
    else {
      FUN_80043ac0(0,0,param_1);
      iVar1 = FUN_800405bc();
      (**(code **)(iVar1 + 0x214))(param_1,0,0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004451c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
