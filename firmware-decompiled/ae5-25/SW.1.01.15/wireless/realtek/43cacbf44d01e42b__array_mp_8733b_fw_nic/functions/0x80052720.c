// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052720
// 地址：0x80052720
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052766) overlaps instruction at (ram,0x80052762)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052720(uint param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int local_18;

  param_1 = param_1 & 0xff;
  if (DAT_802075ff != '\0') {
    local_18 = param_1 + 0x80205120;
    FUN_80052680(param_1,*(undefined1 *)(param_1 + 0x802075fa));
  }
  FUN_8005062c(s_RecEn__bx_BFctrl__bx_8020216c,param_1,*(undefined1 *)(local_18 + 0x24da));
                    /* WARNING: Could not recover jumptable at 0x8005276e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
