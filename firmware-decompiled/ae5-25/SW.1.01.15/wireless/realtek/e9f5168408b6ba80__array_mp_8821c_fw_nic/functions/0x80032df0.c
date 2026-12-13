// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032df0
// 地址：0x80032df0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80032df0(int param_1)

{
  code *pcVar1;
  byte in_v0;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack00000010;
  code *in_stack_00000034;

  pcVar1 = DAT_802072b8;
  *(byte *)(param_1 + 0x13) = DAT_802042f5 << 1 | in_v0 | *(byte *)(param_1 + 0x13);
  UNRECOVERED_JUMPTABLE = in_stack_00000034;
  (*pcVar1)(&uStack00000010);
                    /* WARNING: Could not recover jumptable at 0x80032e16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
