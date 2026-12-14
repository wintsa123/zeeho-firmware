// 功能：功能未能确认。向 0x80206dac 写入半字，按 a3 是否为零选择路径。
// 名称：FUN_80041b38
// 地址：0x80041b38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041b38(char param_1,char param_2,char param_3)

{
  byte bVar1;

  if ((bRam80206d95 & 0x20) == 0) {
    if ((bRam80206d94 & 1) == 0) {
      bRam80206db3 = 0x30;
      param_3 = param_3 + '0';
      bRam80206db2 = 0x28;
    }
    else {
      bRam80206db3 = (cRam80206de5 + '\x05') * '\b';
      bRam80206db2 = (cRam80206de5 + '\x03') * '\b';
    }
    if (bRam80206db2 < bRam80206db1) {
      cRam80206da0 = param_3 + (param_2 - bRam80206db2);
      bRam80206db4 = bRam80206db3 - bRam80206db2;
    }
    else {
      bRam80206db4 = (param_1 + bRam80206db3) - param_2;
      cRam80206da0 = param_3;
    }
    if (bRam80206db3 + 0x50 < (uint)bRam80206db4) {
      bRam80206db4 = (byte)(bRam80206db3 + 0x50);
    }
    bVar1 = bRam80206db4;
    uRam80206dac = (ushort)(bRam80206db4 >> 3);
    *pbRam80201440 = bRam80206db4 >> 3;
    *pbRam80201444 = bVar1 & 7 | *pbRam80201444 & 0xf8;
    bRam80206d95 = bRam80206d95 & 0xbf;
  }
  else {
    bRam80206d95 = bRam80206d95 | 0x40;
  }
  return;
}
