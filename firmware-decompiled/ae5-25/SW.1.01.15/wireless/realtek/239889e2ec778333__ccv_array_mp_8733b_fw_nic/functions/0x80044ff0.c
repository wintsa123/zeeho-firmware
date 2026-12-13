// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80044ff0
// 地址：0x80044ff0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80045022) overlaps instruction at (ram,0x8004501e)
    */

void FUN_80044ff0(undefined4 param_1,char param_2,undefined4 param_3,ushort param_4,ushort param_5)

{
  ushort uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_5;
  if ((3 < param_5) && (uVar1 = param_4, param_2 != '\0')) {
    uVar1 = param_5;
  }
  FUN_80057b14(4,3,1,unaff_retaddr,uVar1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return;
}
