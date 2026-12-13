// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105828
// 地址：0x80105828
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105828(char param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80039d08(0xcb8,_DAT_8003e350);
  uVar1 = _DAT_8003e4d4;
  if (param_1 == '\0') {
    FUN_80039e34(0,1,_DAT_8003e4d4,2);
  }
  else if (param_2 == 0) {
    FUN_80039e34(0,1,_DAT_8003e4d4);
  }
  else {
    if (param_2 != 1) {
      FUN_801058ba();
      return;
    }
    FUN_80039e34(0,1,_DAT_8003e4d4);
  }
  FUN_80039e80(0,1,uVar1);
                    /* WARNING: Could not recover jumptable at 0x801058c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
