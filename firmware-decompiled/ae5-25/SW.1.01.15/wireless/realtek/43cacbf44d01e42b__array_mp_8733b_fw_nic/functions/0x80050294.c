// 功能：功能未能确认。
// 名称：FUN_80050294
// 地址：0x80050294
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050294(undefined1 *param_1)

{
  DAT_8020723c = *param_1;
  DAT_80207231 = param_1[1];
  DAT_8020723b = param_1[2];
  DAT_80207245 = param_1[3] & 0xf;
  DAT_80207242 = (byte)param_1[3] >> 4;
  return;
}
