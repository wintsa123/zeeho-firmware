// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80109958
// 地址：0x80109958
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109970) overlaps instruction at (ram,0x8010996c)
    */

void FUN_80109958(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_8003a944(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
