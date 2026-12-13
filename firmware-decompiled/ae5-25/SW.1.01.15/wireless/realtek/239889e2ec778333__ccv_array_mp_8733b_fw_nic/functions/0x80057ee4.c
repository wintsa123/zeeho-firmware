// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057ee4
// 地址：0x80057ee4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057ef2) overlaps instruction at (ram,0x80057eee)
    */

void FUN_80057ee4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80057e94(param_2,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
