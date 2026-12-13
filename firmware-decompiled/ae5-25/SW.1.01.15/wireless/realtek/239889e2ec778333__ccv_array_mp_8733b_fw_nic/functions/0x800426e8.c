// 功能：功能未能确认。
// 名称：FUN_800426e8
// 地址：0x800426e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_800426e8(void)

{
  undefined4 unaff_retaddr;

  (*DAT_80200174)(&DAT_802051dd,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
