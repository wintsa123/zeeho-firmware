// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800329b8
// 地址：0x800329b8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800329b8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint in_v1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*_DAT_00007450)(*(undefined2 *)(param_1 + 0x431c),param_2,param_3,param_4 & in_v1);
  (**(code **)(iVar1 + 0x75e8))(1,param_5);
                    /* WARNING: Could not recover jumptable at 0x800329ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
