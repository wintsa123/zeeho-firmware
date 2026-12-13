// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048fac
// 地址：0x80048fac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80049014) overlaps instruction at (ram,0x80049010)
    */

void FUN_80048fac(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  (*DAT_80200464)();
  FUN_80043fa0(0);
  FUN_80042160(param_1);
  FUN_80046600();
  FUN_80056674();
  FUN_8004d90c(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
