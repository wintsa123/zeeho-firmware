// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800466bc
// 地址：0x800466bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800466bc(undefined4 param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (0xd2 < (param_3 & 0xff) + (uint)*param_2) {
    bVar1 = FUN_80046634(5,3,param_1,*param_2);
    *param_2 = bVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x800466ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
