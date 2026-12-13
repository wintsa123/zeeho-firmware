// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052570
// 地址：0x80052570
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800525f8) overlaps instruction at (ram,0x800525f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052570(uint param_1,uint param_2,uint param_3,char param_4)

{
  code *pcVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if (param_2 < param_3) {
    iVar2 = param_3 - param_2;
  }
  else {
    iVar2 = param_2 - param_3;
  }
  if ((2 < iVar2) || (param_4 != '\0')) {
    iVar2 = (param_1 & 0xff) * 0x30;
    pcVar1 = (code *)(*DAT_80200174)(iVar2 + -0x7fdf89c7,0xff,2);
    (*pcVar1)(iVar2 + -0x7fdf89c5,0,2);
  }
  FUN_8005064c();
                    /* WARNING: Could not recover jumptable at 0x80052600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
