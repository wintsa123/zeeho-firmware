// 功能：功能未能确认；可见将 0x80012fb8 写入 DAT_802076b8 的操作。
// 名称：FUN_80032b0c
// 地址：0x80032b0c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80032b0c(void)

{
  undefined4 in_v0;
  int in_v1;

  *(undefined4 *)(in_v1 + 0x76b4) = in_v0;
  DAT_802076b8 = 0x80012fb8;
  DAT_802076bc = 0x80013118;
  DAT_802076c0 = 0x800131cc;
  return;
}
