// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80046f20
// 地址：0x80046f20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80046f66) overlaps instruction at (ram,0x80046f62)
    */

void FUN_80046f20(undefined4 param_1,char param_2)

{
  undefined4 unaff_retaddr;
  char local_10 [8];

  local_10[0] = param_2;
  FUN_80046d70(param_1,2,local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
