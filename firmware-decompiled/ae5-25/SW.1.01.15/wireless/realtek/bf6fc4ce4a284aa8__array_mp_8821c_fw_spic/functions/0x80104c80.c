// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104c80
// 地址：0x80104c80
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80104c80(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_3 + 1 != 0) {
    func_0x80034ba8(param_1,param_2);
    uVar1 = (*DAT_802074b0)(param_3);
    param_4 = param_4 << (uVar1 & 0x1f) & param_3 | ~param_3 & param_3 + 1;
  }
  iVar2 = func_0x80034bf4(param_1,param_2,param_4);
  (**(code **)(iVar2 + 0x74dc))(10);
                    /* WARNING: Could not recover jumptable at 0x80104ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
