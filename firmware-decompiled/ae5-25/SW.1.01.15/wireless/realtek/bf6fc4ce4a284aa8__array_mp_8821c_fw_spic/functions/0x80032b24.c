// 功能：功能未能确认；可见将 0x800131cc 写入 DAT_802076c0 的操作。
// 名称：FUN_80032b24
// 地址：0x80032b24
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80032b24(void)

{
  int in_v0;

  DAT_802076bc = in_v0 + 0x3118;
  DAT_802076c0 = 0x800131cc;
  return;
}
