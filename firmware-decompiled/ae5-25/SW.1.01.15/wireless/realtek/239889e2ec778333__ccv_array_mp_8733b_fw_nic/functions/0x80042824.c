// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80042824
// 地址：0x80042824
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004287c) overlaps instruction at (ram,0x8004287a)
    */

void FUN_80042824(undefined1 param_1)

{
  int iVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_802051dd & 4) != 0) {
    DAT_80206ea5 = DAT_802051df * DAT_802051de;
    if (DAT_80206ea6 < 2) {
      if (DAT_80206ea6 == 1) {
        (*DAT_802001c8)(param_1);
        if ((extraout_v1 & 0x10) != 0) goto code_r0x800428ea;
        iVar1 = FUN_8004af88(param_1,DAT_80206ea5);
        pcVar2 = *(code **)(iVar1 + 0x1d0);
      }
      else {
        if (DAT_80206ea6 == 0) goto code_r0x800428ea;
        FUN_800426d4();
        iVar1 = (*DAT_802001bc)(param_1);
        pcVar2 = *(code **)(iVar1 + 0x1c4);
      }
      (*pcVar2)(param_1);
    }
    else {
      FUN_800426d4();
      iVar1 = (*DAT_802001bc)(param_1);
      iVar1 = (**(code **)(iVar1 + 0x1c4))(param_1);
      (**(code **)(iVar1 + 0x1d0))(param_1);
    }
  }
code_r0x800428ea:
                    /* WARNING: Could not recover jumptable at 0x800428f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
