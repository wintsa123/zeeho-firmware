// 功能：功能未能确认；函数体调用了 FUN_80102884。
// 名称：FUN_80031f20
// 地址：0x80031f20
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80031f20(undefined1 *param_1)

{
  DAT_80203099 = *param_1;
  DAT_80202e32 = param_1[1];
  DAT_80203098 = param_1[2];
  DAT_8020309c = param_1[3] & 0xf;
  DAT_8020309d = (byte)param_1[3] >> 4;
  FUN_80102884();
                    /* WARNING: Treating indirect jump as return */
  return;
}
