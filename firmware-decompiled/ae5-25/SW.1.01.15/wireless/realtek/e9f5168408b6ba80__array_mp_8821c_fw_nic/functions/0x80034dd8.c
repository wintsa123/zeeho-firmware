// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80034dd8
// 地址：0x80034dd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80034dfe) overlaps instruction at (ram,0x80034dfa)
    */

void FUN_80034dd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  if (DAT_802042f6 != '\0') {
    param_4 = unaff_retaddr;
  }
  FUN_80104cd4(2,0,param_3,param_4);
  FUN_80104cd4(3,0);
  FUN_80104cd4();
                    /* WARNING: Treating indirect jump as return */
  return;
}
