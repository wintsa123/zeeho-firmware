// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b1f8、FUN_8004156c、FUN_80041ac8、FUN_8004adc0，根据条件分支处理。
// 名称：FUN_80048d94
// 地址：0x80048d94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048d94(void)

{
  byte bVar1;
  char cVar2;

  bVar1 = FUN_8004b1f8();
  FUN_8004156c(0,(bVar1 & 1) != 0);
  if ((bVar1 & 0x40) != 0) {
    cVar2 = '\0';
    if (-1 < *pcRam80201b18) {
      cVar2 = -0x80;
    }
    *pcRam80201b18 = cVar2;
  }
  bRam80206ea8 = bVar1 & 0x10;
  if ((bVar1 & 0x10) == 0) {
    sRam80206dc4 = 3;
  }
  else {
    bRam80206ea8 = 1;
    sRam80206dc4 = 4;
    uRam80206eb0 = 0;
  }
  uRam80206dbb = 0;
  uRam80206dbc = 0;
  uRam80206dc9 = 0;
  uRam80206dc8 = 0;
  FUN_80041ac8();
  uRam80206dcd = 0x60;
  cRam80206dcc = (bRam80206dfd + 5) * '\b';
  uRam80206db8 = 0x60;
  sRam80206dc4 = bRam80206dfd + 5;
  *puRam80201448 = (char)sRam80206dc4;
  *pbRam8020144c = *pbRam8020144c & 0xf8;
  FUN_8004adc0(0x80206dc0,bRam80206ea8);
  return;
}
