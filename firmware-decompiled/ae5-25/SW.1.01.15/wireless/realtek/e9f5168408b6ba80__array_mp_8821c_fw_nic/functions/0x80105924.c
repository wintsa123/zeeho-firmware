// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80105924
// 地址：0x80105924
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010594a) overlaps instruction at (ram,0x80105948)
    */

void FUN_80105924(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  DAT_802084c9 = 0;
  (*DAT_802073a8)(0x802084c4,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
