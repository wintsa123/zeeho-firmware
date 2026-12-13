// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800488b8
// 地址：0x800488b8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004893c) overlaps instruction at (ram,0x80048938)
    */

void FUN_800488b8(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051d4);
  if ((uVar1 == 0) && ((DAT_802051b7 & 0x7f) != 0)) {
    if (DAT_80206da5 == '\x01') {
      *DAT_802017f0 = 0;
      *DAT_802017f4 = 2;
    }
    DAT_80206d94 = DAT_80206d94 & 0xfd;
    DAT_80206d99 = DAT_80206d99 & 0xfd;
  }
  FUN_80044064(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
