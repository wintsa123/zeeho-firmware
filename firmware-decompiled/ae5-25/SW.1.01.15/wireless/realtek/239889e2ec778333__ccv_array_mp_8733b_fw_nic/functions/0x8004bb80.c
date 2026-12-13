// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004bb80
// 地址：0x8004bb80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004bbb2) overlaps instruction at (ram,0x8004bbae)
    */

undefined4
FUN_8004bb80(undefined4 param_1,char param_2,undefined4 param_3,ushort param_4,ushort param_5)

{
  ushort uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_5;
  if ((3 < param_5) && (uVar1 = param_4, param_2 != '\0')) {
    uVar1 = param_5;
  }
  FUN_80057b14(5,3,1,unaff_retaddr,uVar1 & 0xff);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
