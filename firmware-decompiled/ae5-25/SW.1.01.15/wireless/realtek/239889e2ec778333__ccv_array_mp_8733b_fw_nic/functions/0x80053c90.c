// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053c90
// 地址：0x80053c90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80053cd6) overlaps instruction at (ram,0x80053cd2)
    */

void FUN_80053c90(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80051cd0(param_1,0xff,param_3);
  FUN_80052974(param_1);
  FUN_8005064c(s_InitRate__bx_80202578,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
