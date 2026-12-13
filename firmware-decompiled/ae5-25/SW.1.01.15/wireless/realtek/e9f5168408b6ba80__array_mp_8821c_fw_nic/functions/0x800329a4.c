// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800329a4
// 地址：0x800329a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800329a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,
                 undefined4 param_5)

{
  int in_v0;
  int iVar1;
  int in_v1;
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*DAT_80207430)(*(undefined2 *)(in_lo + in_v0 + 0x431c),param_2,0xff,
                          param_4 & (byte)FUN_80100000[in_v1 + 2]);
  (**(code **)(iVar1 + 0x75e8))(1,param_5);
                    /* WARNING: Could not recover jumptable at 0x800329ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
