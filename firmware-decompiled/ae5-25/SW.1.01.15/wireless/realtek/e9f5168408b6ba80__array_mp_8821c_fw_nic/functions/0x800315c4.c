// 功能：功能未能确认。
// 名称：FUN_800315c4
// 地址：0x800315c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_800315c4(void)

{
  undefined4 unaff_retaddr;

  (*DAT_8020724c)(&DAT_80207ee4,0,7,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
