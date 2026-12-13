// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043d88
// 地址：0x80043d88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043dda) overlaps instruction at (ram,0x80043dd6)
    */

void FUN_80043d88(byte param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  if (DAT_802051dd >> 5 == param_1) {
    if (DAT_80206ea5 < param_2) {
      DAT_80206ea5 = 0;
    }
    else {
      DAT_80206ea5 = DAT_80206ea5 - param_2;
    }
    if (DAT_80206ea5 == 0) goto code_r0x80043dc6;
  }
  param_4 = unaff_retaddr;
code_r0x80043dc6:
  FUN_80043cc0(param_1,param_1,param_3,param_4);
  FUN_80042824(1);
  FUN_800428f4();
                    /* WARNING: Treating indirect jump as return */
  return;
}
