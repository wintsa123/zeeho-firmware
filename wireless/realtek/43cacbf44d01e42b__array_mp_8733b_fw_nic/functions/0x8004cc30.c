// 功能：通过 0x802004e0 读取 0x1f9 至 0x1fd 的配置字段，拆分位域，并对 0x4f 与字符 W 的组合单独赋值。
// 名称：FUN_8004cc30
// 地址：0x8004cc30
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cc30(void)

{
  byte bStack_18;
  char acStack_17 [11];

  (*pcRam802004e0)(0x1f9,&bStack_18);
  bRam802071d8 = bStack_18 >> 4;
  (*pcRam802004e0)(0x1fb,&bStack_18);
  bRam802071d4 = bStack_18 & 7;
  uRam802071da = (undefined1)((int)(bStack_18 & 0x18) >> 3);
  bRam802071d5 = bStack_18 >> 5;
  (*pcRam802004e0)(0x1fc,&bStack_18);
  bRam802071d9 = bStack_18 & 0xf;
  if ((bStack_18 == 0x4f) && ((*pcRam802004e0)(0x1fa,acStack_17), acStack_17[0] == 'W')) {
    uRam802071da = 2;
  }
  (*pcRam802004e0)(0x1fd,&bStack_18);
  bRam802071d7 = bStack_18 >> 6;
  uRam802071d6 = (undefined1)((int)(bStack_18 & 0xc) >> 2);
  FUN_8004ca60();
  if (*pcRam80201ab4 == -3) {
    FUN_8004cb94();
  }
  FUN_8004c860();
  return;
}
