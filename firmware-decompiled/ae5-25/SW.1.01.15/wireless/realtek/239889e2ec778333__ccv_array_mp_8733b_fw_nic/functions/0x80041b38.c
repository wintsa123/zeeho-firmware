// 功能：功能未能确认；可见将 param_3 写入 DAT_80206db8 的操作。
// 名称：FUN_80041b38
// 地址：0x80041b38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;

  if ((DAT_80206dad & 0x20) == 0) {
    if ((DAT_80206dac & 1) == 0) {
      bRam80206dcb = 0x30;
      param_3 = param_3 + '0';
      bRam80206dca = 0x28;
    }
    else {
      bRam80206dcb = (DAT_80206dfd + '\x05') * '\b';
      bRam80206dca = (DAT_80206dfd + '\x03') * '\b';
    }
    if (bRam80206dca < DAT_80206dc9) {
      DAT_80206db8 = param_3 + (param_2 - bRam80206dca);
      DAT_80206dcc = bRam80206dcb - bRam80206dca;
    }
    else {
      DAT_80206dcc = (param_1 + bRam80206dcb) - param_2;
      DAT_80206db8 = param_3;
    }
    if (bRam80206dcb + 0x50 < (uint)DAT_80206dcc) {
      DAT_80206dcc = (byte)(bRam80206dcb + 0x50);
    }
    bVar1 = DAT_80206dcc;
    _DAT_80206dc4 = (ushort)(DAT_80206dcc >> 3);
    *DAT_80201448 = DAT_80206dcc >> 3;
    *DAT_8020144c = bVar1 & 7 | *DAT_8020144c & 0xf8;
    DAT_80206dad = DAT_80206dad & 0xbf;
  }
  else {
    DAT_80206dad = DAT_80206dad | 0x40;
  }
  return;
}
