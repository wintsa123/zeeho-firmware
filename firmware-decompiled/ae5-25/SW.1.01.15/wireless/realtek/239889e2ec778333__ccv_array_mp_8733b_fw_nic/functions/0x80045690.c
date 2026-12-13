// 功能：功能未能确认；可见将 1 写入 DAT_8020429c 的操作。
// 名称：FUN_80045690
// 地址：0x80045690
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045690(void)

{
  DAT_8020429f = (*DAT_80200174)(&DAT_80204280,0,0xe4);
  DAT_8020429c = 1;
  DAT_802042e1 = 1;
  DAT_802042de = 1;
  DAT_80204323 = 2;
  DAT_80204320 = 1;
  DAT_80204280 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
