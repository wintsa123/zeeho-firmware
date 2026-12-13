// 功能：功能未能确认。
// 名称：FUN_8004d764
// 地址：0x8004d764
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d764(undefined4 param_1)

{
  undefined4 unaff_retaddr;

  (*DAT_80200178)(&DAT_802051ab,param_1,5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
