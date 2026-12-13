// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80040c64
// 地址：0x80040c64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80040cd8) overlaps instruction at (ram,0x80040cd6)
    */

void FUN_80040c64(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = param_2 & 0xff ^ 1;
  pcVar1 = (code *)FUN_8005064c(s_CCK_TRX_Setting_80202970);
  if (uVar2 == 0) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,0);
  }
  else if ((param_2 & 0xff) == 2) {
    pcVar1 = (code *)(*DAT_802004b0)(0x2a24,0x2000,1);
  }
  (*pcVar1)(param_1);
  FUN_80055050();
                    /* WARNING: Could not recover jumptable at 0x80040ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
