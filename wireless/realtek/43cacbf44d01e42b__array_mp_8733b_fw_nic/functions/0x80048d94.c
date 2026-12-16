// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b1f8、FUN_8004156c、FUN_80041ac8、FUN_8004adc0，根据条件分支处理。
// 名称：FUN_80048d94
// 地址：0x80048d94
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048d94(void)

{
  byte bVar1;
  char cVar2;

  bVar1 = FUN_8004b1f8();
  FUN_8004156c(0,(bVar1 & 1) != 0);
  if ((bVar1 & 0x40) != 0) {
    cVar2 = '\0';
    if (-1 < *pcRam80201b10) {
      cVar2 = -0x80;
    }
    *pcRam80201b10 = cVar2;
  }
  bRam80206e90 = bVar1 & 0x10;
  if ((bVar1 & 0x10) == 0) {
    sRam80206dac = 3;
  }
  else {
    bRam80206e90 = 1;
    sRam80206dac = 4;
    uRam80206e98 = 0;
  }
  uRam80206da3 = 0;
  uRam80206da4 = 0;
  uRam80206db1 = 0;
  uRam80206db0 = 0;
  FUN_80041ac8();
  uRam80206db5 = 0x60;
  cRam80206db4 = (bRam80206de5 + 5) * '\b';
  uRam80206da0 = 0x60;
  sRam80206dac = bRam80206de5 + 5;
  *puRam80201440 = (char)sRam80206dac;
  *pbRam80201444 = *pbRam80201444 & 0xf8;
  FUN_8004adc0(0x80206da8,bRam80206e90);
  return;
}
