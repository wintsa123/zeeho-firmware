// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109b2c
// 地址：0x80109b2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109b48) overlaps instruction at (ram,0x80109b44)
    */

void FUN_80109b2c(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_8010215c(param_1,DAT_80207ee1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
