// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801039ac
// 地址：0x801039ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80103a0a) overlaps instruction at (ram,0x80103a08)
    */

void FUN_801039ac(undefined1 param_1)

{
  int iVar1;
  byte extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_8003389c(param_1);
  iVar1 = (*DAT_80207428)(0xc,0,param_1);
  (**(code **)(iVar1 + 0x7278))(0xff,0,0);
  DAT_80204542 = extraout_v1 | 1;
  (*DAT_80207430)(DAT_802044a7,0,8);
                    /* WARNING: Could not recover jumptable at 0x80103a12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
