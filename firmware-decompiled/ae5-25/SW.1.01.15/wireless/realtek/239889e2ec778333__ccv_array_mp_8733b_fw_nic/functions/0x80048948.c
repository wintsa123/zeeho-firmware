// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048948
// 地址：0x80048948
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800489ce) overlaps instruction at (ram,0x800489cc)
    */

void FUN_80048948(undefined1 param_1)

{
  uint uVar1;

  uVar1 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if ((((uVar1 == 0) && ((DAT_802051cf & 0x7f) != 0)) &&
      (((DAT_802051d0 & 0xf0) == 0x20 || ((DAT_802051cf & 0x7f) != 1)))) &&
     ((DAT_802051cf & 0x7f) != 2)) {
    FUN_80044544(param_1);
  }
  (*DAT_802006cc)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
