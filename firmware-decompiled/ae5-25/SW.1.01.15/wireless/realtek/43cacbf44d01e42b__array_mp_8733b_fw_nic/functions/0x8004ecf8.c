// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004ecf8
// 地址：0x8004ecf8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004edcc) overlaps instruction at (ram,0x8004edca)
    */

void FUN_8004ecf8(undefined4 param_1)

{
  uint uVar1;
  code *pcVar2;
  uint extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = (*DAT_80200178)(&DAT_802051e1,param_1,7);
  pcVar2 = (code *)0x0;
  if ((uVar1 & 1) != 0) {
    (*DAT_802001e0)(DAT_802051e1 >> 5);
    pcVar2 = DAT_802007cc;
    if ((extraout_v1 & 2) == 0) {
      if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) != 0)) goto LAB_8004edca;
    }
    else if (((extraout_v1 & 4) == 0) || ((extraout_v1 & 8) == 0)) goto LAB_8004edca;
    pcVar2 = DAT_802007d0;
  }
LAB_8004edca:
  (*pcVar2)();
                    /* WARNING: Could not recover jumptable at 0x8004edd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
