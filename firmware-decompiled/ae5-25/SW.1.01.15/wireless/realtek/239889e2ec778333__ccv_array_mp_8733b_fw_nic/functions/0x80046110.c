// 功能：功能未能确认；可见将 8 写入 _DAT_80204c30 的操作。
// 名称：FUN_80046110
// 地址：0x80046110
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004612e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046110(void)

{
  _DAT_80204c30 = 8;
  _DAT_80204c44 = &DAT_80204c4c;
  _DAT_80204c48 = 0;
  _DAT_80204c34 = 0x80204d44;
  _DAT_80204d48 = 0;
  uRam80204d44 = 0;
  _DAT_80204c50 = 0xf8;
  _DAT_80204c4c = 0x80204d44;
  _DAT_80204c38 = 0xf8;
  _DAT_80204c3c = 0xf8;
  _DAT_80204c40 = DAT_802013fc;
  return;
}
