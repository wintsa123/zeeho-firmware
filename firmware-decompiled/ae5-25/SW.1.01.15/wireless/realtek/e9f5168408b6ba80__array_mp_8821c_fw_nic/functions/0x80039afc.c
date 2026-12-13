// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039afc
// 地址：0x80039afc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039afc(undefined4 param_1,undefined4 param_2)

{
  code *in_v0;
  code *pcVar1;
  int iVar2;
  int unaff_s0;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = (code *)(*in_v0)(param_1,param_2,2);
  iVar2 = (*pcVar1)(0x94c);
  uVar3 = *(undefined4 *)(iVar2 + -0x1ba8);
  pcVar1 = (code *)(**(code **)(unaff_s0 + 0x74d0))(0xc20,uVar3,1);
  (*pcVar1)(0x8f0,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x80039b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
