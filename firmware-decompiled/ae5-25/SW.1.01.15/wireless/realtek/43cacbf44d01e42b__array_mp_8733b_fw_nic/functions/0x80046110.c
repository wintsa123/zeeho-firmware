// 功能：功能未能确认；可见将 8 写入 _DAT_80204c18 的操作。
// 名称：FUN_80046110
// 地址：0x80046110
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004612e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046110(void)

{
  _DAT_80204c18 = 8;
  _DAT_80204c2c = &DAT_80204c34;
  _DAT_80204c30 = 0;
  _DAT_80204c1c = 0x80204d2c;
  _DAT_80204d30 = 0;
  uRam80204d2c = 0;
  _DAT_80204c38 = 0xf8;
  _DAT_80204c34 = 0x80204d2c;
  _DAT_80204c20 = 0xf8;
  _DAT_80204c24 = 0xf8;
  _DAT_80204c28 = DAT_802013f4;
  return;
}
