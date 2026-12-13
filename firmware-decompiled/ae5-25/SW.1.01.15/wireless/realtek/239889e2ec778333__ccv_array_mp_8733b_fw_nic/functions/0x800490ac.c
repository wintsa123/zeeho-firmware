// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800490ac
// 地址：0x800490ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800490c8) overlaps instruction at (ram,0x800490c4)
    */

void FUN_800490ac(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_8004da34(param_1,DAT_8020522a,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
