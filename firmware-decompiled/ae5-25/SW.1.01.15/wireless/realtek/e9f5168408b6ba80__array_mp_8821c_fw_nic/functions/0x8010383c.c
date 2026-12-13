// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010383c
// 地址：0x8010383c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80103896) overlaps instruction at (ram,0x80103892)
    */

void FUN_8010383c(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((DAT_80204541 & 1) != 0) && (((DAT_802044d2 & 1) != 0 || ((DAT_8020837c & 1) != 0)))) &&
     (((DAT_802044d2 & 2) != 0 || ((DAT_8020837c & 2) != 0)))) {
    func_0x8003c4bc();
  }
  FUN_80033818();
                    /* WARNING: Could not recover jumptable at 0x8010389a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
