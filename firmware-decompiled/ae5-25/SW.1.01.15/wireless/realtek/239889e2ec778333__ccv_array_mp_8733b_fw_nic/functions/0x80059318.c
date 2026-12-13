// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80059318
// 地址：0x80059318
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059362) overlaps instruction at (ram,0x8005935e)
    */

void FUN_80059318(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((DAT_802051cf & 0x7f) != 2) && ((DAT_802051d0 & 0xf0) != 0)) && ((DAT_802051d0 & 0xf0) == 0)
     ) {
    FUN_80041688();
  }
  FUN_80043ac0(0xc,0,DAT_80206bc1);
                    /* WARNING: Could not recover jumptable at 0x8005936a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
