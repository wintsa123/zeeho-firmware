// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800493b4
// 地址：0x800493b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800493dc) overlaps instruction at (ram,0x800493d8)
    */

void FUN_800493b4(char param_1,byte param_2,char param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_3 == 'S') || (param_1 != '\0')) {
    iVar1 = FUN_80049384();
    param_2 = *(byte *)(iVar1 + 0x6b7c) | *(byte *)(iVar1 + 0x6b7d);
  }
  else {
    param_2 = DAT_80206b7c | param_2;
  }
  *DAT_802015cc = param_2;
  DAT_80206b7a = param_3;
                    /* WARNING: Could not recover jumptable at 0x8004940a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
