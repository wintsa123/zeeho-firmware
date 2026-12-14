// 功能：功能未能确认。向 0x80206dc4 写入半字，按 a3 是否为零选择路径。
// 名称：FUN_80041b38
// 地址：0x80041b38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;

  if ((bRam80206dad & 0x20) == 0) {
    if ((bRam80206dac & 1) == 0) {
      bRam80206dcb = 0x30;
      param_3 = param_3 + '0';
      bRam80206dca = 0x28;
    }
    else {
      bRam80206dcb = (cRam80206dfd + '\x05') * '\b';
      bRam80206dca = (cRam80206dfd + '\x03') * '\b';
    }
    if (bRam80206dca < bRam80206dc9) {
      cRam80206db8 = param_3 + (param_2 - bRam80206dca);
      bRam80206dcc = bRam80206dcb - bRam80206dca;
    }
    else {
      bRam80206dcc = (param_1 + bRam80206dcb) - param_2;
      cRam80206db8 = param_3;
    }
    if (bRam80206dcb + 0x50 < (uint)bRam80206dcc) {
      bRam80206dcc = (byte)(bRam80206dcb + 0x50);
    }
    bVar1 = bRam80206dcc;
    uRam80206dc4 = (ushort)(bRam80206dcc >> 3);
    *pbRam80201448 = bRam80206dcc >> 3;
    *pbRam8020144c = bVar1 & 7 | *pbRam8020144c & 0xf8;
    bRam80206dad = bRam80206dad & 0xbf;
  }
  else {
    bRam80206dad = bRam80206dad | 0x40;
  }
  return;
}
