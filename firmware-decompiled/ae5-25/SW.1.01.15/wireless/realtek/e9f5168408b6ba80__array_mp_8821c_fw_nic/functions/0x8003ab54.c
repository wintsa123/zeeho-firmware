// 功能：功能未能确认；可见将 0x80012664 写入 DAT_80207698 的操作。
// 名称：FUN_8003ab54
// 地址：0x8003ab54
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8003ab54(void)

{
  undefined4 in_v0;
  int in_v1;

  *(undefined4 *)(in_v1 + 0x7694) = in_v0;
  DAT_80207698 = 0x80012664;
  DAT_8020769c = 0x800126e0;
  DAT_802076a0 = 0x800127f8;
  DAT_802076a4 = 0x80012974;
  DAT_802076a8 = 0x80012a54;
  DAT_802076ac = 0x80012b48;
  DAT_802076b0 = 0x80012dd0;
  DAT_802076b4 = 0x80012fb4;
  DAT_802076b8 = 0x80012fb8;
  DAT_802076bc = 0x80013118;
  DAT_802076c0 = 0x800131cc;
  return;
}
