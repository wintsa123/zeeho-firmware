// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104e3c
// 地址：0x80104e3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80104e3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_v0;
  uint unaff_s0;
  uint uVar1;
  uint uStack00000010;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;

  uVar1 = unaff_s0 & 0xff;
  uStack00000010 = in_v0 & 0xff;
  uStack0000002c = param_2;
  uStack00000030 = param_3;
  uStack00000034 = param_4;
  FUN_80034dd8(uVar1);
  if (uVar1 < 6) {
                    /* WARNING: Could not emulate address calculation at 0x80104e6e */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 * 4 + -0x7ffc21c8))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80104f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
