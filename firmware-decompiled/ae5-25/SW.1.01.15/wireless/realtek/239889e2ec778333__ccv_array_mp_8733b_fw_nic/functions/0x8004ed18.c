// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004ed18
// 地址：0x8004ed18
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004edec) overlaps instruction at (ram,0x8004edea)
    */

void FUN_8004ed18(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (*DAT_80200178)(&DAT_802051f9,param_1,7);
  pcVar2 = (code *)0x0;
  if ((uVar1 & 1) != 0) {
    (*DAT_802001e0)(DAT_802051f9 >> 5);
    pcVar2 = DAT_802007d4;
    if ((extraout_v1 & 2) == 0) {
      if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) != 0)) goto LAB_8004edea;
    }
    else if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) == 0)) goto LAB_8004edea;
    pcVar2 = DAT_802007d8;
  }
LAB_8004edea:
  (*pcVar2)();
                    /* WARNING: Could not recover jumptable at 0x8004edf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
