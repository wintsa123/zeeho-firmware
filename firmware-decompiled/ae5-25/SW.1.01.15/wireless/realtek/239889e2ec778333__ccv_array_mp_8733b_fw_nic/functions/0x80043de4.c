// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043de4
// 地址：0x80043de4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043e24) overlaps instruction at (ram,0x80043e20)
    */

void FUN_80043de4(undefined1 param_1)

{
  int in_v0;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 != 0) && (iVar1 = FUN_800427a4(), iVar1 != 0)) {
    FUN_800427b4(param_1);
  }
  FUN_800426d4();
  DAT_80206ea6 = DAT_802051df * DAT_802051de;
  FUN_80043d88(param_1,DAT_80206ea6);
                    /* WARNING: Could not recover jumptable at 0x80043e2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
