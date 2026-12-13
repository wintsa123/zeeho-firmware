// 功能：功能未能确认；可见将 0x8001241c 写入 DAT_802077f8 的操作。
// 名称：FUN_80031594
// 地址：0x80031594
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80031594(void)

{
  int in_v0;

  DAT_802077f4 = in_v0 + 0x23e0;
  DAT_802077f8 = 0x8001241c;
  DAT_802077fc = 0x80012454;
  return;
}
