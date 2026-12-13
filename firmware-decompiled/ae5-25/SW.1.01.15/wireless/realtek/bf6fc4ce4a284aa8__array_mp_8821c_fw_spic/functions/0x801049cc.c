// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801049cc
// 地址：0x801049cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801049e4) overlaps instruction at (ram,0x801049e0)
    */

void FUN_801049cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  func_0x80035770(1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
