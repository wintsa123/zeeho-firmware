// 功能：功能未能确认；可见将 0x30 写入 DAT_80202d12 的操作。
// 名称：FUN_80040e60
// 地址：0x80040e60
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80040e60(void)

{
  DAT_80202d10 = (*DAT_80200174)(&DAT_80202ce4,0,100);
  DAT_80202d12 = 0x30;
  FUN_80040e3c(0,0x80057c7d);
                    /* WARNING: Treating indirect jump as return */
  return;
}
