// 功能：功能未能确认；可见对 DAT_80206ea7 执行掩码为 0xfe 的按位与操作。
// 名称：FUN_80043e64
// 地址：0x80043e64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80043e64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  DAT_80206ea7 = DAT_80206ea7 & 0xfe;
  FUN_80043cc0(0,DAT_802051dd >> 5,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
