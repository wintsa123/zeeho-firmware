// 功能：功能未能确认。
// 名称：FUN_800502b4
// 地址：0x800502b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800502b4(undefined1 *param_1)

{
  DAT_80207254 = *param_1;
  DAT_80207249 = param_1[1];
  DAT_80207253 = param_1[2];
  DAT_8020725d = param_1[3] & 0xf;
  DAT_8020725a = (byte)param_1[3] >> 4;
  return;
}
