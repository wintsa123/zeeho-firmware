// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004f248
// 地址：0x8004f248
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f248(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_3 + 1 != 0) {
    FUN_8004f170(param_1,param_2);
    uVar1 = (*DAT_80200490)(param_3);
    param_4 = param_4 << (uVar1 & 0x1f) & param_3 | ~param_3 & param_3 + 1;
  }
  iVar2 = FUN_8004f1bc(param_1,param_2,param_4);
  (**(code **)(iVar2 + 0x744))(10);
                    /* WARNING: Could not recover jumptable at 0x8004f2ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
