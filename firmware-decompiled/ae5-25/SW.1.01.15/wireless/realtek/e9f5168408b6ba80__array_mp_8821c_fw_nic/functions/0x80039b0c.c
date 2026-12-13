// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039b0c
// 地址：0x80039b0c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039b0c(void)

{
  code *in_v0;
  int iVar1;
  code *pcVar2;
  int unaff_s0;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*in_v0)();
  uVar3 = *(undefined4 *)(iVar1 + -0x1ba8);
  pcVar2 = (code *)(**(code **)(unaff_s0 + 0x74d0))(0xc20,uVar3,1);
  (*pcVar2)(0x8f0,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x80039b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
