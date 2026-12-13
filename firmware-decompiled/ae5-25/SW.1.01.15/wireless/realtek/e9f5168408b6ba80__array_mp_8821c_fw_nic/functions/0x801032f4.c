// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801032f4
// 地址：0x801032f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801032f4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*DAT_80207278)(0xff,0xff,0x2d,param_4,*_DAT_8003e34c);
  if (*(int *)(iVar1 + 0x72c0) == 0) {
    (*(code *)0x0)();
  }
  else {
    if ((param_1 & 0xff) < 5) {
                    /* WARNING: Could not emulate address calculation at 0x8010334a */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((param_1 & 0xff) * 4 + -0x7ffc2294))(0);
      return;
    }
    func_0x8003b508(1);
    FUN_80032394(0,0);
    func_0x8003c7c0();
  }
                    /* WARNING: Could not recover jumptable at 0x801033a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
