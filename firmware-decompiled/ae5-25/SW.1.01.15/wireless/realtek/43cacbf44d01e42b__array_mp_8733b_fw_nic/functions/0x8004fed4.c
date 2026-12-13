// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004fed4
// 地址：0x8004fed4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004feea) overlaps instruction at (ram,0x8004fee6)
    */

void FUN_8004fed4(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80041688();
  FUN_80044520(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
