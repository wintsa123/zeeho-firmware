// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004885c
// 地址：0x8004885c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800488ae) overlaps instruction at (ram,0x800488aa)
    */

void FUN_8004885c(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((uVar1 == 0) && ((DAT_802051cf & 0x7f) != 0)) {
    DAT_80206db1 = DAT_80206db1 & 0xfe;
  }
  FUN_80044064(param_1,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
