// 功能：功能未能确认。
// 名称：FUN_80051d08
// 地址：0x80051d08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80051d08(uint param_1,undefined4 param_2,byte *param_3)

{
  if (((&DAT_8020761f)[(param_1 & 0xff) * 0x30] & 3) < *param_3) {
    *param_3 = (&DAT_8020761f)[(param_1 & 0xff) * 0x30] & 3;
  }
  return 0;
}
