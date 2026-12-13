// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80044d34
// 地址：0x80044d34
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80044d52) overlaps instruction at (ram,0x80044d4e)
    */

void FUN_80044d34(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80206daf == '\0') || (DAT_80206daf == '\b')) {
    FUN_80042718();
  }
  FUN_80044c08();
                    /* WARNING: Could not recover jumptable at 0x80044d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
