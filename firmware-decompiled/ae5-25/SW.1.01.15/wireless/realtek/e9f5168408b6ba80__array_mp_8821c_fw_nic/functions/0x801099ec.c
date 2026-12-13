// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801099ec
// 地址：0x801099ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109a10) overlaps instruction at (ram,0x80109a0c)
    */

void FUN_801099ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80033a14(DAT_8020453f >> 5,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
