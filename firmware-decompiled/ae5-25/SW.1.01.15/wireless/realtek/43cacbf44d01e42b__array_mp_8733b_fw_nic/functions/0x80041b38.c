// 功能：功能未能确认；可见将 param_3 写入 DAT_80206da0 的操作。
// 名称：FUN_80041b38
// 地址：0x80041b38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;

  if ((DAT_80206d95 & 0x20) == 0) {
    if ((DAT_80206d94 & 1) == 0) {
      bRam80206db3 = 0x30;
      param_3 = param_3 + '0';
      bRam80206db2 = 0x28;
    }
    else {
      bRam80206db3 = (DAT_80206de5 + '\x05') * '\b';
      bRam80206db2 = (DAT_80206de5 + '\x03') * '\b';
    }
    if (bRam80206db2 < DAT_80206db1) {
      DAT_80206da0 = param_3 + (param_2 - bRam80206db2);
      DAT_80206db4 = bRam80206db3 - bRam80206db2;
    }
    else {
      DAT_80206db4 = (param_1 + bRam80206db3) - param_2;
      DAT_80206da0 = param_3;
    }
    if (bRam80206db3 + 0x50 < (uint)DAT_80206db4) {
      DAT_80206db4 = (byte)(bRam80206db3 + 0x50);
    }
    bVar1 = DAT_80206db4;
    _DAT_80206dac = (ushort)(DAT_80206db4 >> 3);
    *DAT_80201440 = DAT_80206db4 >> 3;
    *DAT_80201444 = bVar1 & 7 | *DAT_80201444 & 0xf8;
    DAT_80206d95 = DAT_80206d95 & 0xbf;
  }
  else {
    DAT_80206d95 = DAT_80206d95 | 0x40;
  }
  return;
}
