// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010c914
// 地址：0x8010c914
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010c93e) overlaps instruction at (ram,0x8010c93a)
    */

void FUN_8010c914(void)

{
  if (((DAT_802044d2 & 1) != 0) && (DAT_802044d3 = 1, (DAT_802044d2 & 2) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_800315b4();
  }
  if (((DAT_8020837c & 1) != 0) && (DAT_80208394 = 1, (DAT_8020837c & 2) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_800315b4();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
