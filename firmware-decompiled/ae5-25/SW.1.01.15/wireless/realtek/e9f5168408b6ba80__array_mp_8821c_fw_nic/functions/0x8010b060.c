// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010b060
// 地址：0x8010b060
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010b0a8) overlaps instruction at (ram,0x8010b0a4)
    */

void FUN_8010b060(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 unaff_retaddr;

  (*DAT_802074ec)(param_1,param_2,param_3,param_4,param_3);
  FUN_8010aac0();
  FUN_8010a8e4(&DAT_80202e28,param_1,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
