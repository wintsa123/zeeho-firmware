// 功能：功能未能确认；函数体调用了 FUN_8010a928。
// 名称：FUN_80036314
// 地址：0x80036314
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036314(undefined1 *param_1)

{
  DAT_80203099 = *param_1;
  DAT_80202e32 = param_1[1];
  DAT_80203098 = param_1[2];
  DAT_8020309c = param_1[3] & 0xf;
  DAT_8020309d = (byte)param_1[3] >> 4;
  FUN_8010a928();
                    /* WARNING: Treating indirect jump as return */
  return;
}
