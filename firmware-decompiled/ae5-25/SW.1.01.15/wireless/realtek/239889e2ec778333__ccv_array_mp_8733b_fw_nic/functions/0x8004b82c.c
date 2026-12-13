// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004b82c
// 地址：0x8004b82c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004b858) overlaps instruction at (ram,0x8004b856)
    */

void FUN_8004b82c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_4;
  if (DAT_80200378 != (code *)0x0) {
    uVar1 = unaff_retaddr;
  }
  (*DAT_80200378)(param_3,param_4,param_3,uVar1);
  (*DAT_8020037c)(param_1,param_2,param_5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
