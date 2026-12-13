// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80107a2c
// 地址：0x80107a2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80107a2c(undefined1 param_1)

{
  code *pcVar1;
  undefined2 in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uStack00000010;
  code *in_stack_00000024;

  *(undefined2 *)(in_v1 + 0x1e) = in_v0;
  pcVar1 = DAT_802072b8;
  *(undefined1 *)(in_v1 + 0x12) = param_1;
  UNRECOVERED_JUMPTABLE = in_stack_00000024;
  (*pcVar1)(&uStack00000010);
                    /* WARNING: Could not recover jumptable at 0x80107a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
