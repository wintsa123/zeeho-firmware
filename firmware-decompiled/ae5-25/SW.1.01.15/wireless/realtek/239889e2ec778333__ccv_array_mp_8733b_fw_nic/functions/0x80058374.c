// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80058374
// 地址：0x80058374
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80058394) overlaps instruction at (ram,0x80058392)
    */

void FUN_80058374(undefined4 param_1)

{
  undefined4 unaff_retaddr;

  (*DAT_80200248)(0x150,0,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
