// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004109c
// 地址：0x8004109c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004109c(char param_1)

{
  short sVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == '\0') {
    _DAT_80206eae = _DAT_80206eae - 0xbc;
    (*DAT_80200230)(0,(uint)_DAT_80206eae + DAT_802013f0,DAT_802013f4,0xbc,0,0);
  }
  else {
    iVar2 = (*DAT_80200230)(0,DAT_802013f4,(uint)_DAT_80206eae + DAT_802013f0,0xbc,0,0);
    sVar1 = (**(code **)(iVar2 + 0x234))(0,0);
    _DAT_80206eae = sVar1 + 0xbc;
  }
                    /* WARNING: Could not recover jumptable at 0x80041146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
