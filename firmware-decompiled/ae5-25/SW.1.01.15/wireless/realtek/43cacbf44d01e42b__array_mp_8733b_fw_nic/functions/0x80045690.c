// 功能：功能未能确认；可见将 1 写入 DAT_80204284 的操作。
// 名称：FUN_80045690
// 地址：0x80045690
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045690(void)

{
  DAT_80204287 = (*DAT_80200174)(&DAT_80204268,0,0xe4);
  DAT_80204284 = 1;
  DAT_802042c9 = 1;
  DAT_802042c6 = 1;
  DAT_8020430b = 2;
  DAT_80204308 = 1;
  DAT_80204268 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
