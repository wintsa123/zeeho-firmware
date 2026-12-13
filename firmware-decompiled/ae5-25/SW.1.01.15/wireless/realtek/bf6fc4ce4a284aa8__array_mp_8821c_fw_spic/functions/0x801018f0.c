// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801018f0
// 地址：0x801018f0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_801018f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_v1;
  undefined4 unaff_s0;
  uint uStack00000138;
  int iStack0000013c;
  undefined4 in_stack_00000140;
  code *UNRECOVERED_JUMPTABLE;

  iStack0000013c = in_v1 * 2 + -0x7fdf7b64;
  iVar1 = FUN_80032af8(iStack0000013c,0,0x200);
  iVar1 = (**(code **)(iVar1 + 0x75a4))(in_stack_00000140);
  if (iVar1 != 0) {
    unaff_s0 = 0;
  }
  else {
    func_0x8003502c();
  }
  uStack00000138 = (uint)(iVar1 != 0);
  iStack0000013c = FUN_80030db8();
  uVar2 = FUN_80030de0();
  if (uStack00000138 == 0) {
    FUN_80030dd8(uVar2,0);
  }
  else {
    FUN_80030dd8(uVar2,unaff_s0);
  }
  FUN_80030ddc(iStack0000013c,uStack00000138 == 0);
                    /* WARNING: Could not recover jumptable at 0x80101da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
