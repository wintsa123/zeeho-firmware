// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050694
// 地址：0x80050694
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800506c2) overlaps instruction at (ram,0x800506be)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050694(undefined1 *param_1)

{
  undefined4 unaff_retaddr;

  DAT_8020725b = param_1[1];
  FUN_8005064c(s_set_tx_id__bx_1ss__bx__80201d58,*param_1,DAT_8020725b,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
