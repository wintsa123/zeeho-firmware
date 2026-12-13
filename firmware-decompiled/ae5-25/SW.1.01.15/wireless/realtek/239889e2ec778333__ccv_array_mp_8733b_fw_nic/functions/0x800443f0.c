// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800443f0
// 地址：0x800443f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80044438) overlaps instruction at (ram,0x80044434)
    */

void FUN_800443f0(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  uVar1 = (uint)DAT_802051cf;
  FUN_80041618(uVar1);
  FUN_800442c4(uVar1 & 0x7f,param_1);
  FUN_800416b4(DAT_802051d0 & 0xf,DAT_802051d1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
