// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004b864
// 地址：0x8004b864
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004b896) overlaps instruction at (ram,0x8004b894)
    */

void FUN_8004b864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_4;
  if (DAT_8020039c != (code *)0x0) {
    uVar1 = unaff_retaddr;
  }
  (*DAT_8020039c)(param_3,param_4,param_3,uVar1);
  (*DAT_802003a4)(param_1,param_2,param_5,unaff_retaddr,param_7);
                    /* WARNING: Treating indirect jump as return */
  return;
}
