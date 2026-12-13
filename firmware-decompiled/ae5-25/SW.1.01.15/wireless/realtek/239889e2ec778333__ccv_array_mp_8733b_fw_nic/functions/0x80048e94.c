// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048e94
// 地址：0x80048e94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048eac) overlaps instruction at (ram,0x80048ea8)
    */

void FUN_80048e94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80049ccc(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
