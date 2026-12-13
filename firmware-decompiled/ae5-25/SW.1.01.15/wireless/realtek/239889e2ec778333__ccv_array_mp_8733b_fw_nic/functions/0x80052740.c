// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052740
// 地址：0x80052740
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052786) overlaps instruction at (ram,0x80052782)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052740(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_18;

  param_1 = param_1 & 0xff;
  if (DAT_80207617 != '\0') {
    local_18 = param_1 + 0x80205138;
    FUN_800526a0(param_1,*(undefined1 *)(param_1 + 0x80207612));
  }
  FUN_8005064c(s_RecEn__bx_BFctrl__bx_80202188,param_1,*(undefined1 *)(local_18 + 0x24da));
                    /* WARNING: Could not recover jumptable at 0x8005278e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
