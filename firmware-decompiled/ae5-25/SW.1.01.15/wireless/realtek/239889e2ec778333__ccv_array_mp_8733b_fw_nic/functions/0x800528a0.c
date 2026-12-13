// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800528a0
// 地址：0x800528a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005290a) overlaps instruction at (ram,0x80052906)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800528a0(uint param_1,char param_2)

{
  undefined1 uVar1;
  undefined4 unaff_retaddr;

  param_1 = param_1 & 0xff;
  if (param_2 == '\x01') {
    uVar1 = 3;
  }
  else if (param_2 == '\0') {
    uVar1 = 1;
  }
  else {
    if (param_2 != '\x02') goto LAB_800528e4;
    uVar1 = 7;
  }
  *(undefined1 *)(param_1 + 0x80207612) = uVar1;
LAB_800528e4:
  FUN_8005064c(s_StorEn__bx_BFctrl__bx_802021d8,param_1,*(undefined1 *)(param_1 + 0x80207612),
               unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
