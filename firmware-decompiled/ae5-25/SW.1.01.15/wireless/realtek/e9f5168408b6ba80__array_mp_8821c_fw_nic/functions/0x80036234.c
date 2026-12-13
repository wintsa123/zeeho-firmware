// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036234
// 地址：0x80036234
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036234(int param_1,undefined1 param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined2 in_v0;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 uStack0000001e;
  code *in_stack_00000024;

  *(undefined2 *)(param_1 + 4) = in_v0;
  *(undefined1 *)(param_3 + 0x18) = param_2;
  *(undefined2 *)(in_v1 + 4) = in_v0;
  param_5 = 0xd;
  uStack0000001e = 9;
  UNRECOVERED_JUMPTABLE = in_stack_00000024;
  (*DAT_802072b8)(&param_5);
                    /* WARNING: Could not recover jumptable at 0x80036310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
