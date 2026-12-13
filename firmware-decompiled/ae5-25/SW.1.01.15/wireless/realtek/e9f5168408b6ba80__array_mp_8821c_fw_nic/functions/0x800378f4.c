// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800378f4
// 地址：0x800378f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800378f4(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  byte in_v0;
  undefined1 in_v1;
  int unaff_s0;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;
  byte *in_stack_00000034;
  undefined1 *in_stack_00000038;

  *(byte *)(unaff_s0 + 0x26) = in_v0 | (byte)param_1;
  if (unaff_s1 != 0) {
    param_1 = (uint)param_5;
    *in_stack_00000034 = param_5;
    *in_stack_00000038 = in_v1;
  }
  if ((DAT_80202e28 & 2) != 0) {
    param_1 = 0x8003ee08;
    param_2 = (uint)(unaff_s1 != 0);
  }
                    /* WARNING: Could not recover jumptable at 0x8003798c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return;
}
