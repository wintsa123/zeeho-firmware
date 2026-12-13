// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010c0a0
// 地址：0x8010c0a0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010c0dc) overlaps instruction at (ram,0x8010c0d8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_8010c0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  func_0x8003c068(DAT_8020837e,DAT_8020837c,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return 0xff80200000;
}
