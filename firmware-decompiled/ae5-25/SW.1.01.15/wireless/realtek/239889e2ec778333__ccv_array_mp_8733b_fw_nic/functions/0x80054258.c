// 功能：功能未能确认。
// 名称：FUN_80054258
// 地址：0x80054258
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80054258(undefined4 param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;

  (*DAT_802004b0)(0x18ac,0xf000,param_2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
